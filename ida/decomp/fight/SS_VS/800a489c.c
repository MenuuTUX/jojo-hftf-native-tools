// sub_800A489C
int sub_800A489C()
{
  int result; // $v0

  if ( byte_80066CAD[0] == 0 || (result = (unsigned __int8)byte_80066CAD[1], byte_80066CAD[1] != 0) )
  {
    result = 2;
    if ( word_800CDEBA[0] != word_800CE24A )
    {
      byte_80066CAF = (byte_800CDD55 != 2 || byte_800CE0E5 != 2) && word_800CE24A >= word_800CDEBA[0];
      result = (int)&dword_800D0880[17 * (unsigned __int8)byte_80066CAF];
      ++*(_BYTE *)(result + 35);
    }
  }
  return result;
}

