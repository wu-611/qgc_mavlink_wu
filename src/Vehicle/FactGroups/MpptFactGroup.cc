#include "MpptFactGroup.h"
#include "Vehicle.h"
#include <QtMath>
// 不再需要 #include "Vehicle.h" 或 #include "FactMetaData.h" (除非基类需要)

// 定义在 .h 文件中声明的静态 Fact 名称
const char* MpptFactGroup::_inputVoltageFactName  = "mpptInputVoltage";
const char* MpptFactGroup::_inputCurrentFactName  = "mpptInputCurrent";
const char* MpptFactGroup::_outputVoltageFactName = "mpptOutputVoltage";
const char* MpptFactGroup::_outputCurrentFactName = "mpptOutputCurrent";
const char* MpptFactGroup::_timestampFactName     = "mpptTimestamp";

// --- 在这里添加新的名称定义 ---
const char* MpptFactGroup::_inputPowerFactName  = "mpptInputPower";
const char* MpptFactGroup::_outputPowerFactName = "mpptOutputPower";
// --- 添加结束 ---

MpptFactGroup::MpptFactGroup(QObject* parent)
    // 调用 FactGroup 的构造函数来加载 JSON 文件元数据
    // 注意资源路径 :/.../MpptFactGroup.json
    : FactGroup(1000, QStringLiteral(":/json/Vehicle/MpptFactGroup.json"), parent)
    // 初始化列表不再需要创建 Fact 对象（已在 .h 中完成）
{
    // 使用简化的 _addFact 方法注册 Fact 对象 (不需要名称字符串)
    _addFact(&_inputVoltageFact);
    _addFact(&_inputCurrentFact);
    _addFact(&_outputVoltageFact);
    _addFact(&_outputCurrentFact);
    _addFact(&_timestampFact);
    // --- 在这里添加新的 Fact 注册 ---
    _addFact(&_inputPowerFact);
    _addFact(&_outputPowerFact);
    // --- 添加结束 ---

    // 不再需要在这里设置 ShortDescription 和 RawUnits (已由 JSON 加载)
}