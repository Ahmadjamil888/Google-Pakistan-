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

#include "PakistanStyle.h"
#include <QtGui/QPalette>
#include <QtGui/QColor>

namespace Otter
{

PakistanStyle::PakistanStyle(const QString &name) : Style(name)
{
    // Pakistani green colors
    m_pakistaniGreen = QColor(0, 102, 51);      // Dark green from Pakistani flag
    m_lightGreen = QColor(0, 153, 76);          // Lighter green
    m_accentGreen = QColor(34, 139, 34);        // Forest green
    m_backgroundGreen = QColor(240, 255, 240);   // Very light green background
}

void PakistanStyle::polish(QPalette &palette)
{
    Style::polish(palette);
    
    // Apply Pakistani green theme
    palette.setColor(QPalette::Highlight, m_pakistaniGreen);
    palette.setColor(QPalette::HighlightedText, Qt::white);
    palette.setColor(QPalette::Link, m_lightGreen);
    palette.setColor(QPalette::LinkVisited, m_accentGreen);
    
    // Toolbar and menu colors
    palette.setColor(QPalette::Button, m_backgroundGreen);
    palette.setColor(QPalette::ButtonText, m_pakistaniGreen);
    
    // Window background with subtle green tint
    palette.setColor(QPalette::Window, QColor(248, 255, 248));
    palette.setColor(QPalette::Base, Qt::white);
    palette.setColor(QPalette::AlternateBase, QColor(245, 255, 245));
}

void PakistanStyle::drawControl(ControlElement element, const QStyleOption *option, QPainter *painter, const QWidget *widget) const
{
    switch (element)
    {
        case CE_PushButton:
            {
                // Custom button styling with Pakistani green
                if (option->state & State_MouseOver)
                {
                    painter->fillRect(option->rect, m_lightGreen.lighter(120));
                }
                else if (option->state & State_Sunken)
                {
                    painter->fillRect(option->rect, m_pakistaniGreen);
                }
                
                Style::drawControl(element, option, painter, widget);
            }
            break;
        case CE_TabBarTab:
            {
                // Custom tab styling with green accents
                if (option->state & State_Selected)
                {
                    painter->fillRect(option->rect, m_backgroundGreen);
                    painter->setPen(QPen(m_pakistaniGreen, 2));
                    painter->drawLine(option->rect.bottomLeft(), option->rect.bottomRight());
                }
                
                Style::drawControl(element, option, painter, widget);
            }
            break;
        default:
            Style::drawControl(element, option, painter, widget);
            break;
    }
}

void PakistanStyle::drawPrimitive(PrimitiveElement element, const QStyleOption *option, QPainter *painter, const QWidget *widget) const
{
    switch (element)
    {
        case PE_FrameTabWidget:
            {
                // Custom tab widget frame with green border
                painter->setPen(QPen(m_pakistaniGreen, 1));
                painter->drawRect(option->rect.adjusted(0, 0, -1, -1));
                return;
            }
        case PE_IndicatorProgressChunk:
            {
                // Custom progress bar with Pakistani green
                painter->fillRect(option->rect, m_pakistaniGreen);
                return;
            }
        default:
            Style::drawPrimitive(element, option, painter, widget);
            break;
    }
}

}