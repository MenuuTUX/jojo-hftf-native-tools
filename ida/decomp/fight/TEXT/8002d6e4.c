// sub_8002D6E4
int __fastcall sub_8002D6E4(int a1)
{
  int v1; // $v0
  int result; // $v0

  if ( *(__int16 *)(a1 + 178) >= 160 )
  {
    ++*(_BYTE *)(a1 + 6);
    byte_80073CD4[0] = 2;
    return 2;
  }
  else
  {
    v1 = *(unsigned __int16 *)(a1 + 186);
    *(_WORD *)(a1 + 178) += 10;
    result = v1 + 5;
    *(_WORD *)(a1 + 186) = result;
  }
  return result;
}

