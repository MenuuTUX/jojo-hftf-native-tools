// sub_80038344
int __fastcall sub_80038344(char a1)
{
  int v2; // $v0
  int v3; // $v1
  int result; // $v0

  v2 = SetIntrMask(0);
  dword_8005C21C = 0;
  dword_8005C228 = v2;
  dword_8005C218 = 0;
  v3 = a1 & 7;
  if ( v3 == 1 )
    goto LABEL_8;
  if ( (a1 & 7u) >= 2 )
  {
    if ( v3 != 3 )
    {
      if ( v3 != 5 )
        goto LABEL_9;
      goto LABEL_7;
    }
LABEL_8:
    *(_DWORD *)dword_8005C204 = 1025;
    *(_DWORD *)dword_8005C214 |= 0x800u;
    *(_DWORD *)dword_8005C1F8 = 0x2000000;
    *(_DWORD *)dword_8005C1F8 = 0x1000000;
    goto LABEL_9;
  }
  if ( (a1 & 7) == 0 )
  {
LABEL_7:
    *(_DWORD *)dword_8005C204 = 1025;
    *(_DWORD *)dword_8005C214 |= 0x800u;
    *(_DWORD *)dword_8005C1F8 = 0;
    sub_80038C28(byte_80095AA0, 0, 256);
    sub_80038C28(dword_80095BA8, 0, 6144);
  }
LABEL_9:
  SetIntrMask(dword_8005C228);
  result = 0;
  if ( (a1 & 7) == 0 )
    return sub_80038748(a1);
  return result;
}

