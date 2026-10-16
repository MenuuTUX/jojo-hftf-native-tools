// sub_800A5370
void __fastcall sub_800A5370(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  int v13; // $a2
  __int16 v14; // $a0
  _BYTE *v15; // $v0
  __int16 v16; // $v0

  if ( byte_80066C6F != 0 )
  {
    v13 = *(char *)(a1 + 310);
    if ( byte_8006D2D0[v13 + 14] == 0 )
      JUMPOUT(0x800A53D8);
    v14 = *((_WORD *)dword_800A575C + v13);
    a6 = 16908290;
    LOWORD(a5) = v14;
    HIWORD(a5) = LOWORD(dword_80066CC8[1]) + 4;
    v15 = (_BYTE *)sub_800BC20C(byte_8006D2D0[*(char *)(a1 + 310) + 14]);
    sub_80012048((int)&a5, v15);
    v16 = *((_WORD *)dword_800A575C + *(char *)(a1 + 310));
    HIWORD(a5) = LOWORD(dword_80066CC8[1]) + 4;
    a6 = 2;
    LOWORD(a5) = v16 + 24;
    JUMPOUT(0x800A549C);
  }
  __asm { jr      $ra }
}

