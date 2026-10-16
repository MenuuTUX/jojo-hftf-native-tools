// sub_800E79A0
int __fastcall sub_800E79A0(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $a0
  int v5; // $v0
  int v6; // $v1
  int v7; // $a0
  int v8; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 4) == 0 && *(_BYTE *)(v2 + 517) != 0 )
  {
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 9) = -1;
  }
  if ( *(_BYTE *)(v2 + 78) == 0 || *(_BYTE *)(v2 + 517) == 0 )
  {
    *(_BYTE *)(a1 + 1) = 0;
LABEL_31:
    result = *(unsigned __int8 *)(v2 + 517);
    *(_BYTE *)(a1 + 4) = result;
    return result;
  }
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  if ( *(_BYTE *)(v2 + 6) != 2 || *(_BYTE *)(v2 + 506) != 8 || (unsigned int)*(unsigned __int8 *)(v2 + 356) - 6 >= 2 )
  {
    v4 = *(unsigned __int8 *)(v2 + 506);
    if ( (unsigned int)(v4 - 8) < 2 || v4 == 25 )
    {
      v5 = *(unsigned __int8 *)(v2 + 6);
      if ( v5 == 1 )
        goto LABEL_21;
      v6 = *(unsigned __int8 *)(v2 + 506);
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF0000) != 0x20000 )
      {
        if ( v6 == 9 )
        {
          sub_800E7BB4(v2, a1, *(unsigned __int8 *)(v2 + 78));
          *(_BYTE *)(a1 + 7) = 1;
          goto LABEL_28;
        }
        v7 = v2;
        if ( *(_BYTE *)(v2 + 537) != 9 || (v8 = a1, v6 != 8) )
        {
          sub_800E7D04(v2, a1, *(unsigned __int8 *)(v2 + 78));
LABEL_27:
          *(_BYTE *)(a1 + 7) = 1;
LABEL_28:
          if ( byte_80066CA2 == 0 )
            sub_80026A04(a1);
          goto LABEL_31;
        }
LABEL_24:
        sub_800E7BB4(v7, v8, *(unsigned __int8 *)(v2 + 78));
        goto LABEL_27;
      }
    }
    v5 = *(unsigned __int8 *)(v2 + 6);
LABEL_21:
    v7 = v2;
    if ( v5 != 0 )
    {
      v8 = a1;
    }
    else
    {
      v8 = a1;
      if ( *(_BYTE *)(v2 + 537) == 9 && *(_BYTE *)(v2 + 325) != 0 )
        goto LABEL_24;
    }
    sub_800E7E54(v2, v8, *(unsigned __int8 *)(v2 + 78));
    goto LABEL_27;
  }
  sub_800E7E54(v2, a1, *(unsigned __int8 *)(v2 + 78));
  *(_BYTE *)(a1 + 7) = 1;
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
    return sub_80026A04(a1);
  return result;
}

