// sub_80025BF8
int sub_80025BF8()
{
  word_80066C62 = (unsigned __int8)((unsigned __int16)(259 * word_80066C62) >> 8)
                | ((unsigned __int16)(3 * word_80066C62) >> 8 << 8);
  return (unsigned __int8)word_80066C62;
}

