// sub_800C7778
BOOL __fastcall sub_800C7778(int a1, unsigned __int8 a2)
{
  int v3; // $v1
  unsigned int v4; // $v1
  unsigned __int16 v5; // $v0
  bool v6; // dc
  unsigned int v7; // $s0
  unsigned int v8; // $v1
  BOOL result; // $v0
  char v10; // $s2
  unsigned int v11; // $s1
  int v12; // $v0

  v3 = *(char *)(a1 + 311);
  if ( v3 == 5 )
  {
    v4 = a2 + 3;
    v5 = a2 + 4;
  }
  else if ( v3 == 21 )
  {
    v4 = a2 + 4;
    v5 = a2 + 5;
  }
  else
  {
    v6 = v3 != 20;
    v4 = 0;
    if ( v6 )
    {
      v5 = a2 + 3;
    }
    else
    {
      v4 = a2 + 5;
      v5 = a2 + 7;
    }
  }
  v7 = v4;
  v8 = v5;
  result = v7 < v5;
  v10 = a2 + 1;
  if ( result )
  {
    v11 = v8;
    do
    {
      v12 = sub_80025548(8u, 50, v10);
      if ( v12 != 0 )
      {
        *(_DWORD *)(v12 + 128) = a1;
        *(_BYTE *)(v12 + 4) = v7;
        *(_BYTE *)(v12 + 24) = byte_80066CC5;
      }
      LOWORD(v7) = v7 + 1;
      result = (unsigned __int16)v7 < v11;
    }
    while ( (unsigned __int16)v7 < v11 );
  }
  return result;
}

