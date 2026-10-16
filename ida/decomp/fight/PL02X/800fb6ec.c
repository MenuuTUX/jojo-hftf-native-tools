// sub_800FB6EC
int __fastcall sub_800FB6EC(int a1)
{
  __int16 v1; // $v0
  int v2; // $s0
  bool v3; // dc
  int result; // $v0

  v1 = *(_WORD *)(a1 + 240);
  v2 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 240) = v1 + 4;
  v3 = *(__int16 *)(a1 + 240) < 128;
  *(_WORD *)(a1 + 238) -= 7;
  if ( !v3 )
    *(_WORD *)(a1 + 240) = 127;
  result = *(__int16 *)(a1 + 238);
  if ( result < 0 )
  {
    result = sub_800FB75C(a1);
    *(_BYTE *)(v2 + 32) = 0;
  }
  return result;
}

