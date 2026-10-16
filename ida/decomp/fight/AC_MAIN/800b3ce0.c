// sub_800B3CE0
int __fastcall sub_800B3CE0(int a1)
{
  char v2; // $v0
  char v3; // $v1
  int v4; // $v0
  int result; // $v0
  char v6; // $v0
  bool v7; // dc

  v2 = *(_BYTE *)(a1 + 8) + 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 562) = 0;
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        sub_800244D4(a1);
        return sub_800B4AD0(a1, 0x10u);
      }
    }
    else
    {
      v7 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v7 )
      {
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
        else
          return sub_80026A04(a1);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 116) = 491520;
    v3 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(a1 + 8) = v2;
    *(_DWORD *)(a1 + 124) = -30720;
    *(_DWORD *)(a1 + 120) = 0;
    *(_BYTE *)(a1 + 11) = v3;
    v4 = -196608;
    if ( v3 == 0 )
      v4 = 196608;
    *(_DWORD *)(a1 + 112) = v4;
    return sub_800BCC04(a1, 74);
  }
  return result;
}

