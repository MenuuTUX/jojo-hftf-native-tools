// sub_800E6358
int __fastcall sub_800E6358(int a1)
{
  int result; // $v0
  char v3; // $v1
  int v4; // $v1

  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 1 )
      return result;
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 186);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 176) = v3;
    sub_800268BC(a1, off_800ED594);
    sub_800BB2A4(a1, 66);
    sub_800BB30C(a1);
    sub_80024104(a1, 261);
  }
  sub_80026A04(a1);
  v4 = *(char *)(a1 + 77);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 77);
  result = -1;
  if ( v4 == -1 )
    return sub_800C1F38(a1);
  return result;
}

