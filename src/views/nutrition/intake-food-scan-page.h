#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_FOOD_SCAN_PAGE (intake_food_scan_page_get_type ())

G_DECLARE_FINAL_TYPE (IntakeFoodScanPage, intake_food_scan_page, INTAKE, FOOD_SCAN_PAGE, AdwBin)

G_END_DECLS
