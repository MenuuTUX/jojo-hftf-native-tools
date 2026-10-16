// sub_800E3A6C
int __fastcall sub_800E3A6C(int a1)
{
  int result; // $v0
  int v3; // $s1
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $v0
  int v8; // $v0
  _DWORD *v9; // $a0
  int v10; // $a1
  int v11; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 6);
    v5 = v4 != 0;
    v6 = v4 + 1;
    if ( v5 )
    {
      if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 && *(_BYTE *)(a1 + 23) != 0 )
        sub_80025A50(a1, 2u);
      if ( *(_BYTE *)(a1 + 7) != 0 )
      {
        v9 = (_DWORD *)a1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          ++*(_BYTE *)(a1 + 5);
          *(_BYTE *)(v3 + 399) = 0;
          if ( *(_BYTE *)(a1 + 23) != 0 )
          {
            sub_80025A50(a1, 2u);
            v9 = (_DWORD *)a1;
          }
        }
      }
      else
      {
        if ( *(__int16 *)(a1 + 110) < 35 )
        {
          *(_BYTE *)(a1 + 7) = 1;
          sub_80024104(a1, 303);
          return sub_800268BC(a1, off_800E7800);
        }
        v8 = *(unsigned __int16 *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          *(_WORD *)(a1 + 12) = v8;
          v9 = (_DWORD *)a1;
          if ( v8 << 16 == 0 )
          {
            *(_BYTE *)(a1 + 313) = 0;
            sub_800BB2A4(a1, 23);
            v9 = (_DWORD *)a1;
          }
        }
        else
        {
          v9 = (_DWORD *)a1;
          if ( *(_BYTE *)(a1 + 313) != 0 )
          {
            if ( *(_BYTE *)(a1 + 137) == 0 )
              *(_BYTE *)(a1 + 137) = 1;
            *(_WORD *)(a1 + 12) = 1;
            v9 = (_DWORD *)a1;
          }
        }
        v10 = v9[29];
        v11 = v10 + v9[31];
        v9[27] -= v10;
        v9[29] = v11;
      }
      return sub_80026A04((int)v9);
    }
    else
    {
      *(_BYTE *)(a1 + 6) = v6;
      *(_DWORD *)(a1 + 116) = 0x4000;
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 137) = 0;
      *(_WORD *)(a1 + 12) = 0;
      *(_DWORD *)(a1 + 124) = 24576;
      v7 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 9);
      if ( v7 != 0 )
        *(_DWORD *)(v7 + 128) = a1;
      sub_800BB2A4(a1, 23);
      return sub_800258F0(a1, 2u);
    }
  }
  return result;
}

