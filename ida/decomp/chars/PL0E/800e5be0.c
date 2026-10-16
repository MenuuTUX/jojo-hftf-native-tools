// sub_800E5BE0
int __fastcall sub_800E5BE0(int a1)
{
  int v2; // $a0
  int v3; // $s1
  __int16 v4; // $v0
  int result; // $v0
  char v6; // $v0
  int *v7; // $v0
  int v8; // $v0
  bool v9; // dc
  char v10; // $v0
  int v11; // $v1
  unsigned int v12; // $v1
  int v13; // $a0
  char v14; // $v0
  int v15; // $v1
  int v16; // $v0
  __int16 **v17; // $v1
  int v18; // $v1
  int v19; // $v1
  int v20; // $v0
  int v21; // $v1
  int v22; // $a0
  int v23; // $v1

  v2 = *(__int16 *)(a1 + 14);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      *(_BYTE *)(a1 + 7) = 1;
      result = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 0, 9);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = a1;
      return result;
    }
    *(_BYTE *)(a1 + 1) = 1;
    if ( byte_80066CA2 != 0 )
    {
      result = *(unsigned __int8 *)(v3 + 361);
      if ( *(_BYTE *)(v3 + 361) != 0 )
        return result;
      v8 = *(unsigned __int8 *)(a1 + 9);
      v9 = v8 != 0;
      v10 = v8 - 1;
      if ( !v9 )
      {
        if ( *(_BYTE *)(a1 + 6) != 0 )
        {
          result = *(unsigned __int8 *)(a1 + 6) < 3u;
          if ( *(unsigned __int8 *)(a1 + 6) >= 3u )
            return result;
LABEL_53:
          LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = result;
          result = (__int16)result;
          if ( (__int16)result != -1 )
            return result;
          goto LABEL_54;
        }
        v11 = *(unsigned __int8 *)(a1 + 313);
        result = 3;
        if ( *(_BYTE *)(a1 + 313) == 0 )
          return result;
        if ( v11 == 3 || v11 == 5 )
        {
LABEL_54:
          v22 = a1;
          goto LABEL_55;
        }
        *(_BYTE *)(a1 + 6) = 2;
        *(_WORD *)(a1 + 12) = 6;
        goto LABEL_41;
      }
      *(_BYTE *)(a1 + 9) = v10;
    }
    v12 = *(unsigned __int8 *)(a1 + 6);
    result = v12 < 2;
    if ( v12 == 1 )
    {
      sub_80026A04(a1);
      sub_80026A04(a1);
      v23 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 108) = v23;
      *(_BYTE *)(a1 + 1) = (byte_80066C60 ^ 1) & 1;
      goto LABEL_53;
    }
    if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
    {
      result = 2;
      if ( v12 != 2 )
        return result;
      goto LABEL_53;
    }
    if ( *(_BYTE *)(a1 + 6) != 0 )
      return result;
    sub_80026A04(a1);
    v13 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
    v9 = *(__int16 *)(a1 + 110) >= 35;
    *(_DWORD *)(a1 + 104) += v13;
    if ( v9 || *(_BYTE *)(a1 + 3) == 3 )
    {
      v18 = *(unsigned __int8 *)(a1 + 313);
      if ( *(_BYTE *)(a1 + 313) == 0 )
      {
        v22 = a1;
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
        {
          if ( *(_BYTE *)(a1 + 3) == 3 )
          {
            if ( sub_800E64E0(a1) == 2 )
            {
              result = *(_DWORD *)(a1 + 116);
              if ( result > 0 )
                return result;
            }
            result = sub_800E64E0(a1);
            v22 = a1;
            if ( result == 0 )
              return result;
          }
          else
          {
            result = sub_800E6498(a1);
            v22 = a1;
            if ( result == 0 )
              return result;
          }
        }
LABEL_55:
        ++*(_BYTE *)(v22 + 5);
        return sub_80025A50(v22, 2u);
      }
      if ( v18 != 3 && v18 != 5 )
      {
        v21 = *(unsigned __int8 *)(a1 + 3);
        *(_BYTE *)(a1 + 6) = 2;
        *(_WORD *)(a1 + 12) = 14;
        if ( v21 == 3 )
          sub_80029714((unsigned __int8 *)v3, 0xBu, 4);
LABEL_41:
        v16 = *(char *)(a1 + 78);
        v17 = off_800E7124;
        goto LABEL_42;
      }
      *(_WORD *)(a1 + 12) = 16;
      v19 = *(_DWORD *)(a1 + 112);
      ++*(_BYTE *)(a1 + 6);
      v20 = *(_DWORD *)(a1 + 116);
      v19 >>= 1;
      *(_DWORD *)(a1 + 112) = v19;
      *(_DWORD *)(a1 + 112) = -v19;
      *(_DWORD *)(a1 + 116) = v20 >> 1;
      v16 = *(char *)(a1 + 78);
      v17 = (__int16 **)&off_800E70C4;
    }
    else
    {
      *(_WORD *)(a1 + 110) = 35;
      v14 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 16;
      v15 = *(_DWORD *)(a1 + 116);
      *(_BYTE *)(a1 + 6) = v14 + 1;
      *(_DWORD *)(a1 + 116) = -(v15 >> 1);
      *(_DWORD *)(a1 + 112) = v13 >> 1;
      v16 = *(char *)(a1 + 78);
      v17 = (__int16 **)&off_800E70C4;
    }
LABEL_42:
    v7 = (int *)&v17[v16];
    return sub_800268BC(a1, *v7);
  }
  if ( *(_BYTE *)(a1 + 4) == 3 && v2 < 12 )
  {
    *(_BYTE *)(a1 + 1) = 1;
  }
  else if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 1) = 0;
  }
  v4 = *(_WORD *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v4;
  if ( v4 == 6 )
  {
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
  }
  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    sub_80026A04(a1);
    result = *(char *)(a1 + 77);
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      v6 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 238) = 95;
      *(_WORD *)(a1 + 240) = 95;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      *(_WORD *)(a1 + 30) = 24 * *(char *)(v3 + 310) + 222;
      v7 = (int *)(&off_800E7000 + *((char *)dword_800E6BCC + *(unsigned __int8 *)(a1 + 8)));
      return sub_800268BC(a1, *v7);
    }
  }
  return result;
}

