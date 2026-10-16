// sub_800E0384
int __fastcall sub_800E0384(int a1)
{
  int v2; // $a0
  char v3; // $a1
  int result; // $v0

  if ( *(_BYTE *)(a1 + 519) == 0 )
  {
    if ( ((unsigned __int8)~(unsigned __int8)*(_WORD *)(a1 + 462) & (unsigned __int8)*(_WORD *)(a1 + 460) & 0x80) != 0 )
      ++*(_BYTE *)(a1 + 397);
    if ( *(_BYTE *)(a1 + 318) != 0 )
      goto LABEL_20;
    if ( (*(_WORD *)(a1 + 460) & 0x1000) != 0 || *(_BYTE *)(a1 + 397) == 0 )
    {
      if ( !sub_800B0D04(a1) )
      {
        if ( sub_800B12C0(a1) )
          return sub_800B12D4((_BYTE *)a1);
        goto LABEL_20;
      }
    }
    else if ( !sub_800B0D04(a1) )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
      {
        sub_800268BC(a1, (int)off_800EAC90);
        v2 = a1;
        v3 = 6;
      }
      else
      {
        sub_800268BC(a1, off_800EAC78);
        v2 = a1;
        v3 = 0;
      }
      sub_800BB2A4(v2, v3);
      *(_BYTE *)(a1 + 397) = 0;
      sub_80024104(a1, 313);
      goto LABEL_20;
    }
    return sub_800B0D1C((_BYTE *)a1);
  }
  result = sub_800B46A4(a1);
  if ( result != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 319) == 0 && sub_800B09DC(a1) != 0 )
    return sub_800B0ABC(a1);
LABEL_20:
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  else
    return sub_80026A04(a1);
}

