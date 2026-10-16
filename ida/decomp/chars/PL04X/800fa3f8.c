// sub_800FA3F8
int __fastcall sub_800FA3F8(int a1)
{
  int v2; // $s1
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v2 + 1) = 0;
  if ( sub_800C36F4(a1) )
    return sub_800C3EF8(a1);
  if ( sub_800B0160(a1) )
    return sub_800C2CFC(a1);
  if ( sub_800AFCE8(a1) != 0 )
    return sub_800C2530(a1);
  if ( sub_800B0D04(a1) )
    return sub_800C28A4(a1);
  v4 = *(unsigned __int8 *)(a1 + 7);
  if ( v4 == 1 )
    goto LABEL_17;
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    if ( v4 == 2 )
    {
      *(_BYTE *)(a1 + 7) = 3;
      sub_800268BC(a1, (int)off_80100864);
    }
    else if ( v4 != 3 )
    {
      return sub_80026A04(a1);
    }
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 508) = 0;
      *(_BYTE *)(a1 + 6) = 0;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      sub_800C1F38(a1);
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 398) = 0;
LABEL_17:
    if ( *(_BYTE *)(a1 + 77) != 0 )
      *(_BYTE *)(a1 + 7) = 2;
  }
  return sub_80026A04(a1);
}

