// DsLastPos
char *__fastcall DsLastPos(_DWORD *a1)
{
  if ( a1 == nullptr )
    return sub_8004A3DC();
  *a1 = *(_DWORD *)sub_8004A3DC();
  return (char *)a1;
}

