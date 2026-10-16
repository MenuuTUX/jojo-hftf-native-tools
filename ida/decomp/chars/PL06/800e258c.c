// sub_800E258C
int __fastcall sub_800E258C(int a1)
{
  int v2; // $s0
  unsigned __int16 v3; // $v0
  int *v4; // $a1
  int *v5; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = sub_800E220C(a1);
  if ( *(_BYTE *)(v2 + 513) != 0 )
  {
    if ( v3 >= 0x64u )
    {
      *(_BYTE *)(a1 + 402) = 0;
      sub_800E4AC0(a1, 3);
      v4 = (int *)off_800EA40C;
      return sub_800268BC(a1, (int)v4);
    }
    *(_BYTE *)(a1 + 402) = 1;
    sub_800BB2A4(a1, 28);
    v5 = (int *)off_800EA3C4;
  }
  else
  {
    if ( v3 >= 0x5Bu )
    {
      *(_BYTE *)(a1 + 402) = 0;
      sub_800E4AC0(a1, 3);
      v4 = (int *)off_800EA044;
      return sub_800268BC(a1, (int)v4);
    }
    *(_BYTE *)(a1 + 402) = 1;
    sub_800BB2A4(a1, 19);
    v5 = (int *)off_800E9F74;
  }
  sub_800268BC(a1, (int)v5);
  return sub_800BB30C(a1);
}

