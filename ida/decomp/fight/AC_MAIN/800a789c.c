// sub_800A789C
int sub_800A789C()
{
  int v0; // $v0
  unsigned __int8 v1; // $a0
  int result; // $v0

  sub_80024C7C();
  sub_800A7B50();
  if ( byte_80066C6C == 3 )
    ((void (__fastcall *)(int *))unk_800A2138)(&dword_800CDD50[228 * byte_8006D2EB]);
  if ( byte_80066CB1 == 0 )
  {
    if ( (_BYTE)word_80066CC6 != 0 || BYTE1(dword_80066CC8[0]) != 0 )
    {
      if ( (byte_80066C60 & 1) == 0 )
        goto LABEL_17;
    }
    else if ( dword_80066CB4[3] < 0 )
    {
      goto LABEL_17;
    }
    sub_800AE550();
LABEL_17:
    sub_800A7DB8();
    sub_800293AC();
    if ( dword_80066CB4[3] < 0 )
    {
      v1 = 5;
      if ( (dword_80066CB4[3] & 0x7F000000) == 0 )
        v1 = 4;
    }
    else
    {
      if ( ((_BYTE)word_80066CC6 != 0 || BYTE1(dword_80066CC8[0]) != 0) && (byte_80066C60 & 1) == 0 )
        goto LABEL_34;
      if ( byte_80066CB0 == 0 || (byte_80066CB0 & 1) != 0 )
        sub_80029300(2u);
      if ( byte_80066CB0 == 0 || (byte_80066CB0 & 2) != 0 )
        sub_80029300(3u);
      sub_80029300(4u);
      if ( byte_800CE217 == 10 && byte_80066CB0 != 0 && (byte_80066CB0 & 2) == 0 )
        goto LABEL_34;
      v1 = 5;
    }
    sub_80029300(v1);
LABEL_34:
    sub_80029300(6u);
    sub_80029300(7u);
    sub_800A7630();
    goto LABEL_35;
  }
  if ( (BYTE1(dword_80066CC8[0]) == 0 || (byte_80066C60 & 1) != 0) && (dword_80066CB4[3] & 0x80000000) == 0 )
    sub_800AE550();
  v0 = (unsigned __int8)byte_80066CB1-- - 1;
  if ( v0 << 24 <= 0 )
    byte_80066CB0 = 0;
  else
    sub_80029300(6u);
LABEL_35:
  result = 3;
  if ( byte_80066C6C == 3 )
  {
    ((void (*)(void))unk_800A1D68)();
    ((void (*)(void))unk_800A54F0)();
    return ((int (__fastcall *)(int *))unk_800A1F34)(&dword_800CDD50[228 * byte_8006D2EB]);
  }
  return result;
}

