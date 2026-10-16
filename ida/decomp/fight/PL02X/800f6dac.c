// sub_800F6DAC
int __fastcall sub_800F6DAC(int a1)
{
  int v2; // $a2
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $a0
  char v7; // $v0
  int v8; // $v0
  bool v9; // dc
  char v10; // $v0
  char v11; // $v0

  if ( *(_BYTE *)(a1 + 529) != 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 8);
    result = v2 + 1;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 517);
      *(_BYTE *)(a1 + 8) = result;
      if ( v4 == 0 )
      {
        *(_BYTE *)(a1 + 8) = v2 + 2;
        sub_80024104(a1, 269);
        return sub_800268BC(a1, (int)off_800FFE2C);
      }
      return result;
    }
    sub_80026A04(a1);
    result = 1;
    if ( *(_BYTE *)(a1 + 8) == 2 )
    {
      v5 = *(char *)(a1 + 77);
      result = -1;
      if ( v5 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 284);
        v5 = *(char *)(a1 + 77);
        result = -1;
      }
      v6 = a1;
      if ( v5 == -1 )
      {
        v7 = *(_BYTE *)(a1 + 8) - 1;
LABEL_16:
        *(_BYTE *)(v6 + 8) = v7;
        return (int)sub_800B28AC(v6);
      }
    }
  }
  else
  {
    v8 = *(unsigned __int8 *)(a1 + 8);
    v9 = v8 != 0;
    v10 = v8 + 1;
    if ( !v9 )
    {
      *(_BYTE *)(a1 + 8) = v10;
      sub_800268BC(a1, off_80100010);
      if ( *(_BYTE *)(a1 + 517) == 0 )
      {
        v11 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 120;
        *(_BYTE *)(a1 + 8) = v11 + 1;
      }
    }
    result = 2;
    if ( *(_BYTE *)(a1 + 8) == 2 )
    {
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      v6 = a1;
      if ( (__int16)result == -1 )
      {
        v7 = *(_BYTE *)(a1 + 8) - 1;
        goto LABEL_16;
      }
    }
  }
  return result;
}

