#include "config.h"

#include "intake-food-add-page.h"

struct _IntakeFoodAddPage
{
  AdwBin parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeFoodAddPage, intake_food_add_page, ADW_TYPE_BIN)

static void
intake_food_add_page_class_init (IntakeFoodAddPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/nutrition/intake-food-add-page.ui");
}

static void
intake_food_add_page_init (IntakeFoodAddPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}

