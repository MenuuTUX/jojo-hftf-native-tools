// sub_800B3854
void __fastcall sub_800B3854(int a1)
{
  int v2; // $v0
  char v3; // $v0
  int v4; // $a0
  BOOL v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 608);
  *(_BYTE *)(a1 + 545) = 0;
  if ( v2 != 0 )
    *(_BYTE *)(a1 + 608) = v2 - 1;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 507) != 0 || *(_BYTE *)(a1 + 608) != 0 || sub_800B09DC(a1) == 0 )
    {
      if ( *(__int16 *)(a1 + 118) < 0 )
      {
        v3 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 539) = 0;
        *(_BYTE *)(a1 + 8) = v3 + 1;
        sub_800B4660(a1);
      }
      return;
    }
LABEL_24:
    sub_800B0BF4(a1);
    return;
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( sub_800B2738(a1) )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800244D4(a1);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 334) = 0;
      sub_800BC8A8(a1);
      v4 = a1;
      if ( *(_BYTE *)(a1 + 507) != 0 )
        goto LABEL_20;
      if ( sub_800B1698(a1) != 0 )
      {
        sub_800B1E38(a1);
        return;
      }
      if ( sub_800B09DC(a1) != 0 )
      {
        sub_800B0ABC(a1);
        return;
      }
      if ( sub_800B3348(a1) )
      {
        sub_800C0AF4(a1);
        return;
      }
      v5 = sub_800B1094(a1);
      v4 = a1;
      if ( !v5 )
LABEL_20:
        sub_800B4AD0(v4, 0x10u);
      else
        sub_800B10C0(a1);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 507) != 0 )
        return;
      if ( *(_BYTE *)(a1 + 608) == 0 && sub_800B09DC(a1) != 0 )
        goto LABEL_24;
      if ( sub_800B3348(a1) )
        sub_800C0DA0(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 545) = 0;
    if ( sub_800B46A4(a1) == 0 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      else
        sub_80026A04(a1);
    }
  }
}

