# GPXSee — 地図回転フォーク

[GPXSee](https://github.com/tumic0/GPXSee)（Martin Tuma 作）のフォークで、地図キャンバスを任意の角度に回転させ、ラベルを画面上で正立させたまま表示する機能を追加しています。自転車旅行動画の地図カット用途を想定しています。

*English documentation: [README.md](README.md)*

## このフォークの追加機能

* 任意角度（0〜359.9°）の地図回転と8方位プリセット（*Map → Rotation*。例:「90° (North right)」で北が右になります）
* ベクタ地図 — MVT オンラインタイル（OpenFreeMap など）と Mapsforge 地図 — では、地名・POI・道路番号シールド・ウェイポイントのラベルが画面上で正立します。道路名・河川名は道に沿ったまま、左から右に読める向きを保ちます
* 常に地図の北を指す方位記号の表示（*Map → Show compass*、オン/オフ切り替え可能）
* 回転と方位記号は印刷・PDF/PNG エクスポートにも反映されます
* 回転角と方位記号の表示状態は設定に保存され、次回起動時も維持されます

### 制限事項

* ラスタタイル地図（既定の OpenStreetMap PNG タイルなど）は画像ごと回転するため、焼き込まれたラベルも回転します。ラベルの正立はベクタ地図でのみ可能です
* 角度を変更すると可視範囲のベクタタイルを再レンダリングするため、表示が揃うまで少し時間がかかります
* 45° などの斜め角度ではタイルの取得・描画量が増えます（最大2倍）

### 動作確認環境

本フォークの機能の動作確認は Windows 10 22H2 + Qt 6.8.3（MinGW）でのみ行っています。変更はプラットフォーム非依存の Qt コードのため、オリジナルの GPXSee がビルドできる環境ならビルドできる見込みですが、他のプラットフォームと Qt5 系は未検証です。

## ビルド

Qt5 >= 5.15 または Qt6 >= 6.2 と zlib が必要です。

```shell
lrelease gpxsee.pro
qmake gpxsee.pro
make # Windows では nmake または mingw32-make
```

## 改変の明示

本フォークはオリジナルの GPXSee ソースコードを改変したものです（2026年8月）。変更内容の全履歴は本リポジトリの git ログで確認できます。ライセンスはオリジナルと同じ GPL-3.0（only）です。詳細は [licence.txt](licence.txt) と [README.md](README.md) の License 節を参照してください。

## 開発について

本フォークの回転・ラベル正立・方位記号の各機能は、Anthropic の [Claude Code](https://claude.com/claude-code) を使用して設計・実装しました。

## オリジナルの GPXSee について

対応フォーマット・地図形式の一覧、ダウンロード、翻訳などオリジナルに関する情報は [README.md](README.md)（英語）または [gpxsee.org](https://www.gpxsee.org) をご覧ください。
