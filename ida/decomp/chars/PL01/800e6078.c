// sub_800E6078
int __fastcall sub_800E6078(int a1)
{
  char v2; // $a0
  int v3; // $s2
  int v4; // $v1
  int v5; // $v0
  int result; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  bool v10; // dc
  char v11; // $v0
  int v12; // $v0
  char v13; // $v0
  int v14; // $v1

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
      {
        sub_800BB2A4(a1, *((_BYTE *)&dword_800E9EFC + *(char *)(a1 + 77) - 1));
        sub_80024104(a1, 293);
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v7 != 0 )
        {
          *(_BYTE *)(v7 + 4) = -1;
          *(_WORD *)(v7 + 12) = 60;
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 137) = 15;
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v8 != 0 )
        {
          *(_BYTE *)(v8 + 4) = -1;
          *(_DWORD *)(v8 + 128) = a1;
          *(_WORD *)(v8 + 12) = 60;
          *(_BYTE *)(v8 + 137) = byte_80066C61 & 7;
        }
      }
      v9 = *(unsigned __int8 *)(a1 + 557);
      v10 = v9 == 0;
      v11 = v9 - 1;
      if ( !v10 )
      {
        *(_BYTE *)(a1 + 557) = v11;
        if ( v11 == 0 )
        {
          *(_DWORD *)(a1 + 116) = 0;
          *(_DWORD *)(a1 + 124) = 0;
        }
      }
      v12 = *(unsigned __int8 *)(a1 + 558);
      v10 = v12 == 0;
      v13 = v12 - 1;
      if ( !v10 )
      {
        *(_BYTE *)(a1 + 558) = v13;
        if ( v13 == 0 )
          *(_DWORD *)(a1 + 112) = 0;
      }
      *(_WORD *)(a1 + 180) = *((char *)dword_800CBA3C + *(unsigned __int8 *)(a1 + 559));
      v14 = *(unsigned __int16 *)(a1 + 180) + (sub_80025BF8() & 3);
      *(_WORD *)(a1 + 180) = v14;
      *(_WORD *)(v3 + 180) = v14;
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
    return sub_800268BC(a1, off_800EDCB0);
  }
  return result;
}

