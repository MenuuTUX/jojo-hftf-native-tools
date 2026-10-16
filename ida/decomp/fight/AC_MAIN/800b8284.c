// sub_800B8284
int __fastcall sub_800B8284(char *a1)
{
  int *v1; // $a1
  int result; // $v0

  v1 = &dword_800DAD10[40 * a1[310]];
  if ( a1[314] != 0 && *((_BYTE *)v1 + 120) != 0 )
  {
    result = 1;
    if ( a1[313] != 0 || (result = 1, (a1[318] & 1) == 0) )
      *((_BYTE *)v1 + 81) = 1;
  }
  else
  {
    result = 1;
    if ( a1[506] != 9 )
      *((_BYTE *)v1 + 81) = 1;
  }
  return result;
}

