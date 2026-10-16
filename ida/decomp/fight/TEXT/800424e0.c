// SsVabTransBodyPartly
int __fastcall SsVabTransBodyPartly(__int16 *a1, unsigned int a2, unsigned __int16 a3)
{
  int v6; // $s0
  int v7; // $v0
  int v8; // $s1
  unsigned int v9; // $s0
  int result; // $v0
  unsigned int v11; // $a2

  if ( a3 >= 0x11u || byte_80098560[(__int16)a3] != 2 )
    goto LABEL_7;
  v6 = (__int16)a3;
  if ( dword_80098538 == 0 )
  {
    v7 = dword_80098578[v6];
    word_80062950 = a3;
    dword_80098538 = v7;
    SpuSetTransferMode(0);
    if ( SpuSetTransferStartAddr(dword_800985C0[v6]) == 0 )
    {
      dword_80098538 = 0;
      word_80062950 = -1;
LABEL_7:
      spu_setInTransfer(0);
      return -1;
    }
  }
  v8 = word_80062950;
  v9 = a2;
  if ( word_80062950 != (__int16)a3 )
    goto LABEL_7;
  if ( dword_80098538 < a2 )
    v9 = dword_80098538;
  spu_setInTransfer(1);
  SpuWritePartly(a1, v9, v11);
  dword_80098538 -= v9;
  result = -2;
  if ( dword_80098538 == 0 )
  {
    word_80062950 = -1;
    dword_80098538 = 0;
    byte_80098560[v8] = 1;
    return v8;
  }
  return result;
}

