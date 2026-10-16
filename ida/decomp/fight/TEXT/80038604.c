// sub_80038604
int sub_80038604()
{
  int v0; // $a0
  int v1; // $v0

  if ( dword_8005C22C >= VSync(-1) )
  {
    v0 = dword_8005C230++;
    if ( v0 <= 983040 )
      return 0;
  }
  printf(
    "GPU timeout:que=%d,stat=%08x,chcr=%08x,madr=%08x\n",
    ((_BYTE)dword_8005C218 - (_BYTE)dword_8005C21C) & 0x3F,
    *(_DWORD *)dword_8005C1F8,
    *(_DWORD *)dword_8005C204,
    *(_DWORD *)dword_8005C1FC);
  v1 = SetIntrMask(0);
  dword_8005C21C = 0;
  dword_8005C228 = v1;
  dword_8005C218 = 0;
  *(_DWORD *)dword_8005C204 = 1025;
  *(_DWORD *)dword_8005C214 |= 0x800u;
  *(_DWORD *)dword_8005C1F8 = 0x2000000;
  *(_DWORD *)dword_8005C1F8 = 0x1000000;
  SetIntrMask(dword_8005C228);
  return -1;
}

