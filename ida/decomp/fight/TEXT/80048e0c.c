// sub_80048E0C
int *sub_80048E0C()
{
  int *result; // $v0
  int v1; // $a0
  int v2; // $v0

  result = nullptr;
  if ( dword_80098C98 < 8 )
  {
    v1 = dword_80098C90 + dword_80098C98;
    v2 = 2 * (dword_80098C90 + dword_80098C98);
    if ( dword_80098C90 + dword_80098C98 >= 8 )
    {
      v1 -= 8;
      v2 = 2 * v1;
    }
    return &dword_80098BD0[2 * v2 + 2 * v1];
  }
  return result;
}

