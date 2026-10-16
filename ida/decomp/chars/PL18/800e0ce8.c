// sub_800E0CE8
int __fastcall sub_800E0CE8(int a1)
{
  int v2; // $v1
  __int16 *v3; // $a1
  int result; // $v0

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 120;
    v2 = 0;
    if ( byte_80066C6C != 0 )
      v2 = sub_80025BF8() & 1;
    if ( v2 != 0 )
    {
      sub_80024104(a1, 275);
      v3 = off_800E4FD4;
    }
    else
    {
      sub_80024104(a1, 276);
      v3 = (__int16 *)off_800E4FC4;
    }
    sub_800268BC(a1, (int)v3);
  }
  sub_80026A04(a1);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
    return sub_800AF7EC(a1);
  return result;
}

