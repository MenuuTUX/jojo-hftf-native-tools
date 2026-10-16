// sub_800F5504
int __fastcall sub_800F5504(int a1)
{
  int v2; // $v1
  __int16 v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v0
  char v6; // $v0
  char v7; // $v1
  int v8; // $v0

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v2 = *(char *)(a1 + 77);
    if ( v2 == 1 )
    {
      *(_BYTE *)(a1 + 185) = 0;
      *(_BYTE *)(a1 + 77) = 0;
      v2 = *(char *)(a1 + 77);
    }
    if ( v2 == -1 )
    {
      *(_WORD *)(a1 + 12) = 2;
      v3 = *(_WORD *)(a1 + 460);
      ++*(_BYTE *)(a1 + 7);
      if ( v3 < 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v4 = *(_WORD *)(a1 + 106) + 240;
        else
          v4 = *(_WORD *)(a1 + 106) - 240;
      }
      else if ( (v3 & 0x2000) != 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v4 = *(_WORD *)(a1 + 106) + 80;
        else
          v4 = *(_WORD *)(a1 + 106) - 80;
      }
      else if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        v4 = *(_WORD *)(a1 + 106) + 160;
      }
      else
      {
        v4 = *(_WORD *)(a1 + 106) - 160;
      }
      *(_WORD *)(a1 + 106) = v4;
    }
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    v5 = *(_WORD *)(a1 + 12);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 12) = --v5;
    if ( v5 == -1 )
    {
      v6 = *(_BYTE *)(a1 + 7);
      v7 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      *(_BYTE *)(a1 + 11) = v7;
      sub_800268BC(a1, off_800FE550);
    }
  }
  if ( *(_BYTE *)(a1 + 7) != 2 )
    return sub_80026A04(a1);
  v8 = *(char *)(a1 + 77);
  if ( v8 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_80024104(a1, 292);
    sub_800F8228(a1, 0, 0, 0, 0);
    v8 = *(char *)(a1 + 77);
  }
  if ( v8 == 2 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 185) = 1;
  }
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  return sub_800F901C(a1);
}

