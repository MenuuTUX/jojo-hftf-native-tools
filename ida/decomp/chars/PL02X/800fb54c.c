// sub_800FB54C
int __fastcall sub_800FB54C(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    *(_WORD *)(a1 + 12) = 70;
    sub_800268BC(a1, (int)off_801023D8);
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
    sub_800FB7E8(a1, 5, 0);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
    return sub_800C1F38(a1);
  return result;
}

