// sub_800E85A0
int __fastcall sub_800E85A0(int a1)
{
  int v2; // $a3
  int result; // $v0
  int v4; // $a2
  int v5; // $a1
  int v6; // $v1
  int v7; // $v1
  __int16 v8; // $v0
  char v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 368);
  v5 = a1 + 136;
  if ( byte_80066CA2 == 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 6);
    if ( v6 == 1 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      LOBYTE(result) = *(_BYTE *)(a1 + 140) - 1;
      *(_BYTE *)(a1 + 140) = result;
      result = (unsigned __int8)result;
      if ( (_BYTE)result == 0 )
      {
        ++*(_BYTE *)(a1 + 6);
        return ((int (*)(void))sub_800E8E30)();
      }
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
      {
        result = 3;
        if ( v6 == 2 )
        {
          if ( *(_BYTE *)(v4 + 5) == 1
            && *(_BYTE *)(v4 + 6) == 0
            && *(unsigned __int8 *)(v2 + 518) < 0x14u
            && *(unsigned __int8 *)(v2 + 518) >= 0x11u )
          {
            if ( *(_BYTE *)(a1 + 313) == 0 )
              return ((int (__fastcall *)(int, int))off_800EA5B8[*(unsigned __int8 *)(a1 + 3)])(a1, v5);
            if ( *(_BYTE *)(a1 + 138) != 0 )
              return ((int (__fastcall *)(int, int))off_800EA5B8[*(unsigned __int8 *)(a1 + 3)])(a1, v5);
            v9 = *(_BYTE *)(a1 + 139);
            *(_BYTE *)(a1 + 138) = 1;
            *(_BYTE *)(a1 + 139) = --v9;
            if ( v9 != 0 )
              return ((int (__fastcall *)(_DWORD, _DWORD))off_800EA5B8[*(unsigned __int8 *)(a1 + 3)])(a1, v5);
          }
          sub_800E8D80(a1, v5);
        }
        else if ( v6 != 3 )
        {
          return result;
        }
        return sub_80025724(a1);
      }
      result = 16;
      if ( *(_BYTE *)(a1 + 6) == 0 )
      {
        *(_BYTE *)(a1 + 6) = 1;
        *(_BYTE *)(a1 + 1) = 0;
        *(_WORD *)(a1 + 14) = 16;
        v7 = *(unsigned __int8 *)(a1 + 3);
        if ( *(_BYTE *)(v2 + 11) != 0 )
        {
          *(_BYTE *)(a1 + 7) = -*((_BYTE *)&dword_800EA57C + *(unsigned __int8 *)(a1 + 3));
          v8 = *(_WORD *)(v2 + 106) - LOWORD(dword_800EA56C[v7]);
        }
        else
        {
          *(_BYTE *)(a1 + 7) = *((_BYTE *)&dword_800EA57C + *(unsigned __int8 *)(a1 + 3));
          v8 = *(_WORD *)(v2 + 106) + LOWORD(dword_800EA56C[v7]);
        }
        *(_WORD *)(a1 + 106) = v8;
        *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + HIWORD(dword_800EA56C[*(unsigned __int8 *)(a1 + 3)]);
        sub_800E8E30(a1, v5, v4);
        *(_WORD *)(a1 + 256) = 0;
        sub_800E8F34(a1);
        sub_800258F0(a1, 2u);
        sub_800258F0(a1, 1u);
        *(_BYTE *)(a1 + 50) = 24;
        return 24;
      }
    }
  }
  return result;
}

