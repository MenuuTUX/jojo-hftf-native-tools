// sub_800E4FD0
int __fastcall sub_800E4FD0(int a1)
{
  int v1; // $a1
  char v2; // $v0
  char v3; // $v1
  char v4; // $a1
  char v5; // $v0

  v1 = (int)byte_80066CA0;
  switch ( byte_800EA02C )
  {
    case 0:
      v1 = -2146500608;
      a1 = -2146500608;
      byte_800EA02D = 20;
      ++byte_800EA02C;
      goto LABEL_29;
    case 1:
      v2 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
        goto LABEL_25;
      v3 = byte_800EA02C;
      v4 = 20;
      goto LABEL_24;
    case 2:
      v2 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
        goto LABEL_25;
      v3 = byte_800EA02C;
      v4 = 20;
      goto LABEL_24;
    case 3:
      v2 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
        goto LABEL_25;
      v3 = byte_800EA02C;
      v4 = 20;
      goto LABEL_24;
    case 4:
      v2 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
        goto LABEL_25;
      v3 = byte_800EA02C;
      v4 = 20;
      goto LABEL_24;
    case 5:
      a1 = -2146500608;
      v5 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
        goto LABEL_28;
      byte_800EA02D = 20;
      a1 = (int)dword_800CDD50;
      if ( HIWORD(dword_800CDD50[228 * (unsigned __int8)byte_80066CA4 + 90]) == 144 )
      {
        ++byte_800EA02C;
        sub_8002438C(121);
      }
      else
      {
        byte_800EA02C += 2;
      }
      goto LABEL_29;
    case 6:
      v1 = -2146500608;
      if ( byte_800EA02D != 0 )
      {
        --byte_800EA02D;
      }
      else
      {
        a1 = 20;
        byte_800EA02D = 20;
        ++byte_800EA02C;
      }
      goto LABEL_29;
    case 7:
      v2 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
        goto LABEL_25;
      v3 = byte_800EA02C;
      v4 = 30;
      goto LABEL_24;
    case 8:
      v2 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
        goto LABEL_25;
      v3 = byte_800EA02C;
      v4 = 30;
      goto LABEL_24;
    case 9:
      v2 = byte_800EA02D - 1;
      if ( byte_800EA02D != 0 )
      {
LABEL_25:
        byte_800EA02D = v2;
      }
      else
      {
        v3 = byte_800EA02C;
        v4 = 60;
LABEL_24:
        byte_800EA02D = v4;
        byte_800EA02C = v3 + 1;
        sub_8002438C(121);
      }
      goto LABEL_29;
    case 10:
      a1 = -2146500608;
      v5 = byte_800EA02D - 1;
      if ( byte_800EA02D == 0 )
        return 1;
LABEL_28:
      byte_800EA02D = v5;
LABEL_29:
      sub_800E5258(a1, v1);
      return 0;
    default:
      goto LABEL_29;
  }
}

