// sub_800AB348
int sub_800AB348()
{
  int result; // $v0
  int v1; // $v0
  int *v2; // $a0
  char *v3; // $a1

  result = dword_80066CA8 & 0xFFFF00;
  if ( (dword_80066CA8 & 0xFFFF00) == 0 )
  {
    result = (unsigned __int8)byte_800CDD55;
    if ( byte_800CDD55 != 2 )
    {
      result = (unsigned __int8)byte_800CE0E5;
      if ( byte_800CE0E5 != 2 )
      {
        result = (unsigned __int8)byte_80066CAD[1];
        byte_800CE333 = 0;
        byte_800CDFA3 = 0;
        byte_800CD84B = 0;
        byte_800CD4BB = 0;
        if ( byte_80066CAD[1] == 0 )
        {
          result = (unsigned __int8)byte_800CDEB3;
          if ( byte_800CDEB3 == 0 )
          {
            result = (unsigned __int8)byte_800CE243;
            if ( byte_800CE243 == 0 )
            {
              if ( byte_800CDF4B != 0 )
              {
                if ( byte_800CDF4B != 1 )
                {
                  if ( byte_800CE2DB != 0 )
                  {
                    if ( byte_800CE2DB != 1 )
                    {
                      sub_800AB744();
                      if ( byte_800CDF50 == 0 && byte_800CE2E0 == 0 )
                        sub_800AB658((int)dword_800CDD50, (int)&dword_800CE0E0);
                      sub_800AB6A4((int)dword_800CDD50, (int)&byte_800CD5F8);
                      v2 = &dword_800CE0E0;
                      goto LABEL_41;
                    }
                  }
                  else
                  {
                    if ( byte_800CDF50 == 0 && byte_800CE2E0 == 0 )
                      sub_800AB658((int)dword_800CDD50, (int)&dword_800CE0E0);
                    sub_800AB6A4((int)&dword_800CE0E0, (int)byte_800CD268);
                    if ( byte_800CE2E5 == 0 )
                      goto LABEL_43;
                  }
                  sub_800AB744();
                  v2 = dword_800CDD50;
                  v3 = &byte_800CD5F8;
LABEL_42:
                  sub_800AB6A4((int)v2, (int)v3);
                  goto LABEL_43;
                }
                if ( byte_800CE2DB == 0 )
                {
                  sub_800AB6A4((int)&dword_800CE0E0, (int)byte_800CD268);
                  v1 = (unsigned __int8)byte_800CE2E5;
LABEL_26:
                  if ( v1 == 0 )
                  {
LABEL_43:
                    sub_800BB690((int)dword_800CDD50);
                    sub_800BB690((int)&dword_800CE0E0);
                    sub_800BB690((int)byte_800CD268);
                    return sub_800BB690((int)&byte_800CD5F8);
                  }
LABEL_27:
                  sub_800AB744();
                  goto LABEL_43;
                }
                if ( byte_800CE2DB == 1 )
                  goto LABEL_27;
              }
              else
              {
                if ( byte_800CE2DB == 0 )
                {
                  if ( byte_800CDF50 == 0 && byte_800CE2E0 == 0 )
                    sub_800AB658((int)dword_800CDD50, (int)&dword_800CE0E0);
                  if ( byte_800CE2E5 != 0 )
                    sub_800AB6A4((int)dword_800CDD50, (int)&byte_800CD5F8);
                  if ( byte_800CDF55 != 0 )
                    sub_800AB6A4((int)&dword_800CE0E0, (int)byte_800CD268);
                  goto LABEL_27;
                }
                if ( byte_800CE2DB == 1 )
                {
                  sub_800AB6A4((int)dword_800CDD50, (int)&byte_800CD5F8);
                  v1 = (unsigned __int8)byte_800CDF55;
                  goto LABEL_26;
                }
                if ( byte_800CDF50 == 0 && byte_800CE2E0 == 0 )
                  sub_800AB658((int)dword_800CDD50, (int)&dword_800CE0E0);
                sub_800AB6A4((int)dword_800CDD50, (int)&byte_800CD5F8);
                if ( byte_800CDF55 == 0 )
                  goto LABEL_43;
              }
              sub_800AB744();
              v2 = &dword_800CE0E0;
LABEL_41:
              v3 = byte_800CD268;
              goto LABEL_42;
            }
          }
        }
      }
    }
  }
  return result;
}

