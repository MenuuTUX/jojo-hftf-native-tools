// sub_800E6460
int __fastcall sub_800E6460(int a1)
{
  _WORD *v2; // $a1
  char v3; // $a0
  int v4; // $s2
  int v5; // $v1
  int v6; // $v0
  __int16 v7; // $v0
  char v8; // $a0
  int v9; // $v0
  int v10; // $v0
  bool v11; // dc
  char v12; // $v0
  int v13; // $v0
  char v14; // $v0
  int v15; // $v1
  int result; // $v0

  v2 = (_WORD *)(a1 + 396);
  v3 = *(_BYTE *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 368);
  if ( v3 != 0 )
  {
    if ( v3 == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      v7 = *(_WORD *)(a1 + 396) - 1;
      *(_WORD *)(a1 + 396) = v7;
      if ( v7 == 0 )
      {
        v8 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 396) = 3;
        v9 = sub_80025548(v8 + 4, 0, 7);
        if ( v9 != 0 )
          *(_DWORD *)(v9 + 128) = a1;
      }
      if ( (byte_80066C61 & 3) == 0 )
        sub_800BB2A4(a1, *((_BYTE *)&dword_800E7E1C + *(char *)(a1 + 78)));
    }
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = v3 + 1;
    *(_BYTE *)(a1 + 557) = 60;
    *(_BYTE *)(a1 + 560) = 0;
    *(_BYTE *)(a1 + 558) = 10;
    *(_BYTE *)(a1 + 559) = 0;
    if ( v5 != 0 )
      v6 = 20000;
    else
      v6 = -20000;
    *(_DWORD *)(a1 + 112) = v6;
    *(_DWORD *)(a1 + 116) = 0x8000;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *v2 = 3;
    sub_800268BC(a1, off_800EBBCC);
  }
  v10 = *(unsigned __int8 *)(a1 + 557);
  v11 = v10 == 0;
  v12 = v10 - 1;
  if ( !v11 )
  {
    *(_BYTE *)(a1 + 557) = v12;
    if ( v12 == 0 )
    {
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
    }
  }
  v13 = *(unsigned __int8 *)(a1 + 558);
  v11 = v13 == 0;
  v14 = v13 - 1;
  if ( !v11 )
  {
    *(_BYTE *)(a1 + 558) = v14;
    if ( v14 == 0 )
      *(_DWORD *)(a1 + 112) = 0;
  }
  *(_WORD *)(a1 + 180) = *((char *)dword_800CBA3C + *(unsigned __int8 *)(a1 + 559));
  v15 = *(unsigned __int16 *)(a1 + 180) + (sub_80025BF8() & 3);
  *(_WORD *)(a1 + 180) = v15;
  *(_WORD *)(v4 + 180) = v15;
  result = (*(_BYTE *)(a1 + 559) + 1) & 0xF;
  *(_BYTE *)(a1 + 559) = result;
  return result;
}

