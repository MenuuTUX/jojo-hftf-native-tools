// sub_800E0834
int __fastcall sub_800E0834(int a1)
{
  int v2; // $s2
  int v3; // $v1
  char v4; // $a1
  __int16 v5; // $v0
  int result; // $v0
  __int16 v7; // $v0
  int *v8; // $a0

  v2 = *(_DWORD *)(a1 + 380);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    v3 = *(unsigned __int8 *)(a1 + 312);
    *(_BYTE *)(a1 + 77) = 3;
    if ( v3 == 24 )
      v4 = 61;
    else
      v4 = 24;
    sub_800BB2A4(a1, v4);
  }
  if ( *(_BYTE *)(a1 + 12) != 0 && BYTE1(dword_8006D2DC[2]) == 0 && *(unsigned __int8 *)(v2 + 5) < 2u )
  {
    --*(_WORD *)(a1 + 12);
  }
  else
  {
    v5 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v5;
    if ( v5 == -1 )
    {
      ++*(_BYTE *)(a1 + 7);
      return sub_800268BC(a1, off_800E8DAC);
    }
    *(_WORD *)(a1 + 12) = 60;
    v7 = *(_WORD *)(a1 + 106);
    v8 = &dword_800E847C[*(__int16 *)(a1 + 14)];
    *(_WORD *)(a1 + 110) -= *(_WORD *)v8;
    *(_WORD *)(a1 + 106) = v7 - *((_WORD *)v8 + 1);
  }
  result = *(char *)(a1 + 78);
  if ( *(_BYTE *)(a1 + 78) != 0 )
  {
    *(_BYTE *)(a1 + 78) = 0;
    word_800F12EC = (sub_80025BF8() & 0x3F) - 32;
    word_800F12EE = -(sub_80025BF8() & 0xF);
    sub_800C80F8(a1, 2, word_800F12EC, 0, 21);
    sub_80024104(v2, 4);
    return sub_80029714((unsigned __int8 *)a1, 0xBu, 2);
  }
  return result;
}

