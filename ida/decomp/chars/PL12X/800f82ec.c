// sub_800F82EC
int __fastcall sub_800F82EC(int a1)
{
  int v2; // $v0
  bool v3; // dc
  int v4; // $v0
  int v5; // $v1
  int result; // $v0
  __int16 v7; // $v1
  char v8; // $v0
  int *v9; // $a1
  int v10; // $v1
  __int16 v11; // $a0
  char v12; // $v0
  int v13; // $v0

  v2 = *(unsigned __int8 *)(a1 + 397);
  v3 = v2 == 0;
  v4 = v2 & 1;
  if ( v3 )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( *(_BYTE *)(a1 + 8) != 1 )
      {
        if ( *(char *)(a1 + 77) == -1 && sub_800C2DB4(a1) )
          return sub_800C2DE0(a1);
        sub_800BB648((_DWORD *)a1);
        sub_800B42F4((_DWORD *)a1);
        sub_80026A04(a1);
        result = sub_800B2738(a1);
        if ( result != 0 )
          return sub_800C33D4(a1);
        return result;
      }
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
    }
    else
    {
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        v13 = *(unsigned __int8 *)(a1 + 598) - 1;
        *(_BYTE *)(a1 + 598) = v13;
        if ( v13 << 24 == 0 )
          ++*(_BYTE *)(a1 + 8);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 2;
        *(_BYTE *)(a1 + 543) = 1;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = -16384;
      }
      sub_800BB648((_DWORD *)a1);
    }
    return sub_80026A04(a1);
  }
  if ( v4 != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v5 = *(_DWORD *)(a1 + 104) + (*((char *)&dword_80100054 + *(unsigned __int8 *)(a1 + 398)) << 12);
    else
      v5 = *(_DWORD *)(a1 + 104) - (*((char *)&dword_80100054 + *(unsigned __int8 *)(a1 + 398)) << 12);
    *(_DWORD *)(a1 + 104) = v5;
    *(_DWORD *)(a1 + 108) -= 212992;
    sub_80026A04(a1);
    if ( sub_800B2738(a1) )
    {
      *(_BYTE *)(a1 + 397) = 0;
      return sub_800C33D4(a1);
    }
    result = *(_BYTE *)(a1 + 397) & 4;
    if ( (*(_BYTE *)(a1 + 397) & 4) == 0 )
    {
      v7 = *(_WORD *)(a1 + 470);
      result = v7 & 0xB0;
      if ( (v7 & 0xB0) != 0 )
      {
        result = *(char *)(a1 + 77);
        if ( *(_BYTE *)(a1 + 77) != 0 )
        {
          result = v7 & 0x80;
          if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
          {
            if ( (v7 & 0x80) != 0 )
            {
              *(_BYTE *)(a1 + 398) = 0;
            }
            else
            {
              v8 = 1;
              if ( (v7 & 0x10) != 0 || (v8 = 2, (v7 & 0x20) != 0) )
                *(_BYTE *)(a1 + 398) = v8;
            }
            *(_BYTE *)(a1 + 397) = 6;
            sub_800BB2A4(a1, 15);
            sub_800BB30C(a1);
            v9 = (int *)off_80103D40;
            return sub_800268BC(a1, (int)v9);
          }
        }
      }
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v10 = *(_DWORD *)(a1 + 104) + (*((char *)&dword_80100058 + *(unsigned __int8 *)(a1 + 398)) << 12);
    else
      v10 = *(_DWORD *)(a1 + 104) - (*((char *)&dword_80100058 + *(unsigned __int8 *)(a1 + 398)) << 12);
    *(_DWORD *)(a1 + 104) = v10;
    *(_DWORD *)(a1 + 108) -= 0x8000;
    sub_80026A04(a1);
    if ( sub_800B2738(a1) )
    {
      *(_BYTE *)(a1 + 397) = 0;
      return sub_800C33D4(a1);
    }
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 112) = 0;
      *(_BYTE *)(a1 + 397) = 0;
    }
    result = *(_BYTE *)(a1 + 397) & 4;
    if ( (*(_BYTE *)(a1 + 397) & 4) == 0 )
    {
      v11 = *(_WORD *)(a1 + 470);
      result = v11 & 0xB0;
      if ( (v11 & 0xB0) != 0 )
      {
        result = *(char *)(a1 + 77);
        if ( *(_BYTE *)(a1 + 77) != 0 )
        {
          result = v11 & 0x80;
          if ( (*(_WORD *)(a1 + 460) & 0xC000) == 0xC000 )
          {
            if ( (v11 & 0x80) != 0 )
            {
              *(_BYTE *)(a1 + 398) = 0;
            }
            else
            {
              v12 = 1;
              if ( (v11 & 0x10) != 0 || (v12 = 2, (v11 & 0x20) != 0) )
                *(_BYTE *)(a1 + 398) = v12;
            }
            *(_BYTE *)(a1 + 397) = 5;
            sub_800BB2A4(a1, 18);
            sub_800BB30C(a1);
            v9 = (int *)off_80103CB8;
            return sub_800268BC(a1, (int)v9);
          }
        }
      }
    }
  }
  return result;
}

