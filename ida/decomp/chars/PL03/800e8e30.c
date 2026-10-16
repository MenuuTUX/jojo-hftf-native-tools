// sub_800E8E30
int __fastcall sub_800E8E30(int a1)
{
  int v2; // $s2
  unsigned __int8 v3; // $s0
  int v4; // $v1
  unsigned __int8 v5; // $a0
  int v6; // $v0
  unsigned __int8 *v7; // $v1
  int v8; // $v1
  char v9; // $s0
  int result; // $v0

  v2 = a1 + 136;
  v3 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 11) = (v3 & 0x80u) == 0;
  sub_800268BC(a1, (int)off_800ED754);
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 248) = -64 - v3;
  if ( v4 == 0 )
    *(_BYTE *)(a1 + 248) = -64 - v3 + 0x80;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = (unsigned __int8 *)dword_800EA594 + 2 * v6;
    ++v5;
    if ( v3 >= (unsigned int)*v7 )
      break;
    v6 = v5;
    if ( v5 >= 9u )
      goto LABEL_10;
  }
  v3 = v7[1];
LABEL_10:
  v8 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 256) += v3;
  if ( v8 == 17 )
    v9 = v3 + 100;
  else
    v9 = v3 + 95;
  result = sub_800BB2A4(a1, v9);
  *(_BYTE *)(v2 + 2) = 0;
  return result;
}

