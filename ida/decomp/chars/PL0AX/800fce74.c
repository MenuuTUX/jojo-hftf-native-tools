// sub_800FCE74
int __fastcall sub_800FCE74(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 304);
  sub_800FCF5C(a1);
  *(_WORD *)(a1 + 240) += 4;
  v3 = *(__int16 *)(a1 + 240) < 128;
  *(_WORD *)(a1 + 238) -= 7;
  if ( !v3 )
    *(_WORD *)(a1 + 240) = 127;
  result = *(__int16 *)(a1 + 238);
  if ( result < 0 )
  {
    result = sub_800FCEF4(a1);
    *(_BYTE *)(v2 + 32) = 0;
  }
  return result;
}

