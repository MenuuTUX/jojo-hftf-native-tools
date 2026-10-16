// sub_800E56A8
void __fastcall sub_800E56A8(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  __int16 v7; // $v0
  int v8; // $v1
  int v9; // $s0
  int v10; // $s1
  int v11; // $v0
  int v12; // $v0
  int *v13; // $a1

  *(_WORD *)(v9 + 14) = v7;
  if ( v8 == 0 )
  {
    v11 = *(_BYTE *)(v9 + 610) != 0 ? *(_WORD *)(v9 + 460) & 0x8000 : *(_WORD *)(v9 + 460) & 0x2000;
    if ( v11 != 0 )
      *(_WORD *)(v9 + 12) = 3;
  }
  v12 = *(unsigned __int16 *)(v9 + 12) - 1;
  *(_WORD *)(v9 + 12) = v12;
  if ( v12 << 16 != 0 )
  {
    sub_80026A04(v9);
  }
  else
  {
    ++*(_BYTE *)(v9 + 7);
    *(_BYTE *)(v10 + 543) = 1;
    if ( *(_BYTE *)(v9 + 610) != 0 )
      v13 = (int *)off_800EC908;
    else
      v13 = (int *)off_800EC904;
    sub_800268BC(v9, (int)v13);
  }
  __asm { jr      $ra }
}

