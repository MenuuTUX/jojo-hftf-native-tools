// sub_80040A30
int sub_80040A30()
{
  unsigned __int8 v0; // $a3

  v0 = byte_80098551;
  if ( (unsigned __int8)byte_80098551 >= 0x80u )
    v0 = 127;
  return (unsigned __int16)sub_80040AE4(byte_80098542, 0, byte_80098550, v0);
}

