// sub_800FBC48
int __fastcall sub_800FBC48(int a1)
{
  int v2; // $s2
  _BYTE *v3; // $s1
  int v4; // $v1
  int result; // $v0
  int v6; // $v1
  char v7; // $v0
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_BYTE **)(v2 + 348);
  if ( *(_BYTE *)(a1 + 8) == 0 )
    sub_80024104(a1, 296);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 356);
    result = 2;
    if ( v4 == 1 )
      return sub_800FB584(a1);
    if ( v4 == 2 )
      return sub_800FB93C(a1);
    return result;
  }
  v6 = *(unsigned __int8 *)(a1 + 8);
  if ( v6 == 1 )
  {
LABEL_16:
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      sub_800C80F8((int)v3, 1, 0, 0, 24);
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return sub_800FBFE4(a1);
    *(_BYTE *)(a1 + 543) = 0;
    sub_800268BC(a1, off_801042C0);
    ++*(_BYTE *)(a1 + 8);
    goto LABEL_16;
  }
  if ( v6 == 2 )
  {
    result = 3;
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      *(_BYTE *)(v2 + 543) = 0;
      v8 = 0x40000;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v8 = -262144;
      *(_DWORD *)(a1 + 112) = v8;
      result = *(unsigned __int8 *)(v2 + 354);
      if ( *(_BYTE *)(v2 + 354) != 0 )
      {
        result = *(unsigned __int8 *)(a1 + 11);
        v3[7] = 33;
        v3[6] = 1;
        v3[8] = 0;
        v3[329] = 6;
        v3[330] = 6;
        v3[262] = result;
      }
      *(_BYTE *)(a1 + 354) = 0;
      *(_BYTE *)(v2 + 354) = 0;
      v3[355] = 0;
    }
  }
  else
  {
    if ( v6 != 3 )
      return sub_800FBFE4(a1);
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        return sub_800C1F38(a1);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 4;
        *(_WORD *)(a1 + 256) = 0;
        *(_BYTE *)(a1 + 176) = -125;
        return (int)sub_80024104(a1, 109);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      return sub_80026A04(a1);
    }
  }
  return result;
}

