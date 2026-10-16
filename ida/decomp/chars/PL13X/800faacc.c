// sub_800FAACC
int __fastcall sub_800FAACC(int a1)
{
  int result; // $v0
  __int16 v3; // $a0
  char *v4; // $v0
  int v5; // $v1

  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) == -1 )
  {
    ++*(_BYTE *)(a1 + 5);
    sub_80025A50(a1, 1u);
  }
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v3 = *((unsigned __int8 *)dword_800FB394 + 2 * result);
    v4 = (char *)dword_800FB394 + 2 * *(char *)(a1 + 77);
    *(_WORD *)(a1 + 238) = v3;
    v5 = *(char *)(a1 + 77);
    *(_WORD *)(a1 + 240) = (unsigned __int8)v4[1];
    result = 3;
    if ( v5 == 3 )
    {
      result = *(unsigned __int8 *)(a1 + 248) - 16;
      *(_BYTE *)(a1 + 248) = result;
    }
  }
  return result;
}

