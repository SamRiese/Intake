#include "config.h"

#include "intake-preferences-dialog.h"

struct _IntakePreferencesDialog
{
  AdwPreferencesDialog parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakePreferencesDialog, intake_preferences_dialog, ADW_TYPE_PREFERENCES_DIALOG)

static void
intake_preferences_dialog_class_init (IntakePreferencesDialogClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/intake-preferences-dialog.ui");
}

static void
intake_preferences_dialog_init (IntakePreferencesDialog *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}

IntakePreferencesDialog *
intake_preferences_dialog_new (void)
{
  return g_object_new (INTAKE_TYPE_PREFERENCES_DIALOG, NULL);
}

