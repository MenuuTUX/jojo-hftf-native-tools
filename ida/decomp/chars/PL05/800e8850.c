// sub_800E8850
int __fastcall sub_800E8850(int a1)
{
  int result; // $v0
  int v2; // $a1
  int v3; // $v0

  result = (unsigned __int8)byte_80066CA2;
  v2 = *(_DWORD *)(a1 + 128);
  if ( byte_80066CA2 == 0 )
  {
    *(_BYTE *)(a1 + 1) = *(_BYTE *)(v2 + 1);
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 && *(char *)(v2 + 77) != -1 && *(_BYTE *)(v2 + 78) == 119 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
      result = 0x8000;
      if ( (unsigned __int8)(*(_BYTE *)(v2 + 77) + 1) < 2u )
      {
        *(_WORD *)(a1 + 16) = 0x8000;
      }
      else
      {
        result = *(unsigned __int8 *)(v2 + 77);
        *(_WORD *)(a1 + 16) = result;
      }
    }
    else
    {
      v3 = *(unsigned __int8 *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      result = v3 + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

