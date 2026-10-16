// SsVabTransBody
int __fastcall SsVabTransBody(__int16 *a1, __int16 a2)
{
  int v3; // $s1
  int v4; // $s2
  unsigned int v5; // $s0
  unsigned int v6; // $a2

  if ( (unsigned __int16)a2 < 0x11u
    && (v3 = a2, v4 = a2, byte_80098560[a2] == 2)
    && (v5 = dword_800985C0[v4], SpuSetTransferMode(0), SpuSetTransferStartAddr(v5) != 0) )
  {
    SpuWrite(a1, dword_80098578[v4], v6);
    *(_BYTE *)(v3 - 2146859680) = 1;
    return v3;
  }
  else
  {
    spu_setInTransfer(0);
    return -1;
  }
}

