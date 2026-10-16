// sub_800B8F80
int __fastcall sub_800B8F80(int a1)
{
  int *v1; // $a1
  int result; // $v0

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  result = 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    if ( *(_BYTE *)(a1 + 513) != 0 )
    {
      *((_BYTE *)v1 + 132) = 0;
      *((_BYTE *)v1 + 80) = 4;
      *((_BYTE *)v1 + 83) = 0;
      *((_BYTE *)v1 + 82) = 0;
      *((_BYTE *)v1 + 81) = 0;
      sub_800B5B30((_BYTE *)a1);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

