// sub_800B5068
void __fastcall sub_800B5068(int a1, int a2)
{
  int v3; // $a1
  int v4; // $a0
  int v5; // $s1
  int v6; // $a2
  int v7; // $s0
  int v8; // $s0
  int v9; // $v1

  v3 = a1 + 8 * a2 + 268;
  v4 = *(_DWORD *)(v3 + 4);
  v5 = *(_DWORD *)(v4 + 368);
  if ( v4 != 0 && v5 != 0 && *(_BYTE *)(v3 + 2) != 0 )
  {
    v6 = *(unsigned __int8 *)(v3 + 3);
    v7 = *((__int16 *)dword_800CB378 + v6);
    if ( v7 == -1 )
    {
      *(_BYTE *)(v3 + 2) = 0;
      return;
    }
    *(_BYTE *)(v3 + 3) = v6 + 1;
    v8 = v7 << 8;
    if ( *(_BYTE *)(v4 + 26) == 2 && *(_BYTE *)(v4 + 347) != 0 )
    {
      sub_800B51BC(a1, v3);
      return;
    }
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v8 = -v8;
    v9 = *(unsigned __int8 *)(v4 + 507);
    *(_DWORD *)(v4 + 104) += v8;
    if ( v9 == 2 )
    {
      if ( *(_BYTE *)(v5 + 314) == 0 && !sub_800C25DC(v4, -48, 64) )
        goto LABEL_18;
    }
    else if ( v9 != 0 || *(_BYTE *)(*(_DWORD *)(v4 + 304) + 32) == 0 && *(_BYTE *)(v4 + 311) != 8 )
    {
LABEL_18:
      *(_DWORD *)(v5 + 104) += v8;
    }
  }
}

