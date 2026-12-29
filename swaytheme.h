#pragma once

#include <private/qgenericunixtheme_p.h>

class SwayTheme: public QGenericUnixTheme {
public:
    Qt::ColorScheme colorScheme() const override { return Qt::ColorScheme::Dark; };
};
