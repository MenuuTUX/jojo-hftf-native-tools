// sub_800E6894
int __fastcall sub_800E6894(int a1)
{
  int v1; // $a1
  int v2; // $v0
  char v3; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v1 + 310) + 168;
  if ( v2 != 0 )
  {
    *(_BYTE *)(a1 + 184) = 0x80;
    v3 = *(_BYTE *)(v1 + 50) - 1;
  }
  else
  {
    v3 = *(_BYTE *)(v1 + 50) + 1;
  }
  *(_BYTE *)(a1 + 50) = v3;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800E8E08[0]);
}

