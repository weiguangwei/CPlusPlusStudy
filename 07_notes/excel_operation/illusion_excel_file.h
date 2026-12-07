#pragma once

// OLE 的 Excel 头文件（由 #import 生成）
#include <CRange.h>
#include <CWorkbook.h>
#include <CWorkbooks.h>
#include <CWorksheet.h>
#include <CWorksheets.h>
#include <CApplication.h>

///
/// 用于 OLE 方式的 Excel 读写
///
class IllusionExcelFile
{
public:
    IllusionExcelFile();
    virtual ~IllusionExcelFile();

protected:
    /// 打开的 Excel 文件名称
    CString       open_excel_file_;

    /// Excel Book 集合（多个文件时）
    CWorkbooks    excel_books_;
    /// 当前使用的 Book，当前处理的文件
    CWorkbook     excel_work_book_;
    /// Excel 的 sheets 集合
    CWorksheets   excel_sheets_;
    /// 当前使用 sheet
    CWorksheet    excel_work_sheet_;
    /// 当前的操作区域
    CRange        excel_current_range_;

    /// 是否已经预加载了某个 sheet 的数据
    BOOL          already_preload_;
    /// 从 VARIANT 返回值创建的 SAFEARRAY
    COleSafeArray ole_safe_array_;

protected:
    /// Excel 的进程实例（静态，全局共享）
    static CApplication excel_application_;

public:
    /// 显示 / 隐藏 Excel 窗口
    void ShowInExcel(BOOL bShow);

    /// 检查一个 CELL 是否是字符串
    BOOL    IsCellString(long iRow, long iColumn);
    /// 检查一个 CELL 是否是数值
    BOOL    IsCellInt(long iRow, long iColumn);

    /// 得到一个 CELL 的 String
    CString GetCellString(long iRow, long iColumn);
    /// 得到整数
    int     GetCellInt(long iRow, long iColumn);
    /// 得到 double 的数据
    double  GetCellDouble(long iRow, long iColumn);

    /// 取得行的总数
    int GetRowCount();
    /// 取得列的总数
    int GetColumnCount();

    /// 使用某个 sheet（按序号）
    BOOL LoadSheet(long table_index, BOOL pre_load = FALSE);
    /// 使用某个 sheet（按名称）
    BOOL LoadSheet(const char* sheet, BOOL pre_load = FALSE);
    /// 通过序号取得某个 Sheet 的名称
    CString GetSheetName(long table_index);

    /// 得到 Sheet 的总数
    int GetSheetCount();

    /// 打开文件
    BOOL OpenExcelFile(const char* file_name);
    /// 关闭打开的 Excel 文件
    void CloseExcelFile(BOOL if_save = FALSE);
    /// 另存为一个 Excel 文件
    void SaveasXSLFile(const CString& xls_file);
    /// 取得打开文件的名称
    CString GetOpenFileName();
    /// 取得打开 sheet 的名称
    CString GetLoadSheetName();

    /// 写入一个 CELL 一个 int
    void SetCellInt(long irow, long icolumn, int new_int);
    /// 写入一个 CELL 一个 string
    void SetCellString(long irow, long icolumn, CString new_string);

public:
    /// 初始化 Excel OLE
    static BOOL InitExcel();
    /// 释放 Excel 的 OLE
    static void ReleaseExcel();
    /// 取得列的名称，比如 27->AA
    static char* GetColumnName(long iColumn);

protected:
    /// 预先加载
    void PreLoadSheet();
};