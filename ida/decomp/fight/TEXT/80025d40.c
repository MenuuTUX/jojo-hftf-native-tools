// sub_80025D40
int sub_80025D40()
{
  unsigned __int16 v0; // $v1

  v0 = 0;
  if ( (byte_80066C6B & 1) != 0 )
    v0 = (word_8006CEBE & 0x40) != 0;
  if ( (byte_80066C6B & 2) != 0 && (word_8006CECE & 0x40) != 0 )
    v0 |= 2u;
  return v0;
}

