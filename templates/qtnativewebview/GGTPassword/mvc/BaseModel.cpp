#include "BaseModel.h"

BaseModel::BaseModel(QObject *parent)
    : QObject(parent)
{
}

void BaseModel::notifyDataChanged()
{
    emit dataChanged();
}

void BaseModel::notifyStatusChanged(const QString& status)
{
    emit statusChanged(status);
}