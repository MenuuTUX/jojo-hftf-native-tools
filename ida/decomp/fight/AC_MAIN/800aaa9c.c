// sub_800AAA9C
BOOL __fastcall sub_800AAA9C(int a1, int a2, __int16 a3, __int16 a4)
{
  int v6; // $s0
  BOOL result; // $v0
  int v8; // $s1
  __int16 v9; // $a3
  __int16 v10; // $a1
  __int16 *v11; // $t1
  __int16 v12; // $t2
  __int16 *v13; // $a0
  __int16 v14; // $a2
  __int16 v15; // $v1
  __int16 v16; // $t0
  __int16 v17; // $a3
  __int16 v18; // $a1

  v6 = a3;
  result = false;
  if ( a3 != 0 )
  {
    v8 = a4;
    if ( a4 == 0 || sub_800ABB0C(a2, 0) == 0 )
      return false;
    v9 = *(_WORD *)(a1 + 106);
    v10 = *(_WORD *)(a2 + 106);
    v11 = (__int16 *)((char *)*(&off_800CAFB0 + *(char *)(a1 + 310)) + 8 * v6);
    v12 = v11[1];
    v13 = (__int16 *)((char *)*(&off_800CAFB0 + *(char *)(a2 + 310)) + 8 * v8);
    v14 = v13[1];
    v15 = *v11;
    v16 = *v13;
    v17 = *(_BYTE *)(a1 + 11) != 0 ? v9 - (v12 + v15) : v9 + v15;
    v18 = *(_BYTE *)(a2 + 11) != 0 ? v10 - (v14 + v16) : v10 + v16;
    return (unsigned __int16)(v12 + v14) >= (unsigned int)(unsigned __int16)(v18 - v17 + v14)
        && (unsigned __int16)(v11[3] + v13[3]) >= (unsigned int)(unsigned __int16)(*(_WORD *)(a2 + 110)
                                                                                 + v13[2]
                                                                                 - (*(_WORD *)(a1 + 110)
                                                                                  + v11[2])
                                                                                 + v13[3]);
  }
  return result;
}

