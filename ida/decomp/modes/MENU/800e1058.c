// sub_800E1058
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E1058(int a1, int a2)
{
  __int16 v2; // $v0
  int v3; // $v1
  int v4; // $t0
  int v5; // $v1
  int v6; // $a0
  int result; // $v0

  *(&loc_800E78A0 + 1) = v2 - 1;
  v5 = (a2 | v3) & 0xA;
  if ( *(&loc_800E78A0 + 1) == 0xFFFF || v5 != 10 )
    return sub_800E12A4();
  v6 = *(char *)(v4 + 36);
  if ( v6 != *((unsigned __int8 *)jpt_800E3EA0 + *(&loc_800E78A4 + 1) + 1) )
  {
    result = *((unsigned __int8 *)jpt_800E3EA0 + *(&loc_800E78A4 + 1));
    if ( v6 == result )
      return result;
    return sub_800E12A4();
  }
  ++*(&loc_800E78A4 + 1);
  result = 5;
  if ( (unsigned __int8)(*(&loc_800E78A4 + 1) + 1) == 5 )
  {
    *(&loc_800E78A4 + 1) = 0;
    ++loc_800E78A4;
    return loc_800E78A4 + 1;
  }
  return result;
}

