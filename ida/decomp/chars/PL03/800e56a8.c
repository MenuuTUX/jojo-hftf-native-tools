// sub_800E56A8
void __fastcall sub_800E56A8(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  char v7; // $v0
  int v8; // $s0
  int v9; // $s1
  int *v10; // $a1

  *(_BYTE *)(v9 + 8) = v7 + 1;
  if ( sub_800B2738(v8) )
  {
    if ( (unsigned int)*(unsigned __int8 *)(v8 + 518) - 13 >= 2 )
      v10 = (int *)off_800ED6D4;
    else
      v10 = (int *)off_800ED6C0;
    sub_800268BC(v8, (int)v10);
    if ( *(_WORD *)(v8 + 14) != 0 )
    {
      *(_BYTE *)(v8 + 8) = 16;
      *(_BYTE *)(v9 + 9) = 0;
    }
    else
    {
      *(_BYTE *)(v8 + 8) = 16;
      *(_BYTE *)(v9 + 9) = 1;
    }
  }
  __asm { jr      $ra }
}

