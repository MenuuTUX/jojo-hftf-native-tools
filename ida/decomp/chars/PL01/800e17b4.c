// sub_800E17B4
int __fastcall sub_800E17B4(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v0
  __int16 v6; // $a1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    v5 = *(_WORD *)(a1 + 460) & 0x80;
    *(_WORD *)(a1 + 12) = 60;
    if ( v5 != 0 )
      v6 = 285;
    else
      v6 = 263;
    sub_80024104(a1, v6);
    sub_800268BC(a1, (int)off_800EA398);
  }
  sub_80026A04(a1);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
    return sub_800AF7EC(a1);
  return result;
}

