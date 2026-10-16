// sub_800FAF48
int __fastcall sub_800FAF48(int a1)
{
  int v2; // $v1
  _BYTE *v3; // $s1
  __int16 v4; // $v0
  char v5; // $v1
  int result; // $v0

  v2 = *(__int16 *)(a1 + 12);
  v3 = *(_BYTE **)(a1 + 380);
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v4 = *(_WORD *)(a1 + 106) - *((_WORD *)dword_800FDFB8 + v2);
    else
      v4 = *(_WORD *)(a1 + 106) + *((_WORD *)dword_800FDFB8 + v2);
    *(_WORD *)(a1 + 106) = v4;
    --*(_WORD *)(a1 + 12);
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    if ( sub_800BC384(a1, 16) == 0 )
    {
      v3[355] = 0;
      v5 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(a1 + 354) = 0;
      v3[7] = 22;
      v3[329] = 5;
      v3[6] = 1;
      v3[8] = 0;
      v3[330] = 4;
      v3[262] = v5;
    }
    *(_BYTE *)(a1 + 77) = 0;
  }
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    if ( *(_BYTE *)(a1 + 507) != 0 )
    {
      return sub_800C1F38(a1);
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  return result;
}

