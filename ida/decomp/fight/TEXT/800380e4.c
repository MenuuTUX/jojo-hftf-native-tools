// sub_800380E4
int sub_800380E4()
{
  int result; // $v0
  int v1; // $a1

  result = 1;
  if ( (*(_DWORD *)dword_8005C204 & 0x1000000) == 0 )
  {
    for ( dword_8005C224 = SetIntrMask(0);
          dword_8005C218 != dword_8005C21C && (*(_DWORD *)dword_8005C204 & 0x1000000) == 0;
          dword_8005C21C = ((_BYTE)dword_8005C21C + 1) & 0x3F )
    {
      if ( (((_BYTE)dword_8005C21C + 1) & 0x3F) == dword_8005C218 && dword_8005C0FC == 0 )
        DMACallback();
      while ( (*(_DWORD *)dword_8005C1F8 & 0x4000000) == 0 )
        ;
      ((void (__fastcall *)(int, int))dword_80095BA8[24 * dword_8005C21C])(
        dword_80095BAC[24 * dword_8005C21C],
        dword_80095BB0[24 * dword_8005C21C]);
    }
    SetIntrMask(dword_8005C224);
    if ( dword_8005C218 == dword_8005C21C
      && (*(_DWORD *)dword_8005C204 & 0x1000000) == 0
      && dword_8005C0F8 != 0
      && dword_8005C0FC != 0 )
    {
      dword_8005C0F8 = 0;
      ((void (__fastcall *)(int, int))dword_8005C0FC)(dword_8005C0FC, v1);
    }
    return ((_BYTE)dword_8005C218 - (_BYTE)dword_8005C21C) & 0x3F;
  }
  return result;
}

