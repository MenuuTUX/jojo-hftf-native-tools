// sub_800F8FFC
int __fastcall sub_800F8FFC(int a1)
{
  int result; // $v0
  int v3; // $s1
  __int16 *v4; // $v0
  int v5; // $v0
  int v6; // $v1
  __int16 v7; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 && *(_BYTE *)(a1 + 313) == 0 )
      {
        if ( *(__int16 *)(a1 + 110) >= 260 )
        {
          *(_WORD *)(a1 + 110) = 259;
          sub_8002B450(0, 2);
          sub_80024104(a1, 299);
          v5 = sub_80025548(*(_BYTE *)(v3 + 310) + 2, 0, 8);
          v6 = v5;
          if ( v5 != 0 )
          {
            *(_DWORD *)(v5 + 128) = v3;
            *(_WORD *)(v5 + 106) = *(_WORD *)(a1 + 106);
            v7 = *(_WORD *)(a1 + 110);
            *(_BYTE *)(v6 + 4) = 0;
            *(_WORD *)(v6 + 110) = v7;
          }
          else
          {
            *(_BYTE *)(v3 + 399) = 0;
          }
          v8 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 10);
          if ( v8 != 0 )
            *(_DWORD *)(v8 + 128) = a1;
          v9 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 10);
          if ( v9 != 0 )
            *(_DWORD *)(v9 + 128) = a1;
          v10 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 10);
          if ( v10 != 0 )
            *(_DWORD *)(v10 + 128) = a1;
          ++*(_BYTE *)(a1 + 5);
          sub_80025A50(a1, 2u);
        }
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v11 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
        else
          v11 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 104) = v11;
        *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
        return sub_80026A04(a1);
      }
      else
      {
        ++*(_BYTE *)(a1 + 5);
        *(_BYTE *)(v3 + 399) = 0;
        return sub_80025A50(a1, 2u);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 6) = 1;
      sub_800BB2A4(a1, 38);
      sub_800258F0(a1, 2u);
      v4 = (__int16 *)((char *)dword_8005A300 + ((4 * (unsigned __int8)(16 * *(_BYTE *)(a1 + 4) + 0x80)) | 2));
      *(_DWORD *)(a1 + 112) = SLOWORD(dword_8005A300[(unsigned __int8)(16 * *(_BYTE *)(a1 + 4) + 0x80)]) << 8;
      *(_DWORD *)(a1 + 116) = *v4 << 8;
      result = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 1);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = a1;
    }
  }
  return result;
}

