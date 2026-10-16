// sub_800FCC14
int __fastcall sub_800FCC14(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int *v6; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    v5 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 8) = v4;
    if ( v5 != 0 )
      v6 = (int *)off_801029E4;
    else
      v6 = (int *)off_80102678;
    sub_800268BC(a1, (int)v6);
  }
  return sub_80026A04(a1);
}

