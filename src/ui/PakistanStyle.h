/**************************************************************************
* Pakistan Browser: Web browser for Pakistan with Pakistani theme
* Copyright (C) 2025 Pakistan Browser Team. All rights reserved.
*
* This program is free software: you can redistribute it and/or modify
* it under the terms of the GNU General Public License as published by
* the Free Software Foundation, either version 3 of the License, or
* (at your option) any later version.
*
* This program is distributed in the hope that it will be useful,
* but WITHOUT ANY WARRANTY; without even the implied warranty of
* MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
* GNU General Public License for more details.
*
* You should have received a copy of the GNU General Public License
* along with this program. If not, see <http://www.gnu.org/licenses/>.
*
**************************************************************************/

#ifndef OTTER_PAKISTANSTYLE_H
#define OTTER_PAKISTANSTYLE_H

#include "Style.h"
#include <QtGui/QColor>

namespace Otter
{

class PakistanStyle final : public Style
{
    Q_OBJECT

public:
    explicit PakistanStyle(const QString &name = {});

    void polish(QPalette &palette) override;
    void drawControl(ControlElement element, const QStyleOption *option, QPainter *painter, const QWidget *widget = nullptr) const override;
    void drawPrimitive(PrimitiveElement element, const QStyleOption *option, QPainter *painter, const QWidget *widget = nullptr) const override;

private:
    QColor m_pakistaniGreen;
    QColor m_lightGreen;
    QColor m_accentGreen;
    QColor m_backgroundGreen;
};

}

#endif