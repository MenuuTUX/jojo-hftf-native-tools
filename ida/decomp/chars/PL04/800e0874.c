// sub_800E0874
BOOL __fastcall sub_800E0874(int a1)
{
  _WORD *v1; // $a0
  int v2; // $v1
  BOOL result; // $v0

  v1 = (_WORD *)(a1 + 688);
  v2 = 0;
  do
  {
    *v1 = 0;
    result = (__int16)++v2 < 10;
    v1 += 7;
  }
  while ( (__int16)v2 < 10 );
  return result;
}

