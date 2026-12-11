#include "config.h"

#include "intake-food-scan-page.h"

struct _IntakeFoodScanPage
{
  AdwBin parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeFoodScanPage, intake_food_scan_page, ADW_TYPE_BIN)

static void
intake_food_scan_page_class_init (IntakeFoodScanPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/nutrition/intake-food-scan-page.ui");
}

static void
intake_food_scan_page_init (IntakeFoodScanPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
