// sub_800FD334
int __fastcall sub_800FD334(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  int v3; // $v1
  int *v4; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = 8;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 32;
  *(_BYTE *)(a1 + 50) = 24;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 1) = 1;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  if ( v3 != 0 )
  {
    if ( v3 == 1 )
      v4 = (int *)off_801044C4;
    else
      v4 = (int *)off_801044E0;
  }
  else
  {
    v4 = (int *)off_801044C0;
  }
  return sub_800268BC(a1, (int)v4);
}

