// sub_800E6B10
int __fastcall sub_800E6B10(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $v0
  int v5; // $v0
  bool v6; // dc
  char v7; // $v0
  int v8; // $v0
  char v9; // $v0
  int v10; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      if ( (*(_WORD *)(a1 + 12) & 3) == 0 )
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 77) + 105);
      if ( (*(_WORD *)(a1 + 12) & 7) == 0 )
        sub_800E7808(a1, 1);
      *(_WORD *)(a1 + 12) = (unsigned __int8)(*(_WORD *)(a1 + 12) + 1);
    }
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 557) = 60;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 560) = 0;
    *(_BYTE *)(a1 + 558) = 10;
    *(_BYTE *)(a1 + 559) = 0;
    if ( v3 != 0 )
      v4 = 20000;
    else
      v4 = -20000;
    *(_DWORD *)(a1 + 112) = v4;
    *(_DWORD *)(a1 + 116) = 0x8000;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_WORD *)(a1 + 12) = 0;
    sub_800268BC(a1, (int)off_800ED6AC);
    sub_800BB2A4(a1, 105);
  }
  v5 = *(unsigned __int8 *)(a1 + 557);
  v6 = v5 == 0;
  v7 = v5 - 1;
  if ( !v6 )
  {
    *(_BYTE *)(a1 + 557) = v7;
    if ( v7 == 0 )
    {
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
    }
  }
  v8 = *(unsigned __int8 *)(a1 + 558);
  v6 = v8 == 0;
  v9 = v8 - 1;
  if ( !v6 )
  {
    *(_BYTE *)(a1 + 558) = v9;
    if ( v9 == 0 )
      *(_DWORD *)(a1 + 112) = 0;
  }
  *(_WORD *)(a1 + 180) = *((char *)dword_800CBA3C + *(unsigned __int8 *)(a1 + 559));
  v10 = *(unsigned __int16 *)(a1 + 180) + (sub_80025BF8() & 3);
  *(_WORD *)(a1 + 180) = v10;
  *(_WORD *)(v2 + 180) = v10;
  result = (*(_BYTE *)(a1 + 559) + 1) & 0xF;
  *(_BYTE *)(a1 + 559) = result;
  return result;
}

