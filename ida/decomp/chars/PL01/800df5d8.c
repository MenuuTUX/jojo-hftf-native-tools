// sub_800DF5D8
int __fastcall sub_800DF5D8(int a1)
{
  int v2; // $v0
  int *v3; // $a1
  int v4; // $v0

  v2 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 399) = 1;
  if ( *(_BYTE *)(v2 + 32) != 0 )
  {
    if ( *(_BYTE *)(a1 + 508) != 0 )
    {
      sub_800BB2A4(a1, 4);
      sub_800BB30C(a1);
      v3 = (int *)off_800EA364;
    }
    else
    {
      sub_800BB2A4(a1, 1);
      sub_800BB30C(a1);
      v3 = (int *)off_800EA35C;
    }
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 508);
    *(_BYTE *)(a1 + 399) = 0;
    if ( v4 != 0 )
    {
      sub_800E1FA8(a1, 0, 2);
      v3 = (int *)off_800EA368;
    }
    else
    {
      sub_800E1FA8(a1, 0, 0);
      v3 = (int *)off_800EA354;
    }
  }
  return sub_800268BC(a1, (int)v3);
}

