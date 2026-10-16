// sub_800F78B4
int __fastcall sub_800F78B4(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $v1
  int v5; // $a0
  char v6; // $a1
  __int16 v7; // $a2
  __int16 v8; // $a3
  int v9; // $a0
  char v10; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  result = 1;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800268BC(a1, (int)off_800FB5C4);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    sub_80026A04(a1);
    v4 = *(char *)(a1 + 77);
    if ( v4 == 1 )
    {
      sub_80024104(*(_DWORD *)(a1 + 348), 20);
      v5 = a1;
      v6 = 1;
      v7 = 75;
      v8 = 56;
    }
    else
    {
      result = -1;
      if ( v4 < 2 )
      {
        if ( v4 != -1 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          return result;
        }
        result = sub_800AF7EC(a1);
LABEL_18:
        *(_BYTE *)(a1 + 77) = 0;
        return result;
      }
      result = 3;
      if ( v4 != 2 )
      {
        if ( v4 != 3 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          return result;
        }
        sub_800BC384(a1, 16);
        result = 22;
        if ( *(_BYTE *)(a1 + 354) != 0 )
        {
          v9 = *(_DWORD *)(a1 + 348);
          *(_BYTE *)(v9 + 6) = 1;
          *(_WORD *)(v9 + 7) = 22;
          v10 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(v9 + 329) = 12;
          result = 5;
          *(_BYTE *)(v9 + 330) = 5;
          *(_BYTE *)(v9 + 355) = 0;
          *(_BYTE *)(v9 + 262) = v10;
          *(_BYTE *)(v2 + 354) = 0;
          *(_BYTE *)(a1 + 354) = 0;
        }
        goto LABEL_18;
      }
      sub_80024104(*(_DWORD *)(a1 + 348), 4);
      v5 = a1;
      v6 = 2;
      v7 = 77;
      v8 = 64;
    }
    result = sub_800C80F8(v5, v6, v7, v8, 24);
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

