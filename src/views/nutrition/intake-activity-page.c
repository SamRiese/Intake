#include "config.h"

#include "intake-activity-page.h"

#include "intake-activity-add-dialog.h"

struct _IntakeActivityPage
{
  AdwBin parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeActivityPage, intake_activity_page, ADW_TYPE_BIN)

static void
on_remove_button_clicked (IntakeActivityPage *self,
                          GtkButton *button)
{
  g_print ("Löschung\n");
}

static void
on_add_button_clicked (IntakeActivityPage *self,
                       GtkButton *button)
{
  IntakeActivityAddDialog *dialog = intake_activity_add_dialog_new ();

  adw_dialog_present (ADW_DIALOG (dialog), GTK_WIDGET (self));
}

static void
intake_activity_page_class_init (IntakeActivityPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/nutrition/intake-activity-page.ui");

  gtk_widget_class_bind_template_callback (widget_class, on_remove_button_clicked);
  gtk_widget_class_bind_template_callback (widget_class, on_add_button_clicked);
}

static void
intake_activity_page_init (IntakeActivityPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}

