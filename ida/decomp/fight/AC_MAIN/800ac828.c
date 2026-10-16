// sub_800AC828
int __fastcall sub_800AC828(int a1, int a2)
{
  int v3; // $a1
  int v4; // $v1
  int v5; // $s0
  int v6; // $a0
  int v7; // $a1
  int v8; // $a3
  int v9; // $v0
  int v10; // $v0
  bool v11; // dc
  int v13; // $a0
  unsigned __int16 v14; // $a1

  v3 = *(unsigned __int8 *)(a1 + 312);
  v4 = *(_DWORD *)(a1 + 300);
  v5 = *(_DWORD *)(a2 + 372);
  v6 = *(_DWORD *)(a2 + 376);
  v7 = *(_DWORD *)(v4 + 24) + 48 * v3;
  v8 = 0;
  if ( byte_80066C6C != 3 )
  {
    v10 = *(unsigned __int8 *)(a2 + 509);
LABEL_7:
    v11 = v10 == 0;
    v9 = 0;
    if ( v11 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v9 = 0;
  if ( (dword_80066CB4[2] & 4) == 0 )
  {
    if ( (dword_80066CB4[2] & 0x10) != 0 )
    {
LABEL_8:
      v8 = 1;
      goto LABEL_9;
    }
    if ( (dword_80066CB4[2] & 0x100) != 0 )
    {
      v10 = byte_800A30C8;
      goto LABEL_7;
    }
LABEL_9:
    v9 = v8;
  }
LABEL_10:
  if ( v9 == 0 )
    return sub_800B4BA0(*(_DWORD *)(a2 + 372), 0x32u, 0x35u);
  if ( (*(_BYTE *)(v7 + 4) & 0x7F) == 2 )
  {
    sub_800B4AD0(v6, 0x35u);
    v13 = v5;
    v14 = 53;
  }
  else
  {
    sub_800B4AD0(v6, 0x32u);
    v13 = v5;
    v14 = 50;
  }
  return sub_800B4AD0(v13, v14);
}

