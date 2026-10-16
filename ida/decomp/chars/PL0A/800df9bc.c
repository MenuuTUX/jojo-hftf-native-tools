// sub_800DF9BC
int __fastcall sub_800DF9BC(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  int *v3; // $a1

  v1 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(v1 + 7) != 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    v3 = (int *)off_800EA220;
  }
  else
  {
    v2 = *(_WORD *)(v1 + 106);
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_WORD *)(a1 + 106) = v2;
    v3 = (int *)off_800EA224;
  }
  return sub_800268BC(a1, (int)v3);
}

