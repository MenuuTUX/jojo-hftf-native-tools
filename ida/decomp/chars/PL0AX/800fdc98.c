// sub_800FDC98
int __fastcall sub_800FDC98(int a1)
{
  int v1; // $v1
  int *v2; // $a1

  v1 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 368) + 50) - 2;
  if ( v1 != 0 )
  {
    if ( v1 == 1 )
      v2 = (int *)off_800FFA64;
    else
      v2 = (int *)off_800FFA68;
  }
  else
  {
    v2 = (int *)off_800FFA54;
  }
  return sub_800268BC(a1, (int)v2);
}

