// sub_800E111C
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E111C(int a1, int a2, int a3)
{
  __int16 v3; // $v0
  int v4; // $v1
  int v5; // $v1
  int result; // $v0

  *(&loc_800E78A0 + 1) = v3 - 1;
  v5 = (a2 | v4) & 5;
  if ( *(&loc_800E78A0 + 1) == 0xFFFF )
    return sub_800E12A4();
  result = 4;
  if ( v5 == 5 )
  {
    result = -2146566144;
    if ( *(_BYTE *)(a3 + 36) == 4 )
    {
      *(&loc_800E78A4 + 1) = 0;
      ++loc_800E78A4;
    }
  }
  return result;
}

