// sub_80028314
int sub_80028314()
{
  int result; // $v0
  char *v1; // $v0

  result = 2;
  if ( byte_80073CD4[(_DWORD)off_8005A930 + 2147009336] == 2 )
  {
    ++byte_80073CC9[(_DWORD)off_8005A930 + 2147009336];
    v1 = off_8005A930;
    byte_80073CCB[(_DWORD)off_8005A930 + 2147009336] = 0;
    byte_80073CCA[(_DWORD)v1 + 2147009336] = 0;
    byte_80073CD5[(_DWORD)off_8005A930 + 2147009336] = 32;
    return sub_80028E08(0);
  }
  return result;
}

