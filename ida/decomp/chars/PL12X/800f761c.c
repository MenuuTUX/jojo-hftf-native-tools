// sub_800F761C
int __fastcall sub_800F761C(int a1)
{
  int v2; // $v0
  int v3; // $a0
  bool v4; // dc
  char v5; // $v0
  int v6; // $v1
  int *v7; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    if ( *(_BYTE *)(a1 + 507) == 1 )
    {
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
      sub_800BB708(a1);
    }
    return sub_80026A04(a1);
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 8) = v5;
    if ( v6 != 0 )
      v7 = (int *)off_801005CC;
    else
      v7 = (int *)off_80100578;
    return sub_800268BC(a1, (int)v7);
  }
}

