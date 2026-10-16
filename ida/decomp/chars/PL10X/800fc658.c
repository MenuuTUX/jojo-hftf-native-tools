// sub_800FC658
int __fastcall sub_800FC658(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $v0
  int v5; // $a0
  int v6; // $v0
  int v7; // $v0
  char v8; // $v1
  int v9; // $v0
  int v10; // $v0
  char v11; // $v0
  int v12; // $v1

  v2 = *(unsigned __int8 *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v6 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    else
      v6 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v6;
    *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) + 1;
    }
    goto LABEL_32;
  }
  if ( v2 < 2 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v4 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    else
      v4 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v4;
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      if ( *(__int16 *)(v3 + 106) >= *(__int16 *)(a1 + 106) )
      {
LABEL_32:
        v5 = a1;
        return sub_80026A04(v5);
      }
    }
    else if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v3 + 106) )
    {
      v5 = a1;
      return sub_80026A04(v5);
    }
    ++*(_BYTE *)(a1 + 6);
    *(_BYTE *)(v3 + 543) = 1;
    *(_BYTE *)(v3 + 11) = *(_BYTE *)(a1 + 11);
    *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
    sub_800268BC(a1, (int)off_800FD52C);
    v5 = a1;
    return sub_80026A04(v5);
  }
  if ( v2 == 2 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v7 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    else
      v7 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v7;
    *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      sub_80024104(v3, 293);
      sub_800C7194(a1, 1u, 0);
      v8 = *(_BYTE *)(a1 + 6);
      *(_DWORD *)(a1 + 120) = -8192;
      *(_WORD *)(a1 + 12) = 0;
      *(_BYTE *)(a1 + 6) = v8 + 1;
    }
    goto LABEL_32;
  }
  if ( v2 == 3 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v9 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    else
      v9 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v9;
    *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
    v10 = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = v10;
    if ( v10 < 0 )
    {
      v11 = *(_BYTE *)(a1 + 6);
      *(_DWORD *)(a1 + 112) = 0;
      *(_BYTE *)(a1 + 6) = v11 + 1;
    }
    v5 = a1;
    ++*(_WORD *)(a1 + 12);
  }
  else
  {
    v12 = *(unsigned __int8 *)(v3 + 506);
    v5 = a1;
    if ( v12 != 19 )
    {
      ++*(_BYTE *)(a1 + 5);
      goto LABEL_32;
    }
  }
  return sub_80026A04(v5);
}

