// sub_800F9F84
int __fastcall sub_800F9F84(int a1)
{
  char v1; // $v0
  int v3; // $v1
  int v4; // $v1
  int v5; // $v0

  if ( (v1 & 7) == 0 )
    sub_800C9608(a1, 16, *(_BYTE *)(a1 + 50) + 1);
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 == 1 )
  {
LABEL_11:
    if ( *(_BYTE *)(a1 + 77) != 0 )
      ++*(_BYTE *)(a1 + 8);
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return sub_800FBFE4(a1);
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 260);
    sub_800BC074(a1, 0, 16);
    *(_BYTE *)(a1 + 356) = 2;
    *(_WORD *)(a1 + 12) = 30;
    sub_800BB530(a1, 1u);
    sub_800268BC(a1, (int)off_801043F4);
    sub_80024104(a1, 299);
    sub_800BB2A4(a1, 41);
    goto LABEL_11;
  }
  if ( v3 != 2 )
  {
    if ( v3 != 3 )
      return sub_800FBFE4(a1);
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 543) = 1;
      sub_800C1F38(a1);
    }
    return sub_80026A04(a1);
  }
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 8) = 3;
    if ( v4 == 0 )
    {
      *(_BYTE *)(a1 + 8) = 4;
      sub_800268BC(a1, off_80104490);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 176) = -125;
      sub_80024104(a1, 109);
    }
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v5 = *(_DWORD *)(a1 + 104) + 0x40000;
  else
    v5 = *(_DWORD *)(a1 + 104) - 0x40000;
  *(_DWORD *)(a1 + 104) = v5;
  --*(_WORD *)(a1 + 12);
  return sub_80026A04(a1);
}

