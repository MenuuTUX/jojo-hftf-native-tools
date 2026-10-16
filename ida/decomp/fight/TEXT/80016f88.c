// sub_80016F88
int sub_80016F88()
{
  BOOL v0; // $a1
  int v1; // $v1
  __int16 v2; // $v0

  v0 = true;
  if ( byte_800A36D1[(_DWORD)off_800562D8 + 2146814264] != 0 )
  {
    byte_80066C75 = 7;
    byte_80066C76 = 10;
    word_80066C48 = 10;
    word_80066C4A = 0;
    word_80066C4C = 0;
    word_80066C4E = 0;
  }
  else
  {
    if ( byte_8006675A == 0 )
      goto LABEL_10;
    if ( byte_8006675B != 0
      || (v1 = (unsigned __int8)byte_800A36CC[(_DWORD)off_800562D8 + 2146814264]) == 28
      || v1 == 31
      || v1 == 33 )
    {
      v0 = ((int (*)(void))unk_800A1F78)() != 0;
    }
    if ( v0 )
    {
      byte_80066C75 = 7;
      byte_80066C76 = 2;
      word_80066C48 = 2;
      word_80066C4A = 0;
      word_80066C4C = 0;
    }
    else
    {
LABEL_10:
      v2 = 5;
      if ( byte_8006CE56 == 0 )
      {
        byte_80066C75 = 7;
        byte_80066C76 = 3;
        v2 = 3;
      }
      word_80066C48 = v2;
      word_80066C4A = 0;
      word_80066C4C = 0;
    }
  }
  return sub_80024E14();
}

