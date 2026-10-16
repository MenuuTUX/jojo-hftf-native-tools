// sub_800F525C
int __fastcall sub_800F525C(int a1)
{
  int v3; // $a0
  int v4; // $v0

  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    v3 = *(_DWORD *)(a1 + 112);
    v4 = v3 + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) += v3;
    *(_DWORD *)(a1 + 112) = v4;
    if ( v4 == 0 )
      ++*(_BYTE *)(a1 + 7);
  }
  else if ( *(unsigned __int8 *)(a1 + 7) < 2u && *(_BYTE *)(a1 + 7) == 0 && *(_BYTE *)(a1 + 318) == 0 )
  {
    if ( sub_800B0D04(a1) )
      return sub_800B0D1C((_BYTE *)a1);
    if ( sub_800B12C0(a1) )
      return sub_800B12D4((_BYTE *)a1);
    if ( (*(_WORD *)(a1 + 460) & 0x80) != 0
      && ((unsigned __int8)*(_WORD *)(a1 + 460) & (unsigned __int8)~*(_BYTE *)(a1 + 462) & 0x80) != 0 )
    {
      sub_800F4B54(a1);
    }
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  else
    return sub_80026A04(a1);
}

