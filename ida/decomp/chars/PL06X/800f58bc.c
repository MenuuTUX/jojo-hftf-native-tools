// sub_800F58BC
int __fastcall sub_800F58BC(int a1)
{
  int v1; // $v1
  __int16 *v2; // $a1

  v1 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( *(_BYTE *)(v1 + 513) != 0 )
      v2 = (__int16 *)off_800FFABC;
    else
      v2 = (__int16 *)off_800FF4D4;
  }
  else if ( *(_BYTE *)(v1 + 513) != 0 )
  {
    v2 = off_800FFAB0;
  }
  else
  {
    v2 = (__int16 *)off_800FF4C8;
  }
  return sub_800268BC(a1, (int)v2);
}

