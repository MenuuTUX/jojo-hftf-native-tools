// sub_800E8E08
int __fastcall sub_800E8E08(int a1)
{
  __int16 v1; // $v0
  bool v2; // dc
  BOOL v3; // $v0
  int result; // $v0
  __int16 v5; // $v1

  v1 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  v2 = v1 != 0;
  v3 = v1 < 12;
  if ( v2 )
  {
    if ( v3 )
      *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 12) & 1;
    result = *(unsigned __int16 *)(a1 + 238) + 2;
    v5 = *(_WORD *)(a1 + 240) + 2;
    *(_WORD *)(a1 + 238) = result;
    *(_WORD *)(a1 + 240) = v5;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

