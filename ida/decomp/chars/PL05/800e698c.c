// sub_800E698C
int __fastcall sub_800E698C(int a1)
{
  char v2; // $a0
  int v3; // $s2
  int v4; // $v1
  int v5; // $v0
  int result; // $v0
  int v7; // $v0
  bool v8; // dc
  char v9; // $v0
  int v10; // $v0
  char v11; // $v0
  int v12; // $v1

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != 0 )
  {
    result = 1;
    if ( v2 == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      if ( (byte_80066C61 & 3) != 0 && *(_BYTE *)(a1 + 77) != 0 )
        sub_800BB2A4(a1, asc_800E9D5C[*(char *)(a1 + 77) - 1]);
      v7 = *(unsigned __int8 *)(a1 + 557);
      v8 = v7 == 0;
      v9 = v7 - 1;
      if ( !v8 )
      {
        *(_BYTE *)(a1 + 557) = v9;
        if ( v9 == 0 )
        {
          *(_DWORD *)(a1 + 116) = 0;
          *(_DWORD *)(a1 + 124) = 0;
        }
      }
      v10 = *(unsigned __int8 *)(a1 + 558);
      v8 = v10 == 0;
      v11 = v10 - 1;
      if ( !v8 )
      {
        *(_BYTE *)(a1 + 558) = v11;
        if ( v11 == 0 )
          *(_DWORD *)(a1 + 112) = 0;
      }
      *(_WORD *)(a1 + 180) = *((char *)dword_800CBA3C + *(unsigned __int8 *)(a1 + 559));
      v12 = *(unsigned __int16 *)(a1 + 180) + (sub_80025BF8() & 3);
      *(_WORD *)(a1 + 180) = v12;
      *(_WORD *)(v3 + 180) = v12;
      result = (*(_BYTE *)(a1 + 559) + 1) & 0xF;
      *(_BYTE *)(a1 + 559) = result;
    }
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = v2 + 1;
    *(_BYTE *)(a1 + 557) = 60;
    *(_BYTE *)(a1 + 560) = 0;
    *(_BYTE *)(a1 + 558) = 10;
    *(_BYTE *)(a1 + 559) = 0;
    if ( v4 != 0 )
      v5 = 20000;
    else
      v5 = -20000;
    *(_DWORD *)(a1 + 112) = v5;
    *(_DWORD *)(a1 + 116) = 0x8000;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    return sub_800268BC(a1, off_800EEC64);
  }
  return result;
}

