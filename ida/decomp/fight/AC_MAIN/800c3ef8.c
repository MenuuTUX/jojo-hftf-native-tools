// sub_800C3EF8
int __fastcall sub_800C3EF8(int a1)
{
  char v2; // $v1
  __int16 v3; // $v0
  int v4; // $s0
  int result; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  int v8; // $a0
  char v9; // $v1

  v2 = *(_BYTE *)(a1 + 502);
  v3 = *(_WORD *)(a1 + 470);
  v4 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 576) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  if ( (v3 & 0x20) != 0 && sub_800C151C(a1) )
    return sub_800C17C4(a1);
  *(_BYTE *)(a1 + 518) = 3;
  *(_BYTE *)(a1 + 506) = 9;
  v6 = *(_WORD *)(a1 + 460);
  v7 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_WORD *)(a1 + 524) = v6 & 0xF000;
  (*(void (__fastcall **)(int))(v7 + 36))(a1);
  result = 1;
  if ( *(_BYTE *)(a1 + 515) == 0 )
  {
    if ( *(_BYTE *)(a1 + 507) == 1 )
    {
      *(_BYTE *)(v4 + 502) = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(v4 + 11) = *(_BYTE *)(a1 + 11);
      if ( *(_BYTE *)(a1 + 311) != 6 )
      {
        *(_WORD *)(v4 + 110) = *(_WORD *)(a1 + 110);
        sub_800BB708(v4);
      }
LABEL_11:
      *(_BYTE *)(v4 + 506) = 9;
      *(_BYTE *)(v4 + 6) = 0;
      *(_BYTE *)(v4 + 10) = 0;
      *(_BYTE *)(v4 + 9) = 0;
      *(_BYTE *)(v4 + 8) = 0;
      *(_BYTE *)(v4 + 7) = 0;
      v8 = *(_DWORD *)(v4 + 300);
      *(_WORD *)(v4 + 524) = *(_WORD *)(a1 + 524);
      *(_BYTE *)(v4 + 519) = *(_BYTE *)(a1 + 519);
      v9 = *(_BYTE *)(a1 + 518);
      *(_BYTE *)(v4 + 528) = 1;
      *(_BYTE *)(v4 + 518) = v9;
      return (*(int (__fastcall **)(int))(v8 + 36))(v4);
    }
    result = 35;
    if ( *(_BYTE *)(a1 + 538) == 0 && *(_WORD *)(v4 + 110) == 35 )
    {
      result = 9;
      if ( *(_BYTE *)(v4 + 6) == 0 )
        goto LABEL_11;
    }
  }
  return result;
}

