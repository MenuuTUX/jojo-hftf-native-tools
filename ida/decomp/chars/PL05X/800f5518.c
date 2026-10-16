// sub_800F5518
int __fastcall sub_800F5518(int a1)
{
  int v1; // $s0
  bool v2; // dc
  int result; // $v0
  char v4; // $v0

  v1 = a1;
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(v1);
    v2 = !sub_800B2738(v1);
    result = 35;
    if ( !v2 )
    {
      *(_WORD *)(v1 + 110) = 35;
      sub_800AF7EC(v1);
      return (int)sub_80024104(v1, 101);
    }
    return result;
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 1 )
      goto LABEL_16;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 313) != 0 && *(_BYTE *)(a1 + 519) != 0 )
    {
      v4 = -1;
LABEL_15:
      *(_BYTE *)(v1 + 8) = v4;
      sub_800BB2A4(a1, 65);
      return sub_800268BC(v1, off_800FF800);
    }
    if ( *(__int16 *)(a1 + 118) <= 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, (int)off_800FF7B0);
    }
  }
  if ( *(_BYTE *)(v1 + 313) != 0 )
  {
    a1 = v1;
    if ( *(_BYTE *)(v1 + 519) != 0 )
    {
      v4 = *(_BYTE *)(v1 + 8) + 1;
      goto LABEL_15;
    }
  }
LABEL_16:
  sub_800B428C((_DWORD *)v1);
  sub_80026A04(v1);
  result = sub_800B2738(v1);
  if ( result != 0 )
    return sub_800B2744(v1);
  return result;
}

