// sub_800E2D2C
int __fastcall sub_800E2D2C(int a1)
{
  int v2; // $s2
  unsigned int v3; // $v1
  int result; // $v0
  int *v5; // $a1

  v2 = a1 + 396;
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 8);
  result = v3 < 2;
  if ( v3 == 1 )
  {
    sub_800B428C((_DWORD *)a1);
    result = *(char *)(a1 + 77);
    if ( result != 1 )
    {
      ++*(_BYTE *)(a1 + 8);
      if ( *(_BYTE *)(v2 + 1) != 0 )
        v5 = dword_800E8380;
      else
        v5 = dword_800E8370;
      return sub_800E6010(a1, v5);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v3 == 2 )
    {
      if ( *(_BYTE *)(a1 + 9) == 0 && *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 9) = 1;
        sub_800B4AD0(a1, 0xBu);
      }
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800C33D4(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = *(char *)(a1 + 77);
    if ( result == 1 )
      *(_BYTE *)(a1 + 8) = 1;
  }
  return result;
}

