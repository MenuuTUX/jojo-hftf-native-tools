// sub_80017B68
int __fastcall sub_80017B68(int a1)
{
  int v2; // $s0
  int v3; // $v0
  int v4; // $a0
  unsigned int v5; // $s0
  unsigned int v6; // $a0
  unsigned __int16 v7; // $v0

  v2 = *(unsigned __int16 *)(a1 + 58);
  v3 = *(unsigned __int8 *)(a1 + 46);
  v4 = *(unsigned __int16 *)(a1 + 56);
  if ( v3 == 1 )
  {
    v5 = v2 + v4;
    v6 = v5 >> 8;
    if ( (unsigned __int16)v5 >= 0x6E01u )
    {
      v5 = 28160;
      *(_BYTE *)(a1 + 46) = 0;
LABEL_7:
      v6 = v5 >> 8;
    }
  }
  else
  {
    v7 = v2 - v4;
    if ( (unsigned __int16)v2 < (unsigned int)(unsigned __int16)v4 || (v5 = v2 - v4, v6 = v5 >> 8, v7 < 0x400u) )
    {
      v5 = 0;
      *(_BYTE *)(a1 + 46) = 0;
      sub_8001729C(2, 0);
      goto LABEL_7;
    }
  }
  *(_WORD *)(a1 + 58) = v5;
  return sub_800173E4(v6);
}

