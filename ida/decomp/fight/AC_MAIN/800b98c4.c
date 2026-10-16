// sub_800B98C4
int __fastcall sub_800B98C4(int a1)
{
  int result; // $v0
  int *v2; // $v1

  result = (int)dword_800DAD10;
  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    result = 4;
    *((_BYTE *)v2 + 80) = 4;
  }
  else
  {
    *((_BYTE *)v2 + 80) = 0;
  }
  *((_BYTE *)v2 + 81) = 0;
  *((_BYTE *)v2 + 82) = 0;
  *((_BYTE *)v2 + 83) = 0;
  *((_BYTE *)v2 + 123) = 0;
  *((_WORD *)v2 + 53) = 0;
  *((_BYTE *)v2 + 130) = 0;
  *((_BYTE *)v2 + 131) = 0;
  *((_BYTE *)v2 + 128) = 0;
  *((_WORD *)v2 + 47) = 0;
  *((_WORD *)v2 + 48) = 0;
  *((_WORD *)v2 + 49) = 0;
  *((_WORD *)v2 + 50) = 0;
  *((_WORD *)v2 + 51) = 0;
  *((_BYTE *)v2 + 133) = 0;
  *((_BYTE *)v2 + 119) = 0;
  *((_BYTE *)v2 + 120) = 0;
  return result;
}

