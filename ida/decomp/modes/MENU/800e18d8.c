// sub_800E18D8
int __fastcall sub_800E18D8(int a1, unsigned int a2)
{
  int v2; // $t0
  int v3; // $a3
  unsigned int v4; // $a2
  BOOL i; // $v0
  unsigned int j; // $a3
  __int16 v7; // $v1
  _WORD v9[3]; // [sp+10h] [-8h] BYREF
  char v10; // [sp+16h] [-2h]
  char v11; // [sp+17h] [-1h]

  if ( a2 >= 0x708 )
    a2 = 1800;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( a2 < 0xA )
    goto LABEL_7;
  do
  {
    a2 -= 10;
    v4 += 16;
  }
  while ( a2 >= 0xA );
  for ( i = v4 < 0xA0; ; i = v4 < 0xA0 )
  {
    v3 += 256;
    if ( i )
      break;
    v4 -= 160;
LABEL_7:
    ;
  }
  for ( j = v3 - 256; j >= 0xA00; v2 += 4096 )
    j -= 2560;
  v9[0] = *(_WORD *)(a1 + 106) - 20;
  v7 = *(_WORD *)(a1 + 110);
  v9[2] = 3;
  v10 = 4;
  v11 = 1;
  v9[1] = v7 + 121;
  return sub_80012048((int)v9, (_BYTE *)(v2 + a2 + v4 + j));
}

