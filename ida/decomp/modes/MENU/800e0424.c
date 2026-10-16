// sub_800E0424
// write access to const memory has been detected, the output may be wrong!
void __fastcall sub_800E0424(int a1)
{
  char v1; // $s0
  char v2; // $v1
  unsigned __int8 v3; // $a0
  int v4; // $v0
  char v5; // $a2
  int v6; // $v1

  ++*(_WORD *)a1;
  *(_BYTE *)(a1 + 36) = 6;
  v2 = *(_BYTE *)(a1 + 36);
  loc_800E789C = 0;
  *(&loc_800E78A4 + 1) = 0;
  loc_800E78A4 = 0;
  *(&loc_800E78A0 + 1) = 0;
  loc_800E7898 = v2 + 1;
  sub_8001DDB8();
  sub_8001C9C0();
  sub_8002C8E4(6);
  sub_8001DF98();
  sub_8001EE6C();
  sub_80025548(v3, v3, v3);
  v4 = sub_80025548(0, 0, 1);
  if ( v4 != 0 )
    *(_BYTE *)(v4 + 4) = 0;
  sub_80025548(0, 0, 2);
  sub_80025548(0, 0, 3);
  sub_80025548(0, 0, v5);
  *(&loc_800E78B0 + 3) = v1;
  switch ( v6 )
  {
    case 0:
      JUMPOUT(0x48535550);
    case 1:
      JUMPOUT(0x41545320);
    case 2:
      JUMPOUT(0x4F205452);
    case 3:
      JUMPOUT(0x20202052);
    case 4:
      JUMPOUT(0x54545542);
    case 5:
      JUMPOUT(0x4E4E);
    case 6:
      JUMPOUT(0x534558);
    case 7:
      JUMPOUT(0x8004F4E);
    case 8:
      JUMPOUT(0x2057454E);
    case 9:
      JUMPOUT(0x454D4146);
    case 10:
      JUMPOUT(0);
    case 11:
      JUMPOUT(0x4F4A4F4A);
    case 12:
      JUMPOUT(0x5326);
    case 13:
      JUMPOUT(0x544E4556);
    case 14:
      JUMPOUT(0x455254);
    case 15:
      JUMPOUT(0x47415452);
    case 16:
      JUMPOUT(0x20202044);
    case 17:
      JUMPOUT(0x4A4F4A20);
    case 18:
      JUMPOUT(0x4942414E);
    default:
      JUMPOUT(0x800E06B4);
  }
}

