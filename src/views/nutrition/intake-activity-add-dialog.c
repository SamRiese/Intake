#include "config.h"

#include "intake-activity-add-dialog.h"

struct _IntakeActivityAddDialog
{
  AdwDialog parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeActivityAddDialog, intake_activity_add_dialog, ADW_TYPE_DIALOG)

static void
intake_activity_add_dialog_class_init (IntakeActivityAddDialogClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/nutrition/intake-activity-add-dialog.ui");
}

static void
intake_activity_add_dialog_init (IntakeActivityAddDialog *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}

IntakeActivityAddDialog *
intake_activity_add_dialog_new (void)
{
  return g_object_new (INTAKE_TYPE_ACTIVITY_ADD_DIALOG, NULL);
}
