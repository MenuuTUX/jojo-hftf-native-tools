// tolower
int __fastcall tolower(unsigned __int8 a1)
{
  unsigned __int8 v1; // $v1

  v1 = a1;
  if ( (byte_8005C241[a1] & 1) != 0 )
    return (char)(a1 + 32);
  return (char)v1;
}

