// sub_800A868C
int sub_800A868C()
{
  __int16 *v0; // $s4
  __int16 *v1; // $s3
  int v2; // $s5
  int result; // $v0
  int v4; // $s0
  __int16 v5; // $v1
  __int16 v6; // $v1

  v0 = (__int16 *)(*(_DWORD *)(dword_800CD394 + 20) + 12 * (unsigned __int16)word_800CD368);
  v1 = (__int16 *)(*(_DWORD *)(dword_800CD724 + 20) + 12 * (unsigned __int16)word_800CD6F8);
  v2 = *(_DWORD *)(dword_800CD394 + 24) + 48 * (unsigned __int8)byte_800CD3A0;
  result = 48 * (unsigned __int8)byte_800CD730;
  v4 = *(_DWORD *)(dword_800CD724 + 24) + result;
  if ( byte_80066CA2 == 0 )
  {
    result = 25;
    if ( byte_800CD3A1 == 0 )
    {
      if ( byte_800CD462 == 25 )
      {
        result = sub_800AAA9C((int)byte_800CD268, (int)&byte_800CD5F8, *v0, *v1);
        if ( result != 0 )
        {
          sub_800AAE9C((int)byte_800CD268, (int)&byte_800CD5F8, *v0, *v1, &word_800CD220);
          sub_800AB020((int)&byte_800CD5F8, &word_800CD220);
          if ( (byte_80066C61 & 2) != 0 )
            v5 = word_800CD6FA + (sub_80025BF8() & 7);
          else
            v5 = word_800CD6FA - (sub_80025BF8() & 7);
          word_800CD6FA = v5;
          if ( (byte_80066C61 & 2) != 0 )
            v6 = word_800CD6FC + (sub_80025BF8() & 3);
          else
            v6 = word_800CD6FC - (sub_80025BF8() & 3);
          word_800CD6FC = v6;
          byte_800CD3A1 = 5;
          byte_800CD731 = 5;
          byte_800CDE95 = 3;
          byte_800CD3AD = 3;
          byte_800CE225 = 3;
          byte_800CD73D = 3;
          byte_800CD745 = -1;
          byte_800CD73F = 2;
          dword_800CD700 = (int)byte_800CD268;
          sub_800C6F04((int)&byte_800CD5F8);
          return (int)sub_8002438C(143);
        }
      }
      else
      {
        result = 1;
        if ( ((unsigned __int8)byte_800CD3A1 | (unsigned __int8)byte_800CD731) == 0 && byte_800CD463 == 1 )
        {
          result = (unsigned __int8)byte_800CD7F3;
          if ( byte_800CD7F3 == 1 )
          {
            result = (unsigned __int8)byte_800CD603;
            if ( byte_800CD273 != byte_800CD603 )
            {
              result = sub_800AAA9C((int)byte_800CD268, (int)&byte_800CD5F8, *v0, *v1);
              if ( result != 0 )
              {
                result = *(unsigned __int8 *)(v2 + 35);
                if ( *(_BYTE *)(v2 + 35) != 0 )
                {
                  result = *(unsigned __int8 *)(v4 + 35);
                  if ( *(_BYTE *)(v4 + 35) != 0 )
                  {
                    result = (unsigned __int8)byte_800CD46B;
                    if ( byte_800CD46B == 0 )
                    {
                      result = (unsigned __int8)byte_800CD7FB;
                      if ( byte_800CD7FB == 0 )
                      {
                        sub_800AABEC((int)byte_800CD268, (int)&byte_800CD5F8, 0);
                        return sub_800A8970();
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

