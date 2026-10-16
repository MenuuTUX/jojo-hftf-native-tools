// sub_80050344
int __fastcall sub_80050344(int *a1)
{
  int v1; // $a1
  int v2; // $a2
  int *i; // $v1
  int result; // $v0

  v1 = 0;
  v2 = 16;
  for ( i = dword_80098E48; ; i += 60 )
  {
    result = v2;
    if ( a1 == i )
      break;
    v2 += 16;
    if ( ++v1 >= 2 )
      return 255;
  }
  return result;
}

