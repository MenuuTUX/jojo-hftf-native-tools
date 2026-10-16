// sub_800F60E8
int __fastcall sub_800F60E8(int a1)
{
  int v2; // $v1
  int v3; // $s0
  int v4; // $v0
  int result; // $v0
  int v6; // $v0
  char v7; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v2 == 2 )
      {
        v6 = *(char *)(a1 + 77);
        if ( v6 == 2 )
        {
          *(_BYTE *)(a1 + 8) = 3;
        }
        else if ( v6 == 1 )
        {
          if ( *(_BYTE *)(a1 + 354) != 0 )
            sub_800BC384(a1, 12);
          sub_80024104(a1, 291);
          sub_800C80F8(a1, 1, 0, 96, 24);
          sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
        }
        return sub_80026A04(a1);
      }
      if ( v2 == 3 )
      {
        *(_BYTE *)(a1 + 8) = 4;
        *(_BYTE *)(a1 + 346) = 0;
        *(_BYTE *)(v3 + 516) = 1;
        if ( *(_BYTE *)(a1 + 354) != 0 )
        {
          *(_BYTE *)(v3 + 344) = 1;
          v7 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(v3 + 7) = 22;
          *(_BYTE *)(v3 + 6) = 1;
          *(_BYTE *)(v3 + 8) = 0;
          *(_BYTE *)(v3 + 329) = 7;
          *(_BYTE *)(v3 + 330) = 2;
          *(_BYTE *)(v3 + 262) = v7;
          *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
          *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110) + 64;
          sub_800BC384(a1, 4);
        }
        return sub_80026A04(a1);
      }
LABEL_21:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_21;
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 7;
    *(_BYTE *)(a1 + 346) = 1;
    *(_BYTE *)(v3 + 516) = 0;
    sub_800C80F8(a1, 1, 31, 79, *(_BYTE *)(a1 + 50) - 1);
    sub_80024104(v3, 108);
  }
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    ++*(_BYTE *)(a1 + 8);
    sub_800268BC(a1, (int)off_800FA5D0);
    v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 0);
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 128) = a1;
  }
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  return result;
}

