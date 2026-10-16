// sub_800FC524
int __fastcall sub_800FC524(int a1)
{
  int v1; // $v0
  int v2; // $a1
  int *v3; // $a1

  v1 = *(unsigned __int8 *)(a1 + 3);
  v2 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  if ( v1 == 7 )
  {
    v3 = (int *)off_80102318;
  }
  else
  {
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
    v3 = (int *)off_80102324;
  }
  return sub_800268BC(a1, (int)v3);
}

