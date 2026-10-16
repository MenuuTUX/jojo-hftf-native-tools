// sub_800E6D24
int __fastcall sub_800E6D24(int a1)
{
  int v1; // $v0
  int v2; // $v1
  __int16 v3; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v1 = *(unsigned __int8 *)(a1 + 4);
  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = 0;
  if ( v1 != 0 )
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v3 = *(_WORD *)(v2 + 106) + 2;
    else
      v3 = *(_WORD *)(v2 + 106) - 2;
  }
  else if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    v3 = *(_WORD *)(v2 + 106) + 39;
  }
  else
  {
    v3 = *(_WORD *)(v2 + 106) - 39;
  }
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  return sub_800268BC(a1, (int)off_800EEBE0);
}

