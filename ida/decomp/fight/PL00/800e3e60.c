// sub_800E3E60
void __fastcall sub_800E3E60(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $a2
  unsigned __int8 v5; // $a0
  int v6; // $v0
  int v7; // $v1

  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v2 = *(_BYTE *)(a1 + 7);
      *(_DWORD *)(a1 + 12) = 15;
      *(_BYTE *)(a1 + 7) = v2 + 1;
      *(_WORD *)(a1 + 396) = 60;
      v3 = *(_DWORD *)(a1 + 116);
      *(int *)(a1 + 112) /= 16;
      *(_DWORD *)(a1 + 120) = 0;
      v4 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 116) = v3 / 8;
      *(_DWORD *)(a1 + 124) = v4 / 16;
      sub_80024104(a1, 277);
      sub_800BB2A4(a1, 53);
      sub_800BB30C(a1);
      sub_800268BC(a1, *((_DWORD *)&off_800EBB54 + aEfgh6789[*(unsigned __int8 *)(a1 + 519) + 8]));
      break;
    case 1:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v5 = *(_BYTE *)(a1 + 310) + 4;
        ++*(_BYTE *)(a1 + 7);
        v6 = sub_80025548(v5, 0, 4);
        if ( v6 != 0 )
        {
          *(_DWORD *)(v6 + 128) = a1;
          *(_BYTE *)(v6 + 4) = 0;
        }
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 4);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 4) = 1;
        }
      }
      sub_80026A04(a1);
      break;
    default:
      return;
  }
}

