#include <cmath>
#include <QPainter>
#include "font.h"
#include "compassitem.h"

#define RADIUS      26
#define NEEDLE_HW   6
#define COMPASS_FONT_SIZE 12

CompassItem::CompassItem(QGraphicsItem *parent) : QGraphicsItem(parent)
{
	_font.setPixelSize(COMPASS_FONT_SIZE);
	_font.setFamily(FONT_FAMILY);
	_font.setBold(true);
}

QRectF CompassItem::boundingRect() const
{
	return QRectF(-RADIUS, -RADIUS, 2 * RADIUS, 2 * RADIUS);
}

void CompassItem::paint(QPainter *painter,
  const QStyleOptionGraphicsItem *option, QWidget *widget)
{
	Q_UNUSED(option);
	Q_UNUSED(widget);

	QPolygonF north, south;
	north << QPointF(0, -RADIUS + 2 + COMPASS_FONT_SIZE)
	  << QPointF(-NEEDLE_HW, 0) << QPointF(NEEDLE_HW, 0);
	south << QPointF(0, RADIUS - 4) << QPointF(-NEEDLE_HW, 0)
	  << QPointF(NEEDLE_HW, 0);

	painter->setRenderHint(QPainter::Antialiasing);
	painter->setPen(QPen(Qt::darkGray, 1));
	painter->setBrush(QColor(255, 255, 255, 192));
	painter->drawEllipse(boundingRect().adjusted(1, 1, -1, -1));

	painter->setPen(Qt::NoPen);
	painter->setBrush(Qt::red);
	painter->drawPolygon(north);
	painter->setBrush(Qt::darkGray);
	painter->drawPolygon(south);

	painter->setPen(Qt::black);
	painter->setFont(_font);
	painter->drawText(QRectF(-RADIUS, -RADIUS + 2, 2 * RADIUS,
	  COMPASS_FONT_SIZE + 2), Qt::AlignHCenter | Qt::AlignTop, "N");

	//painter->setBrush(Qt::NoBrush);
	//painter->drawRect(boundingRect());
}

void CompassItem::setDigitalZoom(qreal zoom)
{
	setScale(pow(2, -zoom));
}
