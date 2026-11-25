; Layout for cro-relocs-selftest.  The addresses only have to be distinct: the
; test asserts the records cro_relocs.py decodes, not a container layout.
lr_test 0x0
{
  er_ro 0x180
  {
    * (+RO)
  }
  er_rw 0x1000
  {
    * (+RW)
  }
  er_zi 0x2000
  {
    * (+ZI)
  }
}
