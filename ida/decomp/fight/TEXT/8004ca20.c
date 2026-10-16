// sub_8004CA20
int sub_8004CA20()
{
  char v0; // $s2
  int v1; // $v0
  char v2; // $s0
  bool v3; // dc
  int v4; // $v0
  int v5; // $v0
  int result; // $v0

  v0 = *(_BYTE *)dword_800634C4 & 3;
  while ( 1 )
  {
    v1 = sub_8004B390();
    v2 = v1;
    v3 = v1 == 0;
    v4 = v1 & 4;
    if ( v3 )
      break;
    v3 = v4 == 0;
    v5 = v2 & 2;
    if ( !v3 )
    {
      if ( dword_80063204 != nullptr )
        dword_80063204((unsigned __int8)byte_800634DD, dword_80098D48);
      v5 = v2 & 2;
    }
    if ( v5 != 0 && dword_80063200 != nullptr )
      dword_80063200((unsigned __int8)byte_800634DC, dword_80098D40);
  }
  result = dword_800634C4;
  *(_BYTE *)dword_800634C4 = v0;
  return result;
}

