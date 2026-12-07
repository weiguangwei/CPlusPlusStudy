# MySQL学习日记
## Day One
### 概念：
建立在关系模型基础上，由多张相互连接的二维表组成的数据库。
### 特点：
1、使用表存储数据，格式统一，便于维护
2、使用SQL语言操作，标准统一，使用方便
| id | name | job | dept_id |
| :---: | :---: | :---: | :---: |
| 1 | 金庸 | 总裁 | 2 |
| 2 | 张无忌 | 项目经理 | 1 |
| 3 | 杨逍 | 开发 | 3 |
<center>表1 员工表</center>

| id | name |
| :---: | :---: |
| 1 | 研发部 |
| 2 | 总经办 |
| 3 | 财务部 |
<center>表2 部门表</center>

### 数据模型

![](https://fastly.jsdelivr.net/gh/bucketio/img12@main/2026/12/02/1796182636388-a807cfb9-eb59-4d1b-8fc1-046adf641ad3.png)

### 总结
#### MySQL启动
```MySQL
net start mysql80
net stop mysql80
```
#### MySQL客户端连接
```MySQL
mysql [-h 127.0.0.1] [-P 3306] -u root -p
```

## Day Two
### SQL通用语法
1、SQL语句可以单行或多行书写，以分号结尾。
2、SQL语句可以使用空格/缩进来增强语句的可读性
3、MySQL数据库的SQL语句不区分大小写，关键字建议使用大写
4、注释：
    <tr>
      <td>单行注释：--注释内容或#注释内容（MySQL特有）</td>
      <td>多行注释：/*注释内容*/</td>
    </tr>
### SQL分类
| 分类 | 全称 | 说明 |
| --- | --- | --- |
| DDL | Data Definition Language | 数据定义语言，用来定义数据库对象（数据库，表，字段） |
| DML | Data Maniipulation Language | 数据操作语言，用来对数据库表中进行增删改查 |
| DQL | Data Query Language | 数据查询语言，用来查询数据库中表的记录 |
| DCL | Data Control Language | 数据控制语言，用来创建数据库用户，控制数据库的访问权限 |

## Day Three