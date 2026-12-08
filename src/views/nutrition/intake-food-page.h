#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_FOOD_PAGE (intake_food_page_get_type ())

G_DECLARE_FINAL_TYPE (IntakeFoodPage, intake_food_page, INTAKE, FOOD_PAGE, AdwNavigationPage)

G_END_DECLS
