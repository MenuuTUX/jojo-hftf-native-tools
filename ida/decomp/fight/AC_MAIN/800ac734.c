// sub_800AC734
int __fastcall sub_800AC734(int a1, int a2)
{
  int v3; // $a0
  int v4; // $a3
  int v5; // $v0
  int v6; // $v0
  bool v7; // dc
  unsigned __int16 v9; // $a1

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  v4 = 0;
  if ( byte_80066C6C != 3 )
  {
    v6 = *(unsigned __int8 *)(a2 + 509);
LABEL_7:
    v7 = v6 == 0;
    v5 = 0;
    if ( v7 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v5 = 0;
  if ( (dword_80066CB4[2] & 4) == 0 )
  {
    if ( (dword_80066CB4[2] & 0x10) != 0 )
    {
LABEL_8:
      v4 = 1;
      goto LABEL_9;
    }
    if ( (dword_80066CB4[2] & 0x100) != 0 )
    {
      v6 = byte_800A30C8;
      goto LABEL_7;
    }
LABEL_9:
    v5 = v4;
  }
LABEL_10:
  if ( v5 == 0 )
    return sub_800B4B58(a2, 0x1Cu, 0x1Fu);
  if ( (*(_BYTE *)(v3 + 4) & 0x7F) == 2 )
  {
    *(_BYTE *)(a2 + 508) = 1;
    v9 = 31;
  }
  else
  {
    *(_BYTE *)(a2 + 508) = 0;
    v9 = 28;
  }
  return sub_800B4AD0(a2, v9);
}

