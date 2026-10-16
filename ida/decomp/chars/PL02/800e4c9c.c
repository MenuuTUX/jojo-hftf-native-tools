// sub_800E4C9C
int __fastcall sub_800E4C9C(int a1)
{
  char v2; // $a0
  int v3; // $v1
  char v4; // $v0
  char v5; // $a0
  char v6; // $a2
  int v7; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  if ( v2 != 0 )
  {
    switch ( v2 )
    {
      case 1:
        if ( *(_BYTE *)(a1 + 77) == 1 )
        {
          v3 = *(unsigned __int8 *)(a1 + 502);
          *(_BYTE *)(a1 + 7) = v2 + 1;
          *(_DWORD *)(a1 + 112) = 393216;
          *(_BYTE *)(a1 + 77) = 0;
          *(_DWORD *)(a1 + 120) = -24576;
          if ( v3 != 0 )
          {
            *(_DWORD *)(a1 + 112) = -393216;
            *(_DWORD *)(a1 + 120) = 24576;
          }
        }
        break;
      case 2:
        if ( *(_BYTE *)(a1 + 77) == 1 )
        {
          v4 = v2 + 1;
          v5 = *(_BYTE *)(a1 + 310);
          v6 = *(_BYTE *)(a1 + 519);
          *(_BYTE *)(a1 + 7) = v4;
          *(_BYTE *)(a1 + 396) = 1;
          v7 = sub_80025548(v5 + 2, 1, v6);
          if ( v7 != 0 )
            *(_DWORD *)(v7 + 128) = a1;
          *(_WORD *)(a1 + 12) = 6;
        }
        if ( *(_DWORD *)(a1 + 112) != 0 )
          sub_800B42D0((_DWORD *)a1);
        break;
      case 3:
        if ( *(_DWORD *)(a1 + 112) != 0 )
          sub_800B42D0((_DWORD *)a1);
        if ( *(char *)(a1 + 77) == -1 )
        {
          ++*(_BYTE *)(a1 + 7);
          sub_80024104(a1, 109);
        }
        break;
      default:
        sub_800E5EEC(a1);
        break;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v2 + 1;
    *(_BYTE *)(a1 + 8) = 0;
    *(_WORD *)(a1 + 12) = 0;
    sub_800268BC(a1, (int)off_800ECA30);
  }
  return sub_80026A04(a1);
}

