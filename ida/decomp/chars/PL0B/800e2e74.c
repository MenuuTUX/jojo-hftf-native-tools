// sub_800E2E74
BOOL __fastcall sub_800E2E74(int a1)
{
  _WORD *v1; // $a0
  int v2; // $v1
  BOOL result; // $v0

  v1 = (_WORD *)(a1 + 688);
  v2 = 0;
  do
  {
    if ( v2 != 6 )
      *v1 = 0;
    result = ++v2 < 8;
    v1 += 7;
  }
  while ( v2 < 8 );
  return result;
}

