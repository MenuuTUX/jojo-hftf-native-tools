// sub_800E0738
int __fastcall sub_800E0738(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
LABEL_8:
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 261);
      sub_800BC074(a1, -9, 34);
      sub_800BB530(a1, 1u);
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_12;
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 0;
    *(_BYTE *)(a1 + 356) = 1;
    sub_800BB2A4(a1, 42);
    sub_800268BC(a1, (int)off_800E7930);
    goto LABEL_8;
  }
  if ( v2 != 2 )
  {
LABEL_12:
    if ( *(char *)(a1 + 77) == -1 )
      sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 8) = 3;
    sub_800268BC(a1, (int)off_800E7938);
  }
  return sub_80026A04(a1);
}

