// sub_80053EA0
int sub_80053EA0()
{
  _DWORD *v0; // $v0
  int (*v1)(); // $t2

  v1 = sub_80053E8C;
  while ( *(_DWORD *)v1 == *v0 )
  {
    v1 = (int (*)())((char *)v1 + 4);
    ++v0;
    if ( (char *)v1 == (char *)&loc_80053E9C )
      return 1;
  }
  return 0;
}

