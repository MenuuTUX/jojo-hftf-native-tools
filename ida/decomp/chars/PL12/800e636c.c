// sub_800E636C
int __fastcall sub_800E636C(int a1)
{
  int v2; // $v0
  int v3; // $s2
  bool v4; // dc
  char v5; // $v0
  int v6; // $v1
  int v7; // $v0
  int result; // $v0
  int v9; // $v1
  int v10; // $v1
  int v11; // $v0
  char v12; // $v0
  int v13; // $v0
  char v14; // $v0
  int v15; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( (byte_80066C61 & 3) != 0 && *(_BYTE *)(a1 + 77) != 0 )
    {
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 77) + 65);
      sub_80024104(a1, 293);
      v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
      if ( v9 != 0 )
      {
        *(_BYTE *)(v9 + 4) = -1;
        *(_WORD *)(v9 + 12) = 60;
        *(_DWORD *)(v9 + 128) = a1;
        *(_BYTE *)(v9 + 137) = 15;
      }
      v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
      if ( v10 != 0 )
      {
        *(_BYTE *)(v10 + 4) = -1;
        *(_DWORD *)(v10 + 128) = a1;
        *(_WORD *)(v10 + 12) = 60;
        *(_BYTE *)(v10 + 137) = byte_80066C61 & 7;
      }
    }
    v11 = *(unsigned __int8 *)(a1 + 557);
    v4 = v11 == 0;
    v12 = v11 - 1;
    if ( !v4 )
    {
      *(_BYTE *)(a1 + 557) = v12;
      if ( v12 == 0 )
      {
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
      }
    }
    v13 = *(unsigned __int8 *)(a1 + 558);
    v4 = v13 == 0;
    v14 = v13 - 1;
    if ( !v4 )
    {
      *(_BYTE *)(a1 + 558) = v14;
      if ( v14 == 0 )
        *(_DWORD *)(a1 + 112) = 0;
    }
    *(_WORD *)(a1 + 180) = *((char *)dword_800CBA3C + *(unsigned __int8 *)(a1 + 559));
    v15 = *(unsigned __int16 *)(a1 + 180) + (sub_80025BF8() & 3);
    *(_WORD *)(a1 + 180) = v15;
    *(_WORD *)(v3 + 180) = v15;
    result = (*(_BYTE *)(a1 + 559) + 1) & 0xF;
    *(_BYTE *)(a1 + 559) = result;
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = v5;
    *(_BYTE *)(a1 + 557) = 60;
    *(_BYTE *)(a1 + 560) = 0;
    *(_BYTE *)(a1 + 558) = 10;
    *(_BYTE *)(a1 + 559) = 0;
    if ( v6 != 0 )
      v7 = 20000;
    else
      v7 = -20000;
    *(_DWORD *)(a1 + 112) = v7;
    *(_DWORD *)(a1 + 116) = 0x8000;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    return sub_800268BC(a1, off_800EE520);
  }
  return result;
}

