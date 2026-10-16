// sub_800B1550
int __fastcall sub_800B1550(int a1)
{
  char v2; // $a2
  char v3; // $a2
  int v4; // $v0
  char v5; // $a2
  char v6; // $v0
  bool v7; // dc
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 263) = 2;
  *(_BYTE *)(a1 + 512) = 2;
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      if ( v4 << 16 == 0 )
      {
        v5 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(a1 + 12) = 5;
        sub_800C9608(a1, 5, v5 + 1);
      }
      if ( *(char *)(a1 + 77) == -1 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 512) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
      }
      else
      {
        sub_800B42D0((_DWORD *)a1);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 614) = 12;
      *(_BYTE *)(a1 + 526) = 5;
      v7 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( v7 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
    }
  }
  else if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = *(_BYTE *)(a1 + 50);
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 77) = 0;
    *(_WORD *)(a1 + 12) = 5;
    sub_800C9608(a1, 5, v3 + 1);
  }
  return sub_80026A04(a1);
}

