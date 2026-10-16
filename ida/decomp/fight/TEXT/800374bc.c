// sub_800374BC
unsigned int __fastcall sub_800374BC(unsigned __int8 *a1)
{
  if ( a1 != nullptr )
    return (a1[2] >> 3 << 15)
         | (*a1 >> 3 << 10)
         | 0xE2000000
         | (32 * ((int)(unsigned __int8)-a1[6] >> 3))
         | ((int)(unsigned __int8)-a1[4] >> 3);
  else
    return 0;
}

