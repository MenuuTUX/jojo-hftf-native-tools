// sub_800A8D60
int __fastcall sub_800A8D60(_BYTE *a1)
{
  int result; // $v0
  int i; // $s0
  char v4[8]; // [sp+10h] [-8h] BYREF

  result = 1;
  if ( a1[507] != 1 )
  {
    if ( a1[263] == 0 || (result = (unsigned __int8)a1[361], a1[361] != 0) )
    {
      result = 9;
      if ( byte_80066CC4 == 0 || a1[311] == 9 )
      {
        if ( a1[311] != 9 || (result = (unsigned __int8)a1[1], a1[1] != 0) )
        {
          result = (int)&dword_80073B40[((char)a1[310] + 2) ^ 1];
          for ( i = *(_DWORD *)(result + 256); i != 0; i = *(_DWORD *)(i + 100) )
          {
            if ( *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(i + 300) + 24) + 48 * *(unsigned __int8 *)(i + 312) + 5) == 31 )
              result = sub_800AA800(i, (int)a1, v4);
            else
              result = sub_800AA8E8(i, (int)a1, v4);
            if ( result != 0 )
            {
              sub_800AABEC(i, (int)a1, v4[0]);
              result = sub_800A902C(i, (int)a1);
            }
          }
        }
      }
    }
  }
  return result;
}

