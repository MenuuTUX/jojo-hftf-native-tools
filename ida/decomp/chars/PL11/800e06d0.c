// sub_800E06D0
int __fastcall sub_800E06D0(_DWORD *a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = a1[92];
  a1[26] = *(_DWORD *)(v1 + 104);
  a1[27] = *(_DWORD *)(v1 + 108);
  result = 8;
  if ( *(_BYTE *)(v1 + 506) != 8 )
    return sub_800AF7EC((int)a1);
  return result;
}

