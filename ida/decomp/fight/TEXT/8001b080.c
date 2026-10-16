// sub_8001B080
int sub_8001B080()
{
  int v0; // $v1

  if ( byte_80066C6C == 5 )
    v0 = (unsigned __int8)word_80066C4E;
  else
    v0 = (unsigned __int8)byte_800A36CD[off_80059B9C + 2146814264];
  if ( v0 == 0 )
    return sub_8001B108();
  if ( v0 == 1 )
    return sub_8001B25C();
  return sub_8001B410();
}

