
/* Citation and Sources...
-----------------------------------------------------------
Workshop 3
Module: 3
Filename: CC.h
-----------------------------------------------------------
Author: Anastasiya Zozulyuk
Student number: 139,230,247
Email: azozulyuk@myseneca.ca
Subject: BTP200NAA
-----------------------------------------------------------
Revision History
------- --------- ------------------------------------------
Version Date      Reason
V0.7    2026/01/28  Completing code
V0.8    2026/01/29  Debugged DMA
V0.9    -         Asked prof for help for XYZ
V1.0    2026/01/30  Ready for submission
-----------------------------------------------------------
I have done all the coding by myself and only copied the code
that my professor provided to complete my work for function main,ect.
-----------------------------------------------------------
*/

#pragma once
#ifndef SENECA_CC_H
#define SENECA_CC_H

     namespace seneca {

      class CC {
          char* m_name;
        unsigned long long m_number;
          short m_cvv;
        short m_expMon;
        short m_expYear;

           void aloCopy(const char* name);
           void deallocate();

        bool validate(const char* name,
            unsigned long long cardNo,
            short cvv,
            short expMon,
            short expYear) const;

          void prnNumber(unsigned long long CCnum) const;

           void display(const char* name,
            unsigned long long number,
            short expYear,
            short expMon,
            short cvv) const;

       public:
           CC();
          CC(const char* name,
            unsigned long long number,
            short cvv,
            short expMon = 12,
            short expYear = 26);
        ~CC();

        void set();
        bool isEmpty() const;

           void set(const char* cc_name,
            unsigned long long cc_no,
            short cvv,
            short expMon,
            short expYear);

        void display() const;
        };

}

#endif
