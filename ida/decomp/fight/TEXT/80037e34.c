// sub_80037E34
int __fastcall sub_80037E34(void (__fastcall *a1)(int, int), int *a2, int a3, int a4)
{
  bool v8; // dc
  int result; // $v0
  int v10; // $a2
  int *v11; // $a3
  int i; // $v0
  int v13; // $a0
  int v14; // $a1

  sub_800385D0();
  while ( (((_BYTE)dword_8005C218 + 1) & 0x3F) == dword_8005C21C )
  {
    v8 = sub_80038604() != 0;
    result = -1;
    if ( v8 )
      return result;
    sub_800380E4();
  }
  dword_8005C220 = SetIntrMask(0);
  dword_8005C0F8 = 1;
  if ( byte_8005C0F1 != 0
    && (dword_8005C218 != dword_8005C21C || (*(_DWORD *)dword_8005C204 & 0x1000000) != 0 || dword_8005C0FC != 0) )
  {
    DMACallback();
    v10 = 0;
    if ( a3 != 0 )
    {
      v11 = a2;
      for ( i = a3; ; i = a3 )
      {
        v13 = v10;
        if ( v10 >= i / 4 )
          break;
        v14 = *v11++;
        ++v10;
        dword_80095BB4[24 * dword_8005C218 + v13] = v14;
      }
      *(_DWORD *)(96 * dword_8005C218 - 2146870356) = &dword_80095BB4[24 * dword_8005C218];
    }
    else
    {
      dword_80095BAC[24 * dword_8005C218] = (int)a2;
    }
    dword_80095BB0[24 * dword_8005C218] = a4;
    dword_80095BA8[24 * dword_8005C218] = (int)a1;
    dword_8005C218 = ((_BYTE)dword_8005C218 + 1) & 0x3F;
    SetIntrMask(dword_8005C220);
    sub_800380E4();
    return ((_BYTE)dword_8005C218 - (_BYTE)dword_8005C21C) & 0x3F;
  }
  else
  {
    while ( (*(_DWORD *)dword_8005C1F8 & 0x4000000) == 0 )
      ;
    a1((int)a2, a4);
    SetIntrMask(dword_8005C220);
    return 0;
  }
}

