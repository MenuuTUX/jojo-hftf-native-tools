// sub_800E5DF8
int __fastcall sub_800E5DF8(int a1)
{
  int v2; // $s2
  int v3; // $v1
  unsigned __int8 v4; // $a1
  int result; // $v0
  int v6; // $v0
  char v7; // $v0
  int v8; // $v0
  char v9; // $v0
  bool v10; // dc

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v4 = *(_BYTE *)(a1 + 610);
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 598) = 12;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    sub_800BB5A0(a1, v4);
    sub_800BB648((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  if ( v3 == 1 )
  {
    if ( !sub_800C36F4(a1) )
    {
      if ( !sub_800B0160(a1) )
      {
        v6 = *(unsigned __int8 *)(a1 + 598);
        *(_BYTE *)(a1 + 598) = v6 - 1;
        if ( v6 << 24 <= 0 )
        {
          v7 = *(_BYTE *)(a1 + 7);
          *(_BYTE *)(a1 + 543) = 1;
          *(_BYTE *)(a1 + 598) = 4;
          *(_BYTE *)(a1 + 7) = v7 + 1;
        }
        goto LABEL_18;
      }
      return sub_800C2E80(a1);
    }
    return sub_800C4354(a1);
  }
  if ( v3 == 2 )
  {
    if ( !sub_800C36F4(a1) )
    {
      if ( !sub_800B0160(a1) )
      {
        v8 = *(unsigned __int8 *)(a1 + 598);
        *(_BYTE *)(a1 + 598) = v8 - 1;
        if ( v8 << 24 <= 0 )
        {
          v9 = *(_BYTE *)(a1 + 7);
          *(_BYTE *)(a1 + 543) = 1;
          *(_BYTE *)(a1 + 7) = v9 + 1;
          sub_800B4AD0(a1, *(unsigned __int8 *)(v2 + 610) + 23);
        }
        goto LABEL_18;
      }
      return sub_800C2E80(a1);
    }
    return sub_800C4354(a1);
  }
  v10 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( v10 )
    return result;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
LABEL_18:
  sub_80026A04(a1);
  return sub_800BB648((_DWORD *)a1);
}

