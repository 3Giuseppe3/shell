/*
 ============================================================================
 Name        : cmd_pmt.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */



//gcc $(pkg-config --cflags gtk+-3.0) cmd_pmt.c -o cmd $(pkg-config --libs gtk+-3.0)
//to run for some reason


#include <stdio.h>
#include <stdlib.h>
#include <gtk/gtk.h>
#include <unistd.h>


int main(int argc, char *argv[]) {
	gtk_init(&argc, &argv);
	GtkWidget *win  = gtk_window_new(GTK_WINDOW_TOPLEVEL);

	char username[1024];
	if(getlogin_r(username, sizeof(username)) != 0){
		printf("error");
		exit(1);
	}else{
		printf("current user: %s\n", username);
	}

	gtk_window_set_title(GTK_WINDOW(win), username);
	gtk_window_set_default_size(GTK_WINDOW(win), 400, 250);
	g_signal_connect(win, "destroy", G_CALLBACK(gtk_main_quit), NULL);

	gtk_widget_show(win);
	gtk_main();



	return 0;
}



