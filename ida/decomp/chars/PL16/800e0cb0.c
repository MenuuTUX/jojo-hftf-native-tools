// sub_800E0CB0
int __fastcall sub_800E0CB0(int a1)
{
  int v2; // $v1
  __int16 v3; // $v1
  __int16 v5; // $v0
  int i; // $s1
  bool v7; // dc
  int v8; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
    goto LABEL_8;
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    if ( v2 == 2 )
    {
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        return sub_800268BC(a1, (int)off_800E6CC4);
      }
      if ( *(_WORD *)(a1 + 14) == 0 || (v5 = *(_WORD *)(a1 + 14) - 1, *(_BYTE *)(*(_DWORD *)(a1 + 380) + 5) == 2) )
      {
        sub_80024104(a1, 96);
        sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
        for ( i = 0; ; ++i )
        {
          v7 = i >= (sub_80025BF8() & 3);
          v5 = 4;
          if ( v7 )
            break;
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            v5 = 4;
            break;
          }
          v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 3);
          if ( v8 != 0 )
          {
            *(_DWORD *)(v8 + 128) = a1;
            *(_BYTE *)(v8 + 4) = 0;
          }
          --*(_WORD *)(a1 + 12);
        }
      }
      *(_WORD *)(a1 + 14) = v5;
      return sub_80026A04(a1);
    }
    goto LABEL_22;
  }
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    v3 = *((unsigned __int8 *)dword_800E66B0 + (unsigned __int8)byte_800E9C78[*(char *)(a1 + 310)]);
    *(_WORD *)(a1 + 14) = 4;
    *(_WORD *)(a1 + 12) = v3;
    sub_800BB2A4(a1, 21);
    sub_800268BC(a1, off_800E6C40);
LABEL_8:
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 269);
      sub_800BC074(a1, -13, 77);
      sub_800BB530(a1, 1u);
    }
    return sub_80026A04(a1);
  }
LABEL_22:
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

