// sub_800FAEA8
BOOL __fastcall sub_800FAEA8(_WORD *a1, int a2, int a3, int a4)
{
  __int16 v4; // $t0
  int v5; // $t1
  int v6; // $t2

  return a3 + a2 >= (unsigned __int16)(*(_WORD *)(v6 + 106) - *a1 - v4)
      && (unsigned __int16)a1[3] + *(unsigned __int16 *)(a4 + 6) >= (unsigned __int16)(*(_WORD *)(v6 + 110)
                                                                                     + a1[2]
                                                                                     - (*(_WORD *)(v5 + 110)
                                                                                      + *(_WORD *)(a4 + 4))
                                                                                     + a1[3]);
}

