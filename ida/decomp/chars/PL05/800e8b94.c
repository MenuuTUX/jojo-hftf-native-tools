// sub_800E8B94
int __fastcall sub_800E8B94(int a1)
{
  int v1; // $a2
  int v2; // $a1
  char v3; // $v0
  int result; // $v0
  int v5; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
  if ( *(_BYTE *)(v2 + 311) != 5
    || (*(_DWORD *)(v2 + 504) & 0xFFFF0000) != 0xC0000
    || *(_BYTE *)(v2 + 6) != 0
    || *(_BYTE *)(v2 + 517) == 0 )
  {
    v3 = *(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 5) = v3 + 1;
  }
  result = 1;
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(char *)(v1 + 78);
    if ( v5 == 1 || (result = 0x8000, v5 == 2) )
    {
      *(_WORD *)(a1 + 16) = 103;
      return 103;
    }
    else
    {
      *(_WORD *)(a1 + 16) = 0x8000;
    }
  }
  return result;
}

