// sub_800FAA08
int __fastcall sub_800FAA08(int a1)
{
  unsigned int v2; // $v1
  int v3; // $s1
  int result; // $v0
  unsigned __int8 v5; // $a1
  int v6; // $v0
  char v7; // $v0
  int v8; // $v0
  char v9; // $v0
  bool v10; // dc

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    if ( sub_800C36F4(a1) )
      return sub_800C4354(a1);
    if ( sub_800B0160(a1) )
      return sub_800C2CFC(a1);
    v6 = *(unsigned __int8 *)(a1 + 598);
    *(_BYTE *)(a1 + 598) = v6 - 1;
    if ( v6 << 24 <= 0 )
    {
      v7 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 598) = 3;
      *(_BYTE *)(a1 + 7) = v7 + 1;
      sub_800BB5A0(a1, *(_BYTE *)(v3 + 610) + 2);
    }
LABEL_20:
    sub_80026A04(a1);
    return sub_800BB648((_DWORD *)a1);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(v3 + 611) = 0;
    v5 = *(_BYTE *)(a1 + 610);
    *(_BYTE *)(a1 + 611) = 0;
    *(_BYTE *)(a1 + 598) = 15;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    sub_800BB5A0(a1, v5);
    sub_800BB648((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  result = 3;
  if ( v2 == 2 )
  {
    if ( sub_800C36F4(a1) )
      return sub_800C3EF8(a1);
    if ( sub_800B0160(a1) )
      return sub_800C2CFC(a1);
    v8 = *(unsigned __int8 *)(a1 + 598);
    *(_BYTE *)(a1 + 598) = v8 - 1;
    if ( v8 << 24 <= 0 )
    {
      v9 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 7) = v9 + 1;
      sub_800B4AD0(a1, *(unsigned __int8 *)(v3 + 610) + 23);
    }
    goto LABEL_20;
  }
  if ( v2 == 3 )
  {
    v10 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v10 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      return sub_80026A04(a1);
    }
  }
  return result;
}

