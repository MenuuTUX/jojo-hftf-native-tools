// sub_800291F4
int *sub_800291F4()
{
  char *v0; // $v0
  int *result; // $v0
  __int16 v2; // $lo

  byte_80073CD4[(_DWORD)off_8005A930 + 2147009336] = 0;
  v0 = off_8005A930;
  byte_80073CCB[(_DWORD)off_8005A930 + 2147009336] = 0;
  byte_80073CCA[(_DWORD)v0 + 2147009336] = 0;
  byte_80073CC9[(_DWORD)v0 + 2147009336] = 0;
  *v0 = 0;
  byte_80066C66 = 0;
  byte_80066C67 = 0;
  sub_8002D138();
  if ( byte_8006D301 == 0 )
  {
    sub_8001729C(3, 0);
    sub_8001729C(5, 10);
  }
  result = (int *)(byte_80073CD3 & 1);
  if ( (byte_80073CD3 & 1) != 0 )
  {
    word_8006D1E8 = 0;
    word_8006D1EA = 480;
    word_8006D1EC = 384;
    word_8006D1EE = 30;
    result = sub_80027C28(0, 0, &word_8006D1E8, 8u);
    dword_8006CE20 = (int)result;
    v2 = 64 / *((unsigned __int8 *)result + 7);
    if ( *((_BYTE *)result + 7) == 0 )
      _break(7u, 0);
    *((_WORD *)result + 4) = 128;
    *((_BYTE *)result + 6) = v2;
  }
  return result;
}

