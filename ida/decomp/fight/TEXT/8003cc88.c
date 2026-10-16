// sub_8003CC88
BOOL sub_8003CC88()
{
  int v0; // $s1
  void (**v1)(void); // $s0
  BOOL result; // $v0

  v0 = 0;
  v1 = (void (**)(void))dword_80062760;
  ++dword_80062780;
  do
  {
    if ( *v1 != nullptr )
      (*v1)();
    result = ++v0 < 8;
    ++v1;
  }
  while ( v0 < 8 );
  return result;
}

