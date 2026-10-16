// sub_800FA184
int __fastcall sub_800FA184(int a1)
{
  int v1; // $a1
  int result; // $v0
  char *v3; // $a2
  char *i; // $v1

  v1 = (unsigned __int8)byte_800FF7DD;
  result = (unsigned __int8)byte_800FF7DD - 1;
  if ( byte_800FF7DD != 0 )
  {
    --byte_800FF7DD;
    v3 = &byte_800FF7DC[4 * result];
    for ( i = &byte_800FF7DC[4 * v1 - 4]; ; i -= 4 )
    {
      result = *((_DWORD *)i + 1);
      --v1;
      if ( a1 == result )
        break;
      if ( v1 == 0 )
        return result;
    }
    result = *((_DWORD *)v3 + 1);
    if ( a1 == result )
    {
      *((_DWORD *)i + 1) = 0;
    }
    else
    {
      *((_DWORD *)i + 1) = result;
      *((_DWORD *)v3 + 1) = 0;
    }
  }
  return result;
}

