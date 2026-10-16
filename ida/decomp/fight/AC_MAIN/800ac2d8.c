// sub_800AC2D8
int __fastcall sub_800AC2D8(int a1, int a2)
{
  int v3; // $s0
  int v4; // $a2
  int v5; // $v1
  int v6; // $a0
  int v7; // $a0
  char v9; // $v1
  int v10; // $a3
  int v11; // $v0
  int v12; // $v0
  bool v13; // dc
  int v14; // $a0
  unsigned __int16 v15; // $a1

  v3 = *(_DWORD *)(a2 + 376);
  v4 = *(_DWORD *)(a2 + 372);
  v5 = *(unsigned __int8 *)(a1 + 312);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24);
  *(_BYTE *)(v3 + 546) = 0;
  *(_BYTE *)(v4 + 546) = 0;
  v7 = v6 + 48 * v5;
  if ( *(_BYTE *)(*(_DWORD *)(a2 + 304) + 52) != 0 )
    return sub_800AC734(a1, a2);
  *(_BYTE *)(v3 + 1) = 1;
  *(_BYTE *)v3 = 1;
  *(_BYTE *)(v3 + 517) = 1;
  v9 = *(_BYTE *)(v4 + 11);
  *(_BYTE *)(v4 + 517) = 1;
  *(_BYTE *)(v3 + 11) = v9;
  *(_DWORD *)(v3 + 104) = *(_DWORD *)(v4 + 104);
  *(_DWORD *)(v3 + 108) = *(_DWORD *)(v4 + 108);
  *(_BYTE *)(v3 + 184) = 0;
  v10 = 0;
  if ( byte_80066C6C != 3 )
  {
    v12 = *(unsigned __int8 *)(a2 + 509);
LABEL_9:
    v13 = v12 == 0;
    v11 = 0;
    if ( v13 )
      goto LABEL_12;
    goto LABEL_10;
  }
  v11 = 0;
  if ( (dword_80066CB4[2] & 4) == 0 )
  {
    if ( (dword_80066CB4[2] & 0x10) != 0 )
    {
LABEL_10:
      v10 = 1;
      goto LABEL_11;
    }
    if ( (dword_80066CB4[2] & 0x100) != 0 )
    {
      v12 = byte_800A30C8;
      goto LABEL_9;
    }
LABEL_11:
    v11 = v10;
  }
LABEL_12:
  if ( v11 == 0 )
    return sub_800B4BA0(v4, 0x1Cu, 0x1Fu);
  if ( (*(_BYTE *)(v7 + 4) & 0x7F) == 2 )
  {
    *(_BYTE *)(v3 + 508) = 1;
    *(_BYTE *)(v4 + 508) = 1;
    sub_800B4AD0(v4, 0x1Fu);
    v14 = v3;
    v15 = 31;
  }
  else
  {
    *(_BYTE *)(v3 + 508) = 0;
    *(_BYTE *)(v4 + 508) = 0;
    sub_800B4AD0(v4, 0x1Cu);
    v14 = v3;
    v15 = 28;
  }
  return sub_800B4AD0(v14, v15);
}

