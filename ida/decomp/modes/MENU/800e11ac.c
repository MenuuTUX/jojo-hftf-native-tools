// sub_800E11AC
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E11AC(int a1, unsigned __int8 a2)
{
  __int16 v2; // $v0
  unsigned __int8 v3; // $v1
  int v4; // $t1
  int result; // $v0
  int v6; // $a1

  *(&loc_800E78A0 + 1) = v2 - 1;
  result = *(&loc_800E78A0 + 1);
  v6 = (a2 | v3) & 5;
  if ( *(&loc_800E78A0 + 1) != 0xFFFF )
  {
    result = -2146566144;
    if ( v6 == 5 )
    {
      if ( *(char *)(v4 + 36) == *((unsigned __int8 *)jpt_800E3EA0 + *(&loc_800E78A4 + 1) + 1) )
      {
        result = (unsigned __int8)++*(&loc_800E78A4 + 1);
        if ( result == 5 )
        {
          sub_8002438C(269);
          sub_800E12A4();
          dword_80066734 |= 0x1000000u;
          result = dword_80066730 | 0x1208004;
          dword_80066730 |= 0x1208004u;
          dword_80066734 |= 0x208004u;
        }
      }
      else
      {
        return *((unsigned __int8 *)jpt_800E3EA0 + *(&loc_800E78A4 + 1));
      }
    }
  }
  return result;
}

