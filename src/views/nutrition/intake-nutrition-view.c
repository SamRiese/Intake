#include "config.h"

#include "intake-nutrition-view.h"

struct _IntakeNutritionView
{
  AdwBin parent_instance;
};

G_DEFINE_FINAL_TYPE (IntakeNutritionView, intake_nutrition_view, ADW_TYPE_BIN)

static void
intake_nutrition_view_class_init (IntakeNutritionViewClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class,
                                               "/org/riese/intake/views/nutrition/intake-nutrition-view.ui");
}

static void
intake_nutrition_view_init (IntakeNutritionView *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}

