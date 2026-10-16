// sub_800FAEA8
void __fastcall sub_800FAEA8(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v8; // $v0
  int v9; // $s0
  int v10; // $v1
  unsigned __int8 v11; // $v0

  v10 = v8;
  if ( v8 != 0 )
  {
    *(_DWORD *)(v8 + 128) = v9;
    *(_BYTE *)(v8 + 4) = 1;
    v11 = *(_BYTE *)(v9 + 408) + 1;
    *(_BYTE *)(v9 + 408) = v11;
    *(_BYTE *)(v10 + 8) = v11 >= 8u;
  }
  __asm { jr      $ra }
}

