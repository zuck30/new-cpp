CREATE DATABASE IF NOT EXISTS customerOrderDetails;
USE customerOrderDetails;

CREATE TABLE IF NOT EXISTS Customer (
    CustNo VARCHAR(10) NOT NULL,
    CustFirstName VARCHAR(20) NOT NULL,
    CustLastName VARCHAR(20) NOT NULL,
    CustStreet VARCHAR(50) NOT NULL,
    CustCity VARCHAR(20) NOT NULL,
    CustState CHAR(2) NOT NULL,
    CustZip VARCHAR(10) NOT NULL,
    CustBal DECIMAL(10, 2) CHECK (CustBal >= 0) NOT NULL,
    PRIMARY KEY (CustNo)
);

CREATE TABLE IF NOT EXISTS Employee (
    EmpNo VARCHAR(10) NOT NULL,
    EmpFirstName VARCHAR(20) NOT NULL,
    EmpLastName VARCHAR(20) NOT NULL,
    EmpPhone VARCHAR(14) NOT NULL,
    EmpEmail VARCHAR(255) NOT NULL,
    EmpCommRate DECIMAL(10, 2) CHECK (EmpCommRate > 0) NOT NULL,
    SupEmpNo VARCHAR(8),
    PRIMARY KEY (EmpNo),
    FOREIGN KEY (SupEmpNo) REFERENCES Employee (EmpNo)
);

CREATE TABLE IF NOT EXISTS OrderTbl (
    OrdNo VARCHAR(10) NOT NULL,
    OrdDate DATE NOT NULL,
    CustNo VARCHAR(10) NOT NULL,
    EmpNo VARCHAR(10) NOT NULL,
    OrdName VARCHAR(40) NOT NULL,
    OrdStreet VARCHAR(50) NOT NULL,
    OrdCity VARCHAR(20) NOT NULL,
    OrdState CHAR(2) NOT NULL,
    OrdZip VARCHAR(10) NOT NULL,
    PRIMARY KEY (OrdNo),
    FOREIGN KEY (CustNo) REFERENCES Customer (CustNo),
    FOREIGN KEY (EmpNo) REFERENCES Employee (EmpNo)
);

CREATE TABLE IF NOT EXISTS Product (
    ProdNo VARCHAR(10) NOT NULL,
    ProdName VARCHAR(40) NOT NULL,
    ProdMfg VARCHAR(20) NOT NULL,
    ProdQOH INT CHECK (ProdQOH >= 0),
    ProdPrice DECIMAL(10, 2) CHECK (ProdPrice >= 0),
    ProdNextShipDate DATE NOT NULL,
    PRIMARY KEY (ProdNo)
);

CREATE TABLE IF NOT EXISTS OrdLine (
    OrdNo VARCHAR(10),
    ProdNo VARCHAR(10),
    Qty INT CHECK (Qty >= 0),
    FOREIGN KEY (OrdNo) REFERENCES OrderTbl (OrdNo),
    FOREIGN KEY (ProdNo) REFERENCES Product (ProdNo)
);

