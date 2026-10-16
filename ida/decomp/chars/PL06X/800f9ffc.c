// sub_800F9FFC
char *__fastcall sub_800F9FFC(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $a0
  char *result; // $v0
  int v5; // $v1
  unsigned int v6; // $v0
  unsigned int v7; // $v1

  v2 = *(_BYTE **)(a1 + 368);
  v2[1] = 0;
  if ( sub_800C36F4(a1) )
  {
    sub_800C3EF8(a1);
    v3 = a1;
    return sub_80024104(v3, 290);
  }
  if ( sub_800B0160(a1) )
  {
    sub_800C2CFC(a1);
    v3 = a1;
    return sub_80024104(v3, 290);
  }
  if ( sub_800AFCE8(a1) != 0 )
  {
    sub_800C2530(a1);
    *(_BYTE *)(a1 + 78) = 0;
    v2[78] = 0;
    return sub_80024104(a1, 290);
  }
  if ( sub_800B0D04(a1) )
  {
    sub_80024104(a1, 290);
    result = (char *)sub_800C28A4(a1);
    *(_BYTE *)(a1 + 78) = 0;
    v2[78] = 0;
    return result;
  }
  v5 = *(unsigned __int8 *)(a1 + 7);
  if ( v5 == 1 )
    goto LABEL_19;
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return (char *)sub_80026A04(a1);
    v6 = *(unsigned __int8 *)(a1 + 411);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = 40;
    if ( v6 < 0x3F || *(_BYTE *)(a1 + 508) == 0 )
    {
      v2[411] = 63;
      *(_BYTE *)(a1 + 411) = 63;
      sub_800FA2C0(a1, 11);
    }
LABEL_19:
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 7) = 2;
      sub_80024104(a1, 289);
      *(_BYTE *)(a1 + 78) = 0;
      v2[78] = 0;
    }
    return (char *)sub_80026A04(a1);
  }
  if ( v5 == 2 )
  {
    if ( (*(_WORD *)(a1 + 460) & 0x40) == 0 )
    {
      *(_BYTE *)(a1 + 7) = 3;
      v3 = a1;
      return sub_80024104(v3, 290);
    }
    v7 = *(unsigned __int8 *)(a1 + 411);
    if ( v7 < 0x7F )
    {
      *(_BYTE *)(a1 + 411) = v7 + 1;
      ++v2[411];
    }
  }
  else if ( v5 == 3 )
  {
    sub_800C1F38(a1);
  }
  return (char *)sub_80026A04(a1);
}

