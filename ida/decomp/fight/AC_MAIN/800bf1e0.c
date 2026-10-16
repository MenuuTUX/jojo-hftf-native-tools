// sub_800BF1E0
int __fastcall sub_800BF1E0(int a1, char a2)
{
  int v4; // $s2
  int v5; // $s4
  bool v6; // dc
  int result; // $v0
  int v8; // $a0
  int v9; // $s1
  int v10; // $v1
  int v11; // $a1
  int v12; // $a2
  int v13; // $a0
  BOOL v14; // $v0
  int v15; // $a0

  v4 = *(_DWORD *)(a1 + 264);
  v5 = *(_DWORD *)(a1 + 368);
  if ( v4 != 0 )
  {
    v6 = sub_800BB784(a1);
    result = 0;
    if ( v6 )
      return result;
    v8 = *(unsigned __int8 *)(a1 + 335);
    v9 = *((char *)*(&off_800CBBC0 + (a2 & 0x7F)) + v8);
    if ( v9 != -1 )
    {
      if ( a2 < 0 )
        v9 = -v9;
      if ( *(_BYTE *)(a1 + 262) == 0 )
        v9 = -v9;
      v10 = *(unsigned __int8 *)(a1 + 355);
      *(_BYTE *)(a1 + 335) = v8 + 1;
      if ( v10 != 0 )
        return 0;
      if ( *(_BYTE *)(a1 + 507) != 2
        || *(_BYTE *)(a1 + 314) != 0
        || *(_BYTE *)(a1 + 517) == 0
        || *(_BYTE *)(v5 + 6) != 1
        || (v6 = sub_800C25DC(v5, -48, 64), result = 0, !v6) )
      {
        *(_WORD *)(a1 + 106) += v9;
        if ( *(_BYTE *)(v4 + 26) != 2 || (result = 0, *(_BYTE *)(v4 + 347) != 0) )
        {
          v11 = *(_DWORD *)(v4 + 368);
          if ( *(_BYTE *)(v4 + 517) == 0 || *(__int16 *)(v4 + 110) < 36 || (result = 0, *(__int16 *)(v11 + 110) < 36) )
          {
            if ( *(_BYTE *)(a1 + 6) != 1 )
              goto LABEL_27;
            if ( *(_BYTE *)(a1 + 507) != 2 )
            {
              if ( *(_BYTE *)(a1 + 517) != 0 )
              {
                result = 0;
                if ( *(_BYTE *)(a1 + 314) == 0 )
                  return result;
              }
              goto LABEL_27;
            }
            if ( *(_BYTE *)(a1 + 314) != 0 || (result = 0, *(_BYTE *)(v5 + 6) != 1) )
            {
LABEL_27:
              if ( *(_BYTE *)(a1 + 6) == 0 && *(_BYTE *)(a1 + 506) == 12 && *(_BYTE *)(a1 + 314) == 0 )
              {
                result = 0;
                if ( *(_BYTE *)(a1 + 507) != 0 )
                  return result;
              }
              v12 = 0;
              if ( *(_BYTE *)(v4 + 507) == 2 && *(_BYTE *)(v11 + 595) != 0 && *(_BYTE *)(v11 + 596) != 0 )
                v12 = *(unsigned __int8 *)(v11 + 596);
              v13 = *(__int16 *)(a1 + 106);
              if ( SHIWORD(dword_80066CE8) + 352 < v13 || (char)v12 == 2 )
              {
                sub_800BF4CC(v4, (__int16)v9, v12);
                return 0;
              }
              v14 = v13 < SHIWORD(dword_80066CE8) + 32;
              v15 = v4;
              if ( !v14 )
              {
                result = 0;
                if ( (char)v12 != 1 )
                  return result;
                v15 = v4;
              }
              sub_800BF5AC(v15, (__int16)v9, v12);
              return 0;
            }
          }
        }
      }
      return result;
    }
  }
  return 1;
}

