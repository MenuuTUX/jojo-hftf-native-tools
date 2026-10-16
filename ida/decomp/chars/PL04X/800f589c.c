// sub_800F589C
int __fastcall sub_800F589C(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 396) != 0 )
    return off_800FF27C[*(unsigned __int8 *)(a1 + 8)]();
  if ( *(_BYTE *)(a1 + 519) == 0 )
  {
    if ( ((unsigned __int8)~(unsigned __int8)*(_WORD *)(a1 + 462) & (unsigned __int8)*(_WORD *)(a1 + 460) & 0x80) != 0 )
      ++*(_BYTE *)(a1 + 397);
    if ( (*(_BYTE *)(a1 + 318) & 1) != 0 )
      goto LABEL_19;
    if ( (*(_WORD *)(a1 + 460) & 0x1000) != 0 || *(_BYTE *)(a1 + 397) == 0 )
    {
      if ( !sub_800B0D04(a1) )
      {
        if ( sub_800B12C0(a1) )
          return sub_800B12D4((_BYTE *)a1);
        goto LABEL_19;
      }
    }
    else if ( !sub_800B0D04(a1) )
    {
      sub_800F774C(a1);
      *(_BYTE *)(a1 + 397) = 0;
      goto LABEL_19;
    }
    return sub_800B0D1C((_BYTE *)a1);
  }
  result = sub_800B46A4(a1);
  if ( result != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 319) == 0 && sub_800B09DC(a1) != 0 )
    return sub_800B0ABC(a1);
LABEL_19:
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  else
    return sub_80026A04(a1);
}

