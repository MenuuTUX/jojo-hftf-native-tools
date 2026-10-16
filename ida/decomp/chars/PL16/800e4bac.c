// sub_800E4BAC
void __fastcall sub_800E4BAC(int a1, int a2)
{
  int v2; // $a1
  int v3; // $v0

  switch ( a2 )
  {
    case 1:
    case 2:
      v2 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 112) += *(_DWORD *)(a1 + 112) / 5;
      v3 = v2 / 5;
      goto LABEL_5;
    case 3:
    case 4:
      v2 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 112) += 3 * (*(_DWORD *)(a1 + 112) / 5);
      v3 = 3 * (v2 / 5);
      goto LABEL_5;
    case 5:
    case 6:
    case 7:
      v2 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 112) += 4 * (*(_DWORD *)(a1 + 112) / 5);
      v3 = 4 * (v2 / 5);
LABEL_5:
      *(_DWORD *)(a1 + 116) = v2 + v3;
      break;
    default:
      return;
  }
}

