#include "config.h"

#include "intake-food-edit-dialog.h"

struct _IntakeFoodEditDialog
{
  AdwDialog parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeFoodEditDialog, intake_food_edit_dialog, ADW_TYPE_DIALOG)

static void
intake_food_edit_dialog_class_init (IntakeFoodEditDialogClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/nutrition/intake-food-edit-dialog.ui");
}

static void
intake_food_edit_dialog_init (IntakeFoodEditDialog *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}

IntakeFoodEditDialog *
intake_food_edit_dialog_new (void)
{
  return g_object_new (INTAKE_TYPE_FOOD_EDIT_DIALOG, NULL);
}
