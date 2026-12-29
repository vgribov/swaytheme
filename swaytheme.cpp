#include <qpa/qplatformthemeplugin.h>

#include "swaytheme.h"

using namespace Qt::StringLiterals;

class SwayThemePlugin: public QPlatformThemePlugin
{
    Q_OBJECT
    Q_PLUGIN_METADATA(IID QPlatformThemeFactoryInterface_iid FILE "sway.json")

public:
    QPlatformTheme* create(QString const& key, QStringList const& params) override;
};

QPlatformTheme* SwayThemePlugin::create(QString const& key, QStringList const&) {
    qDebug() << "Creating sway theme plugin";
    if (!key.compare(u"sway"_s, Qt::CaseInsensitive))
        return new SwayTheme;
    return nullptr;
}

#include "swaytheme.moc"
