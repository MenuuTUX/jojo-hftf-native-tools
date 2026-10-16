// sub_800AC46C
int __fastcall sub_800AC46C(int a1, int a2)
{
  int v4; // $s1
  int v5; // $a1
  int v6; // $v1
  int v7; // $a0
  int v8; // $s2
  int result; // $v0
  int v10; // $v1
  int v11; // $a0
  unsigned __int16 v12; // $a1
  int v13; // $a0
  int v14; // $v0
  int v15; // $v0
  bool v16; // dc
  unsigned __int16 v17; // $a1

  v4 = *(_DWORD *)(a2 + 372);
  v5 = *(_DWORD *)(a2 + 376);
  v6 = *(unsigned __int8 *)(a1 + 312);
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24);
  *(_BYTE *)(v5 + 546) = 1;
  *(_BYTE *)(v4 + 546) = 1;
  v8 = v7 + 48 * v6;
  if ( *(_BYTE *)(a2 + 509) == 0 && *(_BYTE *)(*(_DWORD *)(a2 + 304) + 51) == 2 )
    return sub_800AC828(a1, a2);
  v10 = *(_BYTE *)(v8 + 4) & 0x7F;
  if ( (*(_BYTE *)(v8 + 4) & 0x7F) != 0 )
  {
    if ( v10 == 1 )
    {
      v11 = v5;
      v12 = 50;
    }
    else
    {
      v11 = v5;
      if ( v10 != 2 )
        goto LABEL_11;
      v12 = 53;
    }
  }
  else
  {
    v11 = v5;
    v12 = 56;
  }
  sub_800B4AD0(v11, v12);
LABEL_11:
  result = 3;
  if ( *(_BYTE *)(a2 + 507) == 2 )
    return result;
  v13 = 0;
  if ( byte_80066C6C != 3 )
  {
    v15 = *(unsigned __int8 *)(a2 + 509);
LABEL_18:
    v16 = v15 == 0;
    v14 = 0;
    if ( v16 )
      goto LABEL_21;
    goto LABEL_19;
  }
  v14 = 0;
  if ( (dword_80066CB4[2] & 4) == 0 )
  {
    if ( (dword_80066CB4[2] & 0x10) != 0 )
    {
LABEL_19:
      v13 = 1;
      goto LABEL_20;
    }
    if ( (dword_80066CB4[2] & 0x100) != 0 )
    {
      v15 = byte_800A30C8;
      goto LABEL_18;
    }
LABEL_20:
    v14 = v13;
  }
LABEL_21:
  if ( v14 == 0 )
    return sub_800B4B58(v4, 0x32u, 0x35u);
  if ( (*(_BYTE *)(v8 + 4) & 0x7F) == 2 )
    v17 = 53;
  else
    v17 = 50;
  return sub_800B4AD0(v4, v17);
}

