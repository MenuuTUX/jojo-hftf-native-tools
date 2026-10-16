// sub_8002C85C
unsigned int sub_8002C85C()
{
  if ( word_80066D0A != 0 )
  {
    ++word_80066D0A;
  }
  else
  {
    word_80066D4E = --HIWORD(dword_80066CE8);
    word_80066D52 = --HIWORD(dword_80066CEC);
  }
  return sub_8002B5EC((int)&dword_80066CD8, (unsigned int *)&dword_8008EBD8[1728 * dword_80066E14]);
}

