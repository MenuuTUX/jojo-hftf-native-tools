// sub_800E0138
int sub_800E0138()
{
  unsigned __int16 v0; // $v1

  v0 = (word_8006CEBE & 0xF0) != 0;
  if ( (byte_80066C6B & 2) != 0 )
    v0 |= 2u;
  return v0;
}

