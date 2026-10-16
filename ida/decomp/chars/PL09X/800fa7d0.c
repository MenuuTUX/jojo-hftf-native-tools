// sub_800FA7D0
int __fastcall sub_800FA7D0(int a1)
{
  int v1; // $a1
  char v2; // $v0
  char v3; // $v1
  char v4; // $a1
  char v5; // $v0

  v1 = (int)byte_80066CA0;
  switch ( byte_800FF82C )
  {
    case 0:
      v1 = -2146435072;
      a1 = -2146435072;
      byte_800FF82D = 20;
      ++byte_800FF82C;
      goto LABEL_29;
    case 1:
      v2 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
        goto LABEL_25;
      v3 = byte_800FF82C;
      v4 = 20;
      goto LABEL_24;
    case 2:
      v2 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
        goto LABEL_25;
      v3 = byte_800FF82C;
      v4 = 20;
      goto LABEL_24;
    case 3:
      v2 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
        goto LABEL_25;
      v3 = byte_800FF82C;
      v4 = 20;
      goto LABEL_24;
    case 4:
      v2 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
        goto LABEL_25;
      v3 = byte_800FF82C;
      v4 = 20;
      goto LABEL_24;
    case 5:
      a1 = -2146435072;
      v5 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
        goto LABEL_28;
      byte_800FF82D = 20;
      a1 = (int)dword_800CDD50;
      if ( HIWORD(dword_800CDD50[228 * (unsigned __int8)byte_80066CA4 + 90]) == 144 )
      {
        ++byte_800FF82C;
        sub_8002438C(121);
      }
      else
      {
        byte_800FF82C += 2;
      }
      goto LABEL_29;
    case 6:
      v1 = -2146435072;
      if ( byte_800FF82D != 0 )
      {
        --byte_800FF82D;
      }
      else
      {
        a1 = 20;
        byte_800FF82D = 20;
        ++byte_800FF82C;
      }
      goto LABEL_29;
    case 7:
      v2 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
        goto LABEL_25;
      v3 = byte_800FF82C;
      v4 = 30;
      goto LABEL_24;
    case 8:
      v2 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
        goto LABEL_25;
      v3 = byte_800FF82C;
      v4 = 30;
      goto LABEL_24;
    case 9:
      v2 = byte_800FF82D - 1;
      if ( byte_800FF82D != 0 )
      {
LABEL_25:
        byte_800FF82D = v2;
      }
      else
      {
        v3 = byte_800FF82C;
        v4 = 60;
LABEL_24:
        byte_800FF82D = v4;
        byte_800FF82C = v3 + 1;
        sub_8002438C(121);
      }
      goto LABEL_29;
    case 10:
      a1 = -2146435072;
      v5 = byte_800FF82D - 1;
      if ( byte_800FF82D == 0 )
        return 1;
LABEL_28:
      byte_800FF82D = v5;
LABEL_29:
      sub_800FAA58(a1, v1);
      return 0;
    default:
      goto LABEL_29;
  }
}

