// sub_800FAEA8
void sub_800FAEA8()
{
  int v0; // $v0
  int v1; // $v1
  int v2; // $s0
  int v3; // $s1
  int v4; // $s2
  unsigned __int16 v5; // $v0
  bool v6; // dc
  int *v7; // $a1
  char v8; // $v0
  char v9; // $v0
  int v10; // $v1
  __int16 v11; // $v0
  char v12; // $v0

  *(_DWORD *)(v2 + 104) += ((int)((unsigned __int64)((v0 << 16) * (__int64)v1) >> 32) >> 2) - ((__int16)v0 >> 15);
  v5 = *(_WORD *)(v2 + 238) + 4;
  *(_WORD *)(v2 + 238) = v5;
  if ( v5 >= 0x80u )
    *(_WORD *)(v2 + 238) = 127;
  v6 = (unsigned int)*(unsigned __int16 *)(v2 + 238) - 61 >= 7;
  *(_WORD *)(v2 + 240) = *(_WORD *)(v2 + 238);
  if ( v6 )
    v7 = (int *)off_800FDA20;
  else
    v7 = (int *)off_800FDA24;
  sub_800268BC(v2, (int)v7);
  if ( *(unsigned __int16 *)(v2 + 238) >= 0x3Fu )
    v8 = *(_BYTE *)(v4 + 50) - 1;
  else
    v8 = *(_BYTE *)(v4 + 50) + 1;
  *(_BYTE *)(v2 + 50) = v8;
  if ( *(__int16 *)(v2 + 110) < -32 || *(_WORD *)(v2 + 238) == 127 )
  {
    v9 = *(_BYTE *)(v3 + 4) + 1;
    *(_BYTE *)(v3 + 4) = v9;
    if ( v9 == 3 )
    {
      v12 = *(_BYTE *)(v2 + 7);
      *(_WORD *)(v2 + 238) = 0;
      *(_WORD *)(v2 + 240) = 0;
      *(_BYTE *)(v2 + 7) = v12 + 1;
    }
    else
    {
      v10 = *(unsigned __int8 *)(v2 + 4);
      *(_BYTE *)(v2 + 7) = 1;
      if ( v10 != 0 )
        v11 = *(_WORD *)(v2 + 14) - 1;
      else
        v11 = *(_WORD *)(v2 + 14) + 1;
      *(_WORD *)(v2 + 14) = v11;
    }
  }
  JUMPOUT(0x800FAFF4);
}

