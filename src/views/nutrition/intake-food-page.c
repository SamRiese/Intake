#include "config.h"

#include "intake-food-page.h"

#include "intake-food-edit-dialog.h"

struct _IntakeFoodPage
{
  AdwBin parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeFoodPage, intake_food_page, ADW_TYPE_BIN)

static void
on_edit_button_clicked (IntakeFoodPage *self,
                            GtkButton  *button)
{
  IntakeFoodEditDialog *dialog = intake_food_edit_dialog_new ();

  adw_dialog_present (ADW_DIALOG (dialog), GTK_WIDGET (self));
}

static void
intake_food_page_class_init (IntakeFoodPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/nutrition/intake-food-page.ui");

  gtk_widget_class_bind_template_callback (widget_class, on_edit_button_clicked);
}

static void
intake_food_page_init (IntakeFoodPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
