// sub_800B0334
int __fastcall sub_800B0334(int a1)
{
  __int16 *v1; // $s2
  int v3; // $s1
  int v4; // $v1
  char v5; // $v0
  int v6; // $a0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v0
  int v11; // $v1
  int v12; // $a0
  int result; // $v0
  unsigned __int16 v14; // $a1

  v3 = *(_DWORD *)(a1 + 368);
  sub_800BC608(a1);
  if ( byte_80066C6C == 3 )
    sub_800BC8A8(a1);
  v4 = *(unsigned __int8 *)(a1 + 314);
  *(_BYTE *)(a1 + 506) = 4;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  if ( v4 == 0 && *(_BYTE *)(a1 + 507) == 1 )
  {
    *(_BYTE *)(a1 + 539) = *(_BYTE *)(v3 + 539);
    *(_BYTE *)(a1 + 504) = *(_BYTE *)(v3 + 504);
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
    *(_BYTE *)(a1 + 502) = *(_BYTE *)(v3 + 502);
    *(_DWORD *)(a1 + 116) = *(_DWORD *)(v3 + 116);
    *(_DWORD *)(a1 + 124) = *(_DWORD *)(v3 + 124);
    *(_DWORD *)(a1 + 112) = *(_DWORD *)(v3 + 112);
    *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 120);
    *(_WORD *)(a1 + 108) = *(_WORD *)(v3 + 108);
    sub_800BB708(a1);
    goto LABEL_25;
  }
  v5 = *(_BYTE *)(a1 + 502);
  v6 = *(unsigned __int8 *)(a1 + 509);
  *(_WORD *)(a1 + 12) = 6;
  *(_BYTE *)(a1 + 11) = v5;
  if ( v6 == 0 )
    sub_800AFD84(a1);
  v7 = *(unsigned __int8 *)(a1 + 539);
  if ( *(_BYTE *)(a1 + 539) != 0 && v7 != 2 )
  {
    if ( v7 == 1 )
    {
      v1 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 16) + 8);
    }
    else if ( v7 == 3 )
    {
      v1 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 16) + 32);
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      v1 = *(__int16 **)(*(_DWORD *)(a1 + 300) + 16);
      *(_BYTE *)(v3 + 612) = 0;
      goto LABEL_17;
    }
    v1 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 16) + 16);
  }
  *(_BYTE *)(v3 + 612) = 0;
LABEL_17:
  *(_BYTE *)(a1 + 612) = 0;
  v8 = *(unsigned __int8 *)(a1 + 504);
  *(_DWORD *)(a1 + 116) = v1[2] << 8;
  v9 = v1[3];
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 124) = v9 << 8;
  if ( v8 != 0 )
  {
    if ( v8 != 1 )
      goto LABEL_22;
    v10 = -256 * v1[1];
  }
  else
  {
    v10 = *v1 << 8;
  }
  *(_DWORD *)(a1 + 112) = v10;
LABEL_22:
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v11 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v11;
  }
LABEL_25:
  v12 = a1;
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    v14 = 3;
    return sub_800B4AD0(v12, v14);
  }
  if ( *(_BYTE *)(a1 + 311) != 17 || (result = 2, *(_BYTE *)(a1 + 507) == 0) || *(_BYTE *)(a1 + 539) != 2 )
  {
    if ( *(_BYTE *)(a1 + 504) != 0 )
    {
      v12 = a1;
      if ( *(_BYTE *)(a1 + 504) == 1 )
        v14 = 14;
      else
        v14 = 10;
    }
    else
    {
      v12 = a1;
      v14 = 12;
    }
    return sub_800B4AD0(v12, v14);
  }
  return result;
}

