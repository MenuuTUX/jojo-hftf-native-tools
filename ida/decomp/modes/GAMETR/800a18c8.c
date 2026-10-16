// sub_800A18C8
void sub_800A18C8()
{
  _rdpgpr(0xDu);
  _rdpgpr(6u);
  __asm { dlsa    $t1, $v0, $s4, 2 }
  if ( _$V0 != _$T1 )
  {
    __asm { ldr     $ra, 0x7400($v0) }
    JUMPOUT(0x800B79F0);
  }
  sub_800A18E0();
}

