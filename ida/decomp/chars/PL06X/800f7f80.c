// sub_800F7F80
int __fastcall sub_800F7F80(int a1)
{
  int v2; // $s0
  unsigned int v3; // $v0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = (unsigned __int16)sub_800F7A0C(a1);
  if ( *(_BYTE *)(v2 + 513) == 0 )
  {
    sub_800FA2C0(a1, 23);
    v4 = (int *)off_800FF844;
    return sub_800268BC(a1, (int)v4);
  }
  if ( v3 >= 0x64 )
  {
    *(_BYTE *)(a1 + 402) = 0;
    sub_800FA2C0(a1, 5);
    v4 = (int *)off_800FFC0C;
    return sub_800268BC(a1, (int)v4);
  }
  *(_BYTE *)(a1 + 402) = 1;
  sub_800BB2A4(a1, 49);
  sub_800268BC(a1, off_800FFBC8);
  return sub_800BB30C(a1);
}

