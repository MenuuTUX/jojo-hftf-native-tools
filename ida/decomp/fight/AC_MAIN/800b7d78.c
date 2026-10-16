// sub_800B7D78
int __fastcall sub_800B7D78(int a1)
{
  int *v2; // $s1
  int v3; // $a0
  int result; // $v0
  int v5; // $v1

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  if ( *(unsigned __int8 *)(a1 + 506) != *((__int16 *)v2 + 49) || !sub_800B90C8(a1) || !sub_800B912C(a1) )
    goto LABEL_7;
  v3 = *(unsigned __int16 *)(a1 + 106) - *((unsigned __int16 *)v2 + 48);
  if ( v3 << 16 <= 0 )
    v3 = *((unsigned __int16 *)v2 + 48) - *(unsigned __int16 *)(a1 + 106);
  result = (*((unsigned __int16 *)v2 + 47) - v3) << 16;
  if ( ((*((unsigned __int16 *)v2 + 47) - v3) & 0x8000) != 0 )
  {
LABEL_7:
    v5 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 528) = 1;
    if ( v5 != 0 )
      sub_800C1F38(a1);
    else
      sub_800AF7EC(a1);
    *((_BYTE *)v2 + 81) = 1;
    return 1;
  }
  return result;
}

