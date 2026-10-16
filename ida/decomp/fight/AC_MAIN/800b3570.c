// sub_800B3570
int __fastcall sub_800B3570(int a1, int a2)
{
  __int16 v2; // $s2
  int v4; // $s1
  int v5; // $s3
  int v6; // $a0
  int result; // $v0
  __int16 v8; // $v1
  int v9; // $v1
  int v10; // $a0
  __int16 v11; // $v0
  char v12; // $v1
  int v13; // $v0
  int v14; // $v1

  v2 = HIWORD(dword_80066CE8);
  v4 = *(_DWORD *)(a1 + 372);
  *(_BYTE *)(a1 + 263) = 5;
  v5 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 314) != 0
    || *(_BYTE *)(*(_DWORD *)(a1 + 304) + 51) == 0
    || *(_BYTE *)(*(_DWORD *)(a1 + 304) + 51) == 3
    || *(_BYTE *)(a1 + 507) == 0 )
  {
    *(_BYTE *)(a1 + 1) = 1;
  }
  v6 = *(__int16 *)(a1 + 106);
  if ( v6 < v2 - 64 || v2 + 448 < v6 )
    *(_BYTE *)(a1 + 1) = 0;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v13 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v13;
    if ( v13 << 16 != 0 )
    {
      if ( *(_BYTE *)(a1 + 314) != 0 || *(_BYTE *)(v4 + 507) != 1 )
        sub_800B42D0((_DWORD *)a1);
      else
        sub_800BB708(a1);
      return sub_80026A04(a1);
    }
    else
    {
      v14 = *(unsigned __int8 *)(a1 + 314);
      *(_BYTE *)(a1 + 597) = 0;
      *(_BYTE *)(a1 + 516) = 1;
      if ( v14 != 0 )
      {
        *(_BYTE *)(v4 + 597) = 0;
        *(_BYTE *)(v4 + 516) = 0;
        return sub_800C1F38(a1);
      }
      else
      {
        return sub_800AF7EC(a1);
      }
    }
  }
  else
  {
    sub_80026A04(a1);
    result = 1;
    if ( *(_BYTE *)(v5 + 545) == 0 )
    {
      v8 = *(_WORD *)(a1 + 106);
      *(_WORD *)(a1 + 12) = 1;
      ++*(_BYTE *)(a1 + 7);
      result = 20;
      if ( (unsigned __int16)(v8 - (v2 + 32)) >= 0x141u )
      {
        v9 = *(unsigned __int8 *)(a1 + 502);
        *(_WORD *)(a1 + 12) = 20;
        *(_WORD *)(a1 + 110) = 35;
        *(_DWORD *)(a1 + 112) = -524288;
        *(_DWORD *)(a1 + 120) = 0;
        if ( v9 != 0 )
          *(_DWORD *)(a1 + 112) = 0x80000;
        v10 = a1;
        if ( (unsigned __int16)(*(_WORD *)(a1 + 106) - (v2 - 24)) >= 0x1B1u )
        {
          v11 = v2 - 32;
          if ( *(_BYTE *)(a1 + 502) == 0 )
            v11 = v2 + 416;
          *(_WORD *)(a1 + 106) = v11;
          v10 = a1;
        }
        *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
        sub_800B4AD0(v10, 8u);
        result = *(unsigned __int8 *)(a1 + 314);
        if ( *(_BYTE *)(a1 + 314) != 0 )
        {
          result = 1;
          if ( *(_BYTE *)(a1 + 507) != 0 )
          {
            *(_BYTE *)(v4 + 7) = 1;
            *(_WORD *)(v4 + 12) = 20;
            v12 = *(_BYTE *)(a1 + 502);
            *(_WORD *)(v4 + 110) = 35;
            *(_BYTE *)(v4 + 11) = v12;
            *(_BYTE *)(v4 + 502) = v12;
            *(_DWORD *)(v4 + 112) = *(_DWORD *)(a1 + 112);
            *(_DWORD *)(v4 + 120) = *(_DWORD *)(a1 + 120);
            return sub_800B4AD0(v4, 8u);
          }
        }
      }
    }
  }
  return result;
}

