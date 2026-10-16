// sub_800E632C
int __fastcall sub_800E632C(int a1)
{
  unsigned int v2; // $s1
  int v3; // $s2
  int result; // $v0
  __int16 v5; // $v0
  int v6; // $v1
  int v7; // $a0
  char v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    v6 = *(char *)(a1 + 77);
    result = 2;
    if ( v6 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800C80F8(a1, 2, 50, 45, 24);
      sub_800E72F0(a1, 6, 0);
      return (int)sub_80024104(*(_DWORD *)(a1 + 348), 26);
    }
    else if ( v6 == 2 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800BC384(a1, 16);
      result = 22;
      if ( *(_BYTE *)(a1 + 354) != 0 )
      {
        v7 = *(_DWORD *)(a1 + 348);
        *(_BYTE *)(v7 + 6) = 1;
        *(_WORD *)(v7 + 7) = 22;
        v8 = *(_BYTE *)(a1 + 11);
        *(_BYTE *)(v7 + 329) = 9;
        *(_BYTE *)(v7 + 330) = 5;
        *(_BYTE *)(v7 + 355) = 0;
        *(_BYTE *)(v7 + 262) = v8;
        *(_BYTE *)(a1 + 354) = 0;
        *(_BYTE *)(v3 + 354) = 0;
        return 5;
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(_BYTE *)(a1 + 507) != 0 )
          return sub_800C1F38(a1);
        else
          return sub_800E4120(a1);
      }
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v5 = *(_WORD *)(a1 + 132);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 30) = v5;
    sub_800268BC(a1, (int)off_800ED4CC);
    return (int)sub_80024104(a1, 275);
  }
  return result;
}

