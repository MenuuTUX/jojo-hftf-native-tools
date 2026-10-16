// sub_800E96BC
int __fastcall sub_800E96BC(int a1)
{
  int v2; // $a1
  int result; // $v0
  int v4; // $s0
  __int16 v5; // $v0
  char v6; // $a0
  int v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 376);
  if ( byte_80066CA2 == 0 )
  {
    if ( (*(_WORD *)(a1 + 12) & 3) == 0 )
    {
      if ( *(_BYTE *)(v4 + 310) != 0 )
        v5 = *((char *)dword_800EA23C + *(unsigned __int8 *)(a1 + 6)) + 240;
      else
        v5 = *((char *)dword_800EA23C + *(unsigned __int8 *)(a1 + 6)) + 216;
      *(_WORD *)(v4 + 30) = v5;
      v6 = 0;
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 6) + 1 < 0xE )
        v6 = *(_BYTE *)(a1 + 6) + 1;
      *(_BYTE *)(a1 + 6) = v6;
      if ( *(_BYTE *)(v4 + 517) != 0 && *(_BYTE *)(v4 + 1) != 0 )
      {
        v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 5);
        if ( v7 != 0 )
          *(_DWORD *)(v7 + 128) = v4;
      }
    }
    result = *(unsigned __int16 *)(a1 + 12) + 1;
    *(_WORD *)(a1 + 12) = result;
  }
  return result;
}

