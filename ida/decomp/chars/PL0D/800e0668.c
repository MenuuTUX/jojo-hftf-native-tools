// sub_800E0668
int __fastcall sub_800E0668(int a1)
{
  unsigned __int8 *v2; // $s3
  int v3; // $s2
  int v4; // $v1
  __int16 v5; // $a2
  int v6; // $v1
  int result; // $v0
  char v8; // $v1
  bool v9; // dc
  int *v10; // $a1
  char v11; // $v0
  int v12; // $v0

  v2 = (unsigned __int8 *)(a1 + 136);
  v3 = *(_DWORD *)(a1 + 128);
  if ( byte_80066CA2 != 0 )
  {
    *(_DWORD *)(a1 + 104) = *(_DWORD *)(v3 + 104);
    *(_DWORD *)(a1 + 108) = *(_DWORD *)(v3 + 108);
  }
  if ( *(_BYTE *)(v3 + 78) == 1 )
  {
    v4 = SLOWORD(dword_800E2740[*(unsigned __int8 *)(a1 + 139)]) >> 6;
    *(_WORD *)(v3 + 180) = SLOWORD(dword_800E2340[*(unsigned __int8 *)(a1 + 138)]) >> 6;
    *(_WORD *)(v3 + 182) = v4;
    *(_BYTE *)(a1 + 138) += *((_BYTE *)dword_800E2B70 + (sub_80025BF8() & 7));
    v2[3] += *((_BYTE *)&dword_800E2B70[2] + (sub_80025BF8() & 7));
  }
  else
  {
    *(_WORD *)(v3 + 180) = 0;
    *(_WORD *)(v3 + 182) = 0;
    *(_BYTE *)(a1 + 138) = 0;
    *(_BYTE *)(a1 + 139) = 0;
  }
  v5 = word_800E5694 - HIWORD(dword_80066CE8);
  if ( (__int16)(word_800E5694 - HIWORD(dword_80066CE8)) >= -192 )
  {
    if ( v5 >= 576 )
      v5 = 575;
  }
  else
  {
    v5 = -192;
  }
  if ( (byte_80066C60 & 0xF) == 0 && *(_BYTE *)(v3 + 400) != 0 )
    sub_800242AC(a1, 288, v5);
  v6 = *(unsigned __int8 *)(a1 + 6);
  if ( v6 == 1 )
  {
LABEL_21:
    sub_800E1254(a1);
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      if ( *(_BYTE *)(a1 + 7) == 1 )
      {
        sub_80026A04(a1);
        if ( *(_BYTE *)(v3 + 78) == 2 )
        {
          v9 = *(__int16 *)(v3 + 260) >= 112;
          *(_BYTE *)(v3 + 78) = 0;
          if ( v9 )
            v10 = (int *)off_800E31C8;
          else
            v10 = (int *)off_800E31C4;
          sub_800268BC(a1, (int)v10);
        }
      }
    }
    else
    {
      *(_WORD *)(a1 + 238) += 8;
      if ( *(char *)(a1 + 238) >= 64 )
      {
        v8 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 238) = 63;
        *(_BYTE *)(a1 + 176) = 0;
        *(_BYTE *)(a1 + 7) = v8 + 1;
        sub_80026AFC(a1);
      }
    }
    result = 63;
    if ( *(_BYTE *)(v3 + 396) != 0 )
    {
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v11 = *(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 6) = v11 + 1;
      return sub_800268BC(a1, off_800E31BC);
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 6) < 2u )
  {
    result = 63;
    if ( *(_BYTE *)(a1 + 6) != 0 )
      return result;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 6) = 1;
    *(_WORD *)(a1 + 238) = 0;
    *(_BYTE *)(a1 + 176) = -125;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) + 1;
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
    *(_DWORD *)(a1 + 104) = *(_DWORD *)(v3 + 104);
    *(_DWORD *)(a1 + 108) = *(_DWORD *)(v3 + 108) + 7340032;
    sub_800268BC(a1, off_800E31BC);
    goto LABEL_21;
  }
  result = 3;
  if ( v6 == 2 )
  {
    sub_800E1254(a1);
    *(_WORD *)(a1 + 238) -= 12;
    result = *(char *)(a1 + 238);
    if ( result <= 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 3) = *((_BYTE *)&loc_800DF040 + 2 * *(unsigned __int8 *)(v3 + 397));
      *(_BYTE *)(a1 + 4) = *((_BYTE *)&loc_800DF040 + 2 * *(unsigned __int8 *)(v3 + 397) + 1);
      *v2 = 0;
      v2[1] = 0;
      return ((int (__fastcall *)(int))off_800E2B50[*(unsigned __int8 *)(a1 + 3)])(a1);
    }
  }
  else if ( v6 == 3 )
  {
    if ( sub_800E12E4(a1) != 0 )
    {
      return sub_800E0B10(a1);
    }
    else
    {
      v12 = *v2;
      v9 = v12 == 0;
      result = v12 - 1;
      if ( v9 )
      {
        if ( v2[1] == 0 && *(_BYTE *)(a1 + 313) != 0 )
        {
          *v2 = 4;
          v2[1] = 1;
        }
        return ((int (__fastcall *)(int))off_800E2B60[*(unsigned __int8 *)(a1 + 3)])(a1);
      }
      else
      {
        *v2 = result;
      }
    }
  }
  return result;
}

