// sub_800E7220
int __fastcall sub_800E7220(int a1)
{
  char v2; // $a1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 186);
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 538) = 1;
  *(_BYTE *)(a1 + 176) = v2;
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B2738(a1) )
    return sub_800C33D4(a1);
  if ( sub_800C2DB4(a1) )
    return sub_800C2DE0(a1);
  result = sub_800C36F4(a1);
  if ( result != 0 )
    return sub_800C428C(a1);
  return result;
}

