// sub_800F6B40
int __fastcall sub_800F6B40(int a1)
{
  int v2; // $v1
  int v3; // $s1
  char v4; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
    goto LABEL_9;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_19;
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, off_800FF7F8);
LABEL_9:
    if ( *(_BYTE *)(a1 + 543) != 0 )
    {
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      sub_800B4AD0(a1, 6u);
    }
    return sub_80026A04(a1);
  }
  if ( v2 == 2 )
  {
    if ( *(_BYTE *)(v3 + 6) == 2 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      return sub_800268BC(a1, off_800FF7FC);
    }
    sub_800BB7BC(a1);
    if ( *(_BYTE *)(v3 + 543) != 0 )
      goto LABEL_20;
    return sub_80026A04(a1);
  }
  if ( v2 == 3 )
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 4;
      sub_80024104(a1, 277);
    }
    if ( *(_BYTE *)(v3 + 6) == 2 )
      return sub_80026A04(a1);
    goto LABEL_20;
  }
LABEL_19:
  if ( *(_BYTE *)(v3 + 6) != 2 )
LABEL_20:
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

