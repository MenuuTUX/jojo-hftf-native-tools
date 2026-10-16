// sub_800E2174
int __fastcall sub_800E2174(int a1, int a2)
{
  int result; // $v0
  int v3; // $v1
  __int16 v4; // $v0

  if ( a2 != 0 )
  {
    result = 419;
    if ( a2 != 1 )
      goto LABEL_9;
    v4 = 384;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = 35;
    if ( v3 != 0 )
      v4 = HIWORD(dword_80066CE8) - 48;
    else
      v4 = HIWORD(dword_80066CE8) + 432;
  }
  *(_WORD *)(a1 + 106) = v4;
  result = 419;
LABEL_9:
  *(_WORD *)(a1 + 110) = 419;
  return result;
}

