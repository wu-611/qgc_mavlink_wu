#pragma once

#include "FactGroup.h"
#include "FactMetaData.h" // 需要包含它以使用 valueType... 枚举

class MpptFactGroup : public FactGroup
{
    Q_OBJECT

    // 为每个 Fact 添加 Q_PROPERTY，返回 Fact* 指针
    Q_PROPERTY(Fact* inputVoltage  READ inputVoltage  CONSTANT)
    Q_PROPERTY(Fact* inputCurrent  READ inputCurrent  CONSTANT)
    Q_PROPERTY(Fact* outputVoltage READ outputVoltage CONSTANT)
    Q_PROPERTY(Fact* outputCurrent READ outputCurrent CONSTANT)
    Q_PROPERTY(Fact* mpptTimestamp READ mpptTimestamp CONSTANT)

    // --- 在这里添加新的属性 ---
    Q_PROPERTY(Fact* inputPower  READ inputPower  CONSTANT)
    Q_PROPERTY(Fact* outputPower READ outputPower CONSTANT)
    // --- 添加结束 ---

public:
    MpptFactGroup(QObject* parent = nullptr);

    // 公共访问器，返回 Fact* 指针
    Fact* inputVoltage()  { return &_inputVoltageFact; }
    Fact* inputCurrent()  { return &_inputCurrentFact; }
    Fact* outputVoltage() { return &_outputVoltageFact; }
    Fact* outputCurrent() { return &_outputCurrentFact; }
    Fact* mpptTimestamp() { return &_timestampFact; }

    // --- 在这里添加新的访问器 ---
    Fact* inputPower()  { return &_inputPowerFact; }
    Fact* outputPower() { return &_outputPowerFact; }
    // --- 添加结束 ---

    // 声明静态 Fact 名称（在 .cc 文件中定义）
    static const char* _inputVoltageFactName;
    static const char* _inputCurrentFactName;
    static const char* _outputVoltageFactName;
    static const char* _outputCurrentFactName;
    static const char* _timestampFactName;
    
    // --- 在这里添加新的名称声明 ---
    static const char* _inputPowerFactName;
    static const char* _outputPowerFactName;
    // --- 添加结束 ---

private:
    // 像 TerrainFactGroup 一样，内联初始化 Fact 对象
    // 使用 Fact(systemId, name, type) 构造函数
    Fact _inputVoltageFact  = Fact(0, _inputVoltageFactName,  FactMetaData::valueTypeDouble);
    Fact _inputCurrentFact  = Fact(0, _inputCurrentFactName,  FactMetaData::valueTypeDouble);
    Fact _outputVoltageFact = Fact(0, _outputVoltageFactName, FactMetaData::valueTypeDouble);
    Fact _outputCurrentFact = Fact(0, _outputCurrentFactName, FactMetaData::valueTypeDouble);
    Fact _timestampFact     = Fact(0, _timestampFactName,     FactMetaData::valueTypeUint64);

    // --- 在这里添加新的成员变量 ---
    Fact _inputPowerFact  = Fact(0, _inputPowerFactName,  FactMetaData::valueTypeDouble);
    Fact _outputPowerFact = Fact(0, _outputPowerFactName, FactMetaData::valueTypeDouble);
    // --- 添加结束 ---
    
};