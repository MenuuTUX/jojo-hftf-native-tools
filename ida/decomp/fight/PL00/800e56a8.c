// sub_800E56A8
void __fastcall sub_800E56A8(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  char v9; // $v0
  int v10; // $s0
  unsigned __int16 *v11; // $s1
  int v12; // $s3

  if ( (v9 & 0xB0) != 0 && *v11 < 0x97u )
  {
    sub_80026A04(v10);
  }
  else
  {
    *(_BYTE *)(v10 + 7) = 4;
    *(_BYTE *)(v12 + 543) = 1;
    sub_80029714((unsigned __int8 *)v10, 0, 1);
    sub_80024104(v10, 278);
    if ( *v11 < 0x1Eu )
      *(_BYTE *)(v10 + 519) = 0;
    if ( *v11 < 0x3Cu )
      *(_BYTE *)(v10 + 519) = 1;
    if ( *v11 >= 0x78u )
    {
      *(_BYTE *)(v10 + 519) = 3;
      *(_WORD *)(v10 + 14) = 1;
    }
    else
    {
      *(_BYTE *)(v10 + 519) = 2;
    }
    sub_800BB2A4(v10, *((_BYTE *)&dword_800E7E10 + *(unsigned __int8 *)(v10 + 519)));
    sub_800BB30C(v10);
    sub_800268BC(v10, (int)off_800EBC18);
    if ( *(_WORD *)(v10 + 14) != 0 )
      *(_BYTE *)(v10 + 316) = 0;
  }
  __asm { jr      $ra }
}

