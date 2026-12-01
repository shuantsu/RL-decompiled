/* sub_14007f140 @ 0x14007f140
 * 3767 bytes, 28 blocks, 627 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 14 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007f1a1
 *   warning[unlifted-instruction] at 0x14007f1ad
 *   warning[unlifted-instruction] at 0x14007f1b2
 *   warning[unlifted-instruction] at 0x14007f1b8
 *   warning[unlifted-instruction] at 0x14007f1be
 *   warning[unlifted-instruction] at 0x14007f1c5
 *   warning[unlifted-instruction] at 0x14007f1cc
 *   warning[unlifted-instruction] at 0x14007f1d3
 *   warning[unlifted-instruction] at 0x14007f1d9
 *   warning[unlifted-instruction] at 0x14007f1e3
 *   warning[unlifted-instruction] at 0x14007f1ea
 *   warning[unlifted-instruction] at 0x14007f1f4
 *   warning[unlifted-instruction] at 0x14007f1fb
 *   warning[unlifted-instruction] at 0x14007f220
 *   warning[unlifted-instruction] at 0x14007f22a
 *   warning[unlifted-instruction] at 0x14007f230
 *   warning[unlifted-instruction] at 0x14007f236
 *   warning[unlifted-instruction] at 0x14007f23c
 *   warning[unlifted-instruction] at 0x14007f242
 *   warning[unlifted-instruction] at 0x14007f248
 *   warning[unlifted-instruction] at 0x14007f24f
 *   warning[unlifted-instruction] at 0x14007f256
 *   warning[unlifted-instruction] at 0x14007f25d
 *   warning[unlifted-instruction] at 0x14007f263
 *   warning[unlifted-instruction] at 0x14007f269
 *   warning[unlifted-instruction] at 0x14007f26f
 *   warning[unlifted-instruction] at 0x14007f275
 *   warning[unlifted-instruction] at 0x14007f27b
 *   warning[unlifted-instruction] at 0x14007f281
 *   warning[unlifted-instruction] at 0x14007f287
 *   warning[unlifted-instruction] at 0x14007f28d
 *   warning[unlifted-instruction] at 0x14007f293
 *   warning[unlifted-instruction] at 0x14007f299
 *   warning[unlifted-instruction] at 0x14007f29f
 *   warning[unlifted-instruction] at 0x14007f2a5
 *   warning[unlifted-instruction] at 0x14007f2ac
 *   warning[unlifted-instruction] at 0x14007f2b2
 *   warning[unlifted-instruction] at 0x14007f2b8
 *   warning[unlifted-instruction] at 0x14007f2be
 *   warning[unlifted-instruction] at 0x14007f2c5
 *   warning[unlifted-instruction] at 0x14007f2cb
 *   warning[unlifted-instruction] at 0x14007f2d2
 *   warning[unlifted-instruction] at 0x14007f2d8
 *   warning[unlifted-instruction] at 0x14007f2df
 *   warning[unlifted-instruction] at 0x14007f2ee
 *   warning[unlifted-instruction] at 0x14007f34b
 *   warning[unlifted-instruction] at 0x14007f351
 *   warning[unlifted-instruction] at 0x14007f360
 *   warning[unlifted-instruction] at 0x14007f36a
 *   warning[unlifted-instruction] at 0x14007f3a7
 *   warning[unlifted-instruction] at 0x14007f3ae
 *   warning[unlifted-instruction] at 0x14007f3b5
 *   warning[unlifted-instruction] at 0x14007f3bb
 *   warning[unlifted-instruction] at 0x14007f3cf
 *   warning[unlifted-instruction] at 0x14007f3d5
 *   warning[unlifted-instruction] at 0x14007f3e0
 *   warning[unlifted-instruction] at 0x14007f3e6
 *   warning[unlifted-instruction] at 0x14007f3ec
 *   warning[unlifted-instruction] at 0x14007f3f3
 *   warning[unlifted-instruction] at 0x14007f3f9
 *   warning[unlifted-instruction] at 0x14007f3ff
 *   warning[unlifted-instruction] at 0x14007f405
 *   warning[unlifted-instruction] at 0x14007f40c
 *   warning[unlifted-instruction] at 0x14007f413
 *   warning[unlifted-instruction] at 0x14007f419
 *   warning[unlifted-instruction] at 0x14007f440
 *   warning[unlifted-instruction] at 0x14007f44c
 *   warning[unlifted-instruction] at 0x14007f46e
 *   warning[unlifted-instruction] at 0x14007f474
 *   warning[unlifted-instruction] at 0x14007f47a
 *   warning[unlifted-instruction] at 0x14007f480
 *   warning[unlifted-instruction] at 0x14007f486
 *   warning[unlifted-instruction] at 0x14007f48c
 *   warning[unlifted-instruction] at 0x14007f492
 *   warning[unlifted-instruction] at 0x14007f498
 *   warning[unlifted-instruction] at 0x14007f49e
 *   warning[unlifted-instruction] at 0x14007f4a4
 *   warning[unlifted-instruction] at 0x14007f4aa
 *   warning[unlifted-instruction] at 0x14007f4b0
 *   warning[unlifted-instruction] at 0x14007f4b6
 *   warning[unlifted-instruction] at 0x14007f4bc
 *   warning[unlifted-instruction] at 0x14007f4c2
 *   warning[unlifted-instruction] at 0x14007f4c8
 *   warning[unlifted-instruction] at 0x14007f4ce
 *   warning[unlifted-instruction] at 0x14007f4d4
 *   warning[unlifted-instruction] at 0x14007f4da
 *   warning[unlifted-instruction] at 0x14007f4e0
 *   warning[unlifted-instruction] at 0x14007f4e6
 *   warning[unlifted-instruction] at 0x14007f4ec
 *   warning[unlifted-instruction] at 0x14007f4f2
 *   warning[unlifted-instruction] at 0x14007f4f8
 *   warning[unlifted-instruction] at 0x14007f4fe
 *   warning[unlifted-instruction] at 0x14007f505
 *   warning[unlifted-instruction] at 0x14007f50c
 *   warning[unlifted-instruction] at 0x14007f512
 *   warning[unlifted-instruction] at 0x14007f518
 *   warning[unlifted-instruction] at 0x14007f51e
 *   warning[unlifted-instruction] at 0x14007f525
 *   warning[unlifted-instruction] at 0x14007f52c
 *   warning[unlifted-instruction] at 0x14007f532
 *   warning[unlifted-instruction] at 0x14007f538
 *   warning[unlifted-instruction] at 0x14007f53e
 *   warning[unlifted-instruction] at 0x14007f545
 *   warning[unlifted-instruction] at 0x14007f54c
 *   warning[unlifted-instruction] at 0x14007f552
 *   warning[unlifted-instruction] at 0x14007f558
 *   warning[unlifted-instruction] at 0x14007f55e
 *   warning[unlifted-instruction] at 0x14007f565
 *   warning[unlifted-instruction] at 0x14007f56b
 *   warning[unlifted-instruction] at 0x14007f572
 *   warning[unlifted-instruction] at 0x14007f578
 *   warning[unlifted-instruction] at 0x14007f59d
 *   warning[unlifted-instruction] at 0x14007f5a4
 *   warning[unlifted-instruction] at 0x14007f5ab
 *   warning[unlifted-instruction] at 0x14007f5b1
 *   warning[unlifted-instruction] at 0x14007f5b7
 *   warning[unlifted-instruction] at 0x14007f5be
 *   warning[unlifted-instruction] at 0x14007f604
 *   warning[unlifted-instruction] at 0x14007f60b
 *   warning[unlifted-instruction] at 0x14007f611
 *   warning[unlifted-instruction] at 0x14007f62f
 *   warning[unlifted-instruction] at 0x14007f63b
 *   warning[unlifted-instruction] at 0x14007f647
 *   warning[unlifted-instruction] at 0x14007f653
 *   warning[unlifted-instruction] at 0x14007f65a
 *   warning[unlifted-instruction] at 0x14007f680
 *   warning[unlifted-instruction] at 0x14007f68c
 *   warning[unlifted-instruction] at 0x14007f698
 *   warning[unlifted-instruction] at 0x14007f6a4
 *   warning[unlifted-instruction] at 0x14007f6ab
 *   warning[unlifted-instruction] at 0x14007f6c0
 *   warning[unlifted-instruction] at 0x14007f6ca
 *   warning[unlifted-instruction] at 0x14007f6d4
 *   warning[unlifted-instruction] at 0x14007f6de
 *   warning[unlifted-instruction] at 0x14007f6e8
 *   warning[unlifted-instruction] at 0x14007f6ee
 *   warning[unlifted-instruction] at 0x14007f6f8
 *   warning[unlifted-instruction] at 0x14007f6fe
 *   warning[unlifted-instruction] at 0x14007f704
 *   warning[unlifted-instruction] at 0x14007f70b
 *   warning[unlifted-instruction] at 0x14007f711
 *   warning[unlifted-instruction] at 0x14007f717
 *   warning[unlifted-instruction] at 0x14007f71d
 *   warning[unlifted-instruction] at 0x14007f724
 *   warning[unlifted-instruction] at 0x14007f72b
 *   warning[unlifted-instruction] at 0x14007f731
 *   warning[unlifted-instruction] at 0x14007f740
 *   warning[unlifted-instruction] at 0x14007f746
 *   warning[unlifted-instruction] at 0x14007f74c
 *   warning[unlifted-instruction] at 0x14007f752
 *   warning[unlifted-instruction] at 0x14007f758
 *   warning[unlifted-instruction] at 0x14007f75e
 *   warning[unlifted-instruction] at 0x14007f764
 *   warning[unlifted-instruction] at 0x14007f76a
 *   warning[unlifted-instruction] at 0x14007f770
 *   warning[unlifted-instruction] at 0x14007f776
 *   warning[unlifted-instruction] at 0x14007f77c
 *   warning[unlifted-instruction] at 0x14007f782
 *   warning[unlifted-instruction] at 0x14007f788
 *   warning[unlifted-instruction] at 0x14007f78e
 *   warning[unlifted-instruction] at 0x14007f794
 *   warning[unlifted-instruction] at 0x14007f79a
 *   warning[unlifted-instruction] at 0x14007f7a5
 *   warning[unlifted-instruction] at 0x14007f7ab
 *   warning[unlifted-instruction] at 0x14007f7b1
 *   warning[unlifted-instruction] at 0x14007f7b7
 *   warning[unlifted-instruction] at 0x14007f7bd
 *   warning[unlifted-instruction] at 0x14007f7c3
 *   warning[unlifted-instruction] at 0x14007f7c9
 *   warning[unlifted-instruction] at 0x14007f7cf
 *   warning[unlifted-instruction] at 0x14007f7d5
 *   warning[unlifted-instruction] at 0x14007f7db
 *   warning[unlifted-instruction] at 0x14007f7e1
 *   warning[unlifted-instruction] at 0x14007f7e7
 *   warning[unlifted-instruction] at 0x14007f7ed
 *   warning[unlifted-instruction] at 0x14007f7f3
 *   warning[unlifted-instruction] at 0x14007f7f9
 *   warning[unlifted-instruction] at 0x14007f800
 *   warning[unlifted-instruction] at 0x14007f807
 *   warning[unlifted-instruction] at 0x14007f80d
 *   warning[unlifted-instruction] at 0x14007f813
 *   warning[unlifted-instruction] at 0x14007f81a
 *   warning[unlifted-instruction] at 0x14007f820
 *   warning[unlifted-instruction] at 0x14007f826
 *   warning[unlifted-instruction] at 0x14007f82d
 *   warning[unlifted-instruction] at 0x14007f834
 *   warning[unlifted-instruction] at 0x14007f83a
 *   warning[unlifted-instruction] at 0x14007f840
 *   warning[unlifted-instruction] at 0x14007f846
 *   warning[unlifted-instruction] at 0x14007f84d
 *   warning[unlifted-instruction] at 0x14007f854
 *   warning[unlifted-instruction] at 0x14007f85a
 *   warning[unlifted-instruction] at 0x14007f861
 *   warning[unlifted-instruction] at 0x14007f868
 *   warning[unlifted-instruction] at 0x14007f86e
 *   warning[unlifted-instruction] at 0x14007f874
 *   warning[unlifted-instruction] at 0x14007f87a
 *   warning[unlifted-instruction] at 0x14007f880
 *   warning[unlifted-instruction] at 0x14007f887
 *   warning[unlifted-instruction] at 0x14007f88d
 *   warning[unlifted-instruction] at 0x14007f893
 *   warning[unlifted-instruction] at 0x14007f899
 *   warning[unlifted-instruction] at 0x14007f8a0
 *   warning[unlifted-instruction] at 0x14007f8a6
 *   warning[unlifted-instruction] at 0x14007f8b6
 *   warning[unlifted-instruction] at 0x14007f8bd
 *   warning[unlifted-instruction] at 0x14007f8c4
 *   warning[unlifted-instruction] at 0x14007f8cb
 *   warning[unlifted-instruction] at 0x14007f8d2
 *   warning[unlifted-instruction] at 0x14007f8d9
 *   warning[unlifted-instruction] at 0x14007f8df
 *   warning[unlifted-instruction] at 0x14007f8e6
 *   warning[unlifted-instruction] at 0x14007f8ec
 *   warning[unlifted-instruction] at 0x14007f8f2
 *   warning[unlifted-instruction] at 0x14007f8f8
 *   warning[unlifted-instruction] at 0x14007f8fe
 *   warning[unlifted-instruction] at 0x14007f904
 *   warning[unlifted-instruction] at 0x14007f90a
 *   warning[unlifted-instruction] at 0x14007f910
 *   warning[unlifted-instruction] at 0x14007f916
 *   warning[unlifted-instruction] at 0x14007f91c
 *   warning[unlifted-instruction] at 0x14007f922
 *   warning[unlifted-instruction] at 0x14007f928
 *   warning[unlifted-instruction] at 0x14007f92e
 *   warning[unlifted-instruction] at 0x14007f934
 *   warning[unlifted-instruction] at 0x14007f93a
 *   warning[unlifted-instruction] at 0x14007f940
 *   warning[unlifted-instruction] at 0x14007f946
 *   warning[unlifted-instruction] at 0x14007f94c
 *   warning[unlifted-instruction] at 0x14007f952
 *   warning[unlifted-instruction] at 0x14007f958
 *   warning[unlifted-instruction] at 0x14007f95e
 *   warning[unlifted-instruction] at 0x14007f964
 *   warning[unlifted-instruction] at 0x14007f96a
 *   warning[unlifted-instruction] at 0x14007f970
 *   warning[unlifted-instruction] at 0x14007f976
 *   warning[unlifted-instruction] at 0x14007f97c
 *   warning[unlifted-instruction] at 0x14007f987
 *   warning[unlifted-instruction] at 0x14007f98b
 *   warning[unlifted-instruction] at 0x14007f992
 *   warning[unlifted-instruction] at 0x14007f999
 *   warning[unlifted-instruction] at 0x14007f9a0
 *   warning[unlifted-instruction] at 0x14007f9a7
 *   warning[unlifted-instruction] at 0x14007f9ad
 *   warning[unlifted-instruction] at 0x14007f9b3
 *   warning[unlifted-instruction] at 0x14007f9ba
 *   warning[unlifted-instruction] at 0x14007f9c1
 *   warning[unlifted-instruction] at 0x14007f9c7
 *   warning[unlifted-instruction] at 0x14007f9cd
 *   warning[unlifted-instruction] at 0x14007f9d4
 *   warning[unlifted-instruction] at 0x14007f9db
 *   warning[unlifted-instruction] at 0x14007f9e1
 *   warning[unlifted-instruction] at 0x14007f9e7
 *   warning[unlifted-instruction] at 0x14007f9ee
 *   warning[unlifted-instruction] at 0x14007f9f5
 *   warning[unlifted-instruction] at 0x14007f9fb
 *   warning[unlifted-instruction] at 0x14007fa01
 *   warning[unlifted-instruction] at 0x14007fa08
 *   warning[unlifted-instruction] at 0x14007fa0f
 *   warning[unlifted-instruction] at 0x14007fa15
 *   warning[unlifted-instruction] at 0x14007fa1b
 *   warning[unlifted-instruction] at 0x14007fa21
 *   warning[unlifted-instruction] at 0x14007fa27
 *   warning[unlifted-instruction] at 0x14007fa2e
 *   warning[unlifted-instruction] at 0x14007fa35
 *   warning[unlifted-instruction] at 0x14007fa3b
 *   warning[unlifted-instruction] at 0x14007fa41
 *   warning[unlifted-instruction] at 0x14007fa47
 *   warning[unlifted-instruction] at 0x14007fa4e
 *   warning[unlifted-instruction] at 0x14007fa55
 *   warning[unlifted-instruction] at 0x14007fa5b
 *   warning[unlifted-instruction] at 0x14007fa61
 *   warning[unlifted-instruction] at 0x14007fa67
 *   warning[unlifted-instruction] at 0x14007fa6e
 *   warning[unlifted-instruction] at 0x14007fa75
 *   warning[unlifted-instruction] at 0x14007fa7b
 *   warning[unlifted-instruction] at 0x14007fa81
 *   warning[unlifted-instruction] at 0x14007fa87
 *   warning[unlifted-instruction] at 0x14007fa8e
 *   warning[unlifted-instruction] at 0x14007fa94
 *   warning[unlifted-instruction] at 0x14007fa9b
 *   warning[unlifted-instruction] at 0x14007faa1
 *   warning[unlifted-instruction] at 0x14007fb36
 *   warning[unlifted-instruction] at 0x14007fb3d
 *   warning[unlifted-instruction] at 0x14007fb44
 *   warning[unlifted-instruction] at 0x14007fb4b
 *   warning[unlifted-instruction] at 0x14007fb52
 *   warning[unlifted-instruction] at 0x14007fb59
 *   warning[unlifted-instruction] at 0x14007fb5f
 *   warning[unlifted-instruction] at 0x14007fb75
 *   warning[unlifted-instruction] at 0x14007fb7b
 *   warning[unlifted-instruction] at 0x14007fb81
 *   warning[unlifted-instruction] at 0x14007fb87
 *   warning[unlifted-instruction] at 0x14007fb8d
 *   warning[unlifted-instruction] at 0x14007fb93
 *   warning[unlifted-instruction] at 0x14007fb99
 *   warning[unlifted-instruction] at 0x14007fb9f
 *   warning[unlifted-instruction] at 0x14007fba5
 *   warning[unlifted-instruction] at 0x14007fbab
 *   warning[unlifted-instruction] at 0x14007fbb1
 *   warning[unlifted-instruction] at 0x14007fbb7
 *   warning[unlifted-instruction] at 0x14007fbbd
 *   warning[unlifted-instruction] at 0x14007fbc3
 *   warning[unlifted-instruction] at 0x14007fbc9
 *   warning[unlifted-instruction] at 0x14007fbcf
 *   warning[unlifted-instruction] at 0x14007fbd5
 *   warning[unlifted-instruction] at 0x14007fbdb
 *   warning[unlifted-instruction] at 0x14007fbe1
 *   warning[unlifted-instruction] at 0x14007fbe7
 *   warning[unlifted-instruction] at 0x14007fbed
 *   warning[unlifted-instruction] at 0x14007fbf3
 *   warning[unlifted-instruction] at 0x14007fbf9
 *   warning[unlifted-instruction] at 0x14007fbff
 *   warning[unlifted-instruction] at 0x14007fc05
 *   warning[unlifted-instruction] at 0x14007fc0c
 *   warning[unlifted-instruction] at 0x14007fc13
 *   warning[unlifted-instruction] at 0x14007fc19
 *   warning[unlifted-instruction] at 0x14007fc1f
 *   warning[unlifted-instruction] at 0x14007fc25
 *   warning[unlifted-instruction] at 0x14007fc2c
 *   warning[unlifted-instruction] at 0x14007fc33
 *   warning[unlifted-instruction] at 0x14007fc39
 *   warning[unlifted-instruction] at 0x14007fc3f
 *   warning[unlifted-instruction] at 0x14007fc45
 *   warning[unlifted-instruction] at 0x14007fc4c
 *   warning[unlifted-instruction] at 0x14007fc53
 *   warning[unlifted-instruction] at 0x14007fc59
 *   warning[unlifted-instruction] at 0x14007fc5f
 *   warning[unlifted-instruction] at 0x14007fc65
 *   warning[unlifted-instruction] at 0x14007fc6c
 *   warning[unlifted-instruction] at 0x14007fc72
 *   warning[unlifted-instruction] at 0x14007fc79
 *   warning[unlifted-instruction] at 0x14007fc7f
 *   warning[unlifted-instruction] at 0x14007fc85
 *   warning[unlifted-instruction] at 0x14007fc8f
 *   warning[unlifted-instruction] at 0x14007fc99
 *   warning[unlifted-instruction] at 0x14007fca3
 *   warning[unlifted-instruction] at 0x14007fcaa
 *   warning[unlifted-instruction] at 0x14007fcb1
 *   warning[unlifted-instruction] at 0x14007fcb8
 *   warning[unlifted-instruction] at 0x14007fcbe
 *   warning[unlifted-instruction] at 0x14007fccc
 *   warning[unlifted-instruction] at 0x14007fcd3
 *   warning[unlifted-instruction] at 0x14007fcda
 *   warning[unlifted-instruction] at 0x14007fce0
 *   warning[unlifted-instruction] at 0x14007fce6
 *   warning[unlifted-instruction] at 0x14007fced
 *   warning[unlifted-instruction] at 0x14007fcf4
 *   warning[unlifted-instruction] at 0x14007fcfa
 *   warning[unlifted-instruction] at 0x14007fd00
 *   warning[unlifted-instruction] at 0x14007fd06
 *   warning[unlifted-instruction] at 0x14007fd0c
 *   warning[unlifted-instruction] at 0x14007fd12
 *   warning[unlifted-instruction] at 0x14007fd18
 *   warning[unlifted-instruction] at 0x14007fd1e
 *   warning[unlifted-instruction] at 0x14007fd24
 *   warning[unlifted-instruction] at 0x14007fd2a
 *   warning[unlifted-instruction] at 0x14007fd30
 *   warning[unlifted-instruction] at 0x14007fd37
 *   warning[unlifted-instruction] at 0x14007fd3d
 *   warning[unlifted-instruction] at 0x14007fd43
 *   warning[unlifted-instruction] at 0x14007fd49
 *   warning[unlifted-instruction] at 0x14007fd50
 *   warning[unlifted-instruction] at 0x14007fd57
 *   warning[unlifted-instruction] at 0x14007fd5d
 *   warning[unlifted-instruction] at 0x14007fd80
 *   warning[unlifted-instruction] at 0x14007fd86
 *   warning[unlifted-instruction] at 0x14007fd8c
 *   warning[unlifted-instruction] at 0x14007fd92
 *   warning[unlifted-instruction] at 0x14007fd98
 *   warning[unlifted-instruction] at 0x14007fd9e
 *   warning[unlifted-instruction] at 0x14007fda4
 *   warning[unlifted-instruction] at 0x14007fdaa
 *   warning[unlifted-instruction] at 0x14007fdb0
 *   warning[unlifted-instruction] at 0x14007fdb6
 *   warning[unlifted-instruction] at 0x14007fdbc
 *   warning[unlifted-instruction] at 0x14007fdc2
 *   warning[unlifted-instruction] at 0x14007fdc8
 *   warning[unlifted-instruction] at 0x14007fdce
 *   warning[unlifted-instruction] at 0x14007fdd4
 *   warning[unlifted-instruction] at 0x14007fdda
 *   warning[unlifted-instruction] at 0x14007fde8
 *   warning[unlifted-instruction] at 0x14007fdee
 *   warning[unlifted-instruction] at 0x14007fdf4
 *   warning[unlifted-instruction] at 0x14007fdfa
 *   warning[unlifted-instruction] at 0x14007fe00
 *   warning[unlifted-instruction] at 0x14007fe06
 *   warning[unlifted-instruction] at 0x14007fe0c
 *   warning[unlifted-instruction] at 0x14007fe12
 *   warning[unlifted-instruction] at 0x14007fe18
 *   warning[unlifted-instruction] at 0x14007fe1e
 *   warning[unlifted-instruction] at 0x14007fe24
 *   warning[unlifted-instruction] at 0x14007fe2a
 *   warning[unlifted-instruction] at 0x14007fe30
 *   warning[unlifted-instruction] at 0x14007fe36
 *   warning[unlifted-instruction] at 0x14007fe3c
 *   warning[unlifted-instruction] at 0x14007fe43
 *   warning[unlifted-instruction] at 0x14007fe4a
 *   warning[unlifted-instruction] at 0x14007fe50
 *   warning[unlifted-instruction] at 0x14007fe56
 *   warning[unlifted-instruction] at 0x14007fe5d
 *   warning[unlifted-instruction] at 0x14007fe63
 *   warning[unlifted-instruction] at 0x14007fe69
 *   warning[unlifted-instruction] at 0x14007fe70
 *   warning[unlifted-instruction] at 0x14007fe77
 *   warning[unlifted-instruction] at 0x14007fe7d
 *   warning[unlifted-instruction] at 0x14007fe83
 *   warning[unlifted-instruction] at 0x14007fe89
 *   warning[unlifted-instruction] at 0x14007fe90
 *   warning[unlifted-instruction] at 0x14007fe97
 *   warning[unlifted-instruction] at 0x14007fe9d
 *   warning[unlifted-instruction] at 0x14007fea4
 *   warning[unlifted-instruction] at 0x14007feab
 *   warning[unlifted-instruction] at 0x14007feb1
 *   warning[unlifted-instruction] at 0x14007feb7
 *   warning[unlifted-instruction] at 0x14007febd
 *   warning[unlifted-instruction] at 0x14007fec3
 *   warning[unlifted-instruction] at 0x14007feca
 *   warning[unlifted-instruction] at 0x14007fed0
 *   warning[unlifted-instruction] at 0x14007fed6
 *   warning[unlifted-instruction] at 0x14007fedc
 *   warning[unlifted-instruction] at 0x14007fee3
 *   warning[unlifted-instruction] at 0x14007fee9
 *   warning[unlifted-instruction] at 0x14007fef9
 *   warning[unlifted-instruction] at 0x14007feff
 *   warning[unlifted-instruction] at 0x14007ff05
 *   warning[unlifted-instruction] at 0x14007ff0b
 *   warning[unlifted-instruction] at 0x14007ff11
 *   warning[unlifted-instruction] at 0x14007ff17
 *   warning[unlifted-instruction] at 0x14007ff1d
 *   warning[unlifted-instruction] at 0x14007ff23
 *   warning[unlifted-instruction] at 0x14007ff29
 *   warning[unlifted-instruction] at 0x14007ff2f
 *   warning[unlifted-instruction] at 0x14007ff35
 *   warning[unlifted-instruction] at 0x14007ff3b
 *   warning[unlifted-instruction] at 0x14007ff41
 *   warning[unlifted-instruction] at 0x14007ff47
 *   warning[unlifted-instruction] at 0x14007ff4d
 *   warning[unlifted-instruction] at 0x14007ff53
 *   warning[unlifted-instruction] at 0x14007ff59
 *   warning[unlifted-instruction] at 0x14007ff5f
 *   warning[unlifted-instruction] at 0x14007ff65
 *   warning[unlifted-instruction] at 0x14007ff6b
 *   warning[unlifted-instruction] at 0x14007ff71
 *   warning[unlifted-instruction] at 0x14007ff77
 *   warning[unlifted-instruction] at 0x14007ff7d
 *   warning[unlifted-instruction] at 0x14007ff83
 *   warning[unlifted-instruction] at 0x14007ff89
 *   warning[unlifted-instruction] at 0x14007ff8f
 *   warning[unlifted-instruction] at 0x14007ff9a
 *   warning[unlifted-instruction] at 0x14007ff9e
 *   warning[unlifted-instruction] at 0x14007ffa5
 *   warning[unlifted-instruction] at 0x14007ffac
 *   warning[unlifted-instruction] at 0x14007ffb3
 *   warning[unlifted-instruction] at 0x14007ffba
 *   warning[unlifted-instruction] at 0x14007ffc0
 *   warning[unlifted-instruction] at 0x14007ffc6
 *   warning[unlifted-instruction] at 0x14007ffcd
 *   warning[unlifted-instruction] at 0x14007ffd4
 *   warning[unlifted-instruction] at 0x14007ffda
 *   warning[unlifted-instruction] at 0x14007ffe0
 *   warning[unlifted-instruction] at 0x14007ffe7
 *   warning[unlifted-instruction] at 0x14007ffee
 *   warning[unlifted-instruction] at 0x14007fff4
 *   warning[unlifted-instruction] at 0x14007fffa
 *   warning[unlifted-instruction] at 0x140080001
 *   warning[unlifted-instruction] at 0x140080008
 *   warning[unlifted-instruction] at 0x14008000e
 *   warning[unlifted-instruction] at 0x140080014
 *   warning[unlifted-instruction] at 0x14008001b
 *   warning[unlifted-instruction] at 0x140080022
 *   warning[unlifted-instruction] at 0x140080028
 *   warning[unlifted-instruction] at 0x14008002e
 *   warning[unlifted-instruction] at 0x140080035
 *   warning[unlifted-instruction] at 0x14008003c
 *   warning[unlifted-instruction] at 0x140080042
 *   warning[unlifted-instruction] at 0x140080048
 *   warning[unlifted-instruction] at 0x14008004f
 *   warning[unlifted-instruction] at 0x140080056
 *   warning[unlifted-instruction] at 0x14008005d
 *   warning[unlifted-instruction] at 0x140080064
 *   warning[unlifted-instruction] at 0x14008006a
 *   warning[unlifted-instruction] at 0x140080070
 *   warning[unlifted-instruction] at 0x140080076
 *   warning[unlifted-instruction] at 0x14008007c
 *   warning[unlifted-instruction] at 0x140080082
 *   warning[unlifted-instruction] at 0x140080088
 *   warning[unlifted-instruction] at 0x14008008f
 *   warning[unlifted-instruction] at 0x140080096
 *   warning[unlifted-instruction] at 0x14008009c
 *   warning[unlifted-instruction] at 0x1400800a2
 *   warning[unlifted-instruction] at 0x1400800a8
 *   warning[unlifted-instruction] at 0x1400800af
 *   warning[unlifted-instruction] at 0x1400800b6
 *   warning[unlifted-instruction] at 0x1400800bc
 *   warning[unlifted-instruction] at 0x1400800c2
 *   warning[unlifted-instruction] at 0x1400800c8
 *   warning[unlifted-instruction] at 0x1400800cf
 *   warning[unlifted-instruction] at 0x1400800d6
 *   warning[unlifted-instruction] at 0x1400800dc
 *   warning[unlifted-instruction] at 0x1400800e2
 *   warning[unlifted-instruction] at 0x1400800e8
 *   warning[unlifted-instruction] at 0x1400800ef
 *   warning[unlifted-instruction] at 0x1400800f5
 *   warning[unlifted-instruction] at 0x1400800fc
 *   warning[unlifted-instruction] at 0x140080102
 * interface:
 *   signature: i64@rax sub_14007f140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007f140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007f140_0) == 136, "");

// 0x14007f140 sub_14007f140 (3767 bytes)
// likely: the result (heuristic)
uint64_t sub_14007f140(struct s_14007f140_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v13, v16, v17, v18, v19, v20, v21, v22, v25, v28, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v87, v88, v89, v90, v91, v94, v95, v96, v97, v98, v101, v102, v105, v106,
        v109, v112, v118, v119, v120, v121, v128, v129, v130, v159, v160, v161, v162, v163, v164, v165,
        v166, v169, v170, v171, v172, v173, v174, v175, v176, v179, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v204, v205,
        v208, v209, v210, v211, v214, v215, v216, v217, v220, v221, v222, v223, v226, v227, v228, v229,
        v232, v233, v234, v235, v236, v237, v238, v241, v242, v243, v244, v245, v248, v249, v250, v251,
        v252, v253, v254, v257, v258, v261, v262, v269, v270, v277, v278, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v308, v309, v310, v311, v312, v315, v316, v317, v318, v319, v322, v323, v326, v327, v330, v333,
        v338, v342, v345, v348, v351, v354, v357, v360, v363, v366, v367, v374, v375, v376, v377, v378,
        v381, v382, v383, v384, v385, v386, v387, v388, v391, v394, v395, v396, v397, v398, v399, v400,
        v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416,
        v419, v420, v421, v422, v423, v424, v425, v428, v429, v430, v431, v432, v433, v434, v435, v438,
        v439, v440, v443, v444, v447, v448, v449, v450, v451, v454, v457, v458, v459, v460, v461, v462,
        v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v479, v480,
        v483, v484, v485, v486, v489, v490, v491, v492, v495, v496, v497, v498, v501, v502, v503, v504,
        v507, v508, v509, v510, v513, v514, v515, v516, v519, v520, v523, v524, v525, v526, v527, v528,
        v529, v530, v531, v534, v535, v536, v537, v538, v541, v542, v543, v544, v545, v547, v548, v551,
        v552, v555, v557, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v573,
        v576, v577, v578, v579, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591,
        v592, v593, v594, v595, v596, v597, v598, v601, v602, v603, v604, v605, v606, v607, v610, v611,
        v612, v613, v614, v615, v616, v617, v620, v621, v622, v625, v626, v629, v630, v631, v632;
    int64_t v3;
    uint128_t v8, v9, v11, v12, v14, v15, v23, v24, v26, v27, v29, v30, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v85, v86, v92, v93, v99, v100, v103, v104, v107, v108, v110, v111, v113, v114,
        v131, v132, v133, v140, v141, v142, v143, v144, v145, v146, v147, v148, v152, v153, v154, v155,
        v156, v157, v158, v167, v168, v177, v178, v180, v181, v202, v203, v206, v207, v212, v213, v218,
        v219, v224, v225, v230, v231, v239, v240, v246, v247, v255, v256, v259, v260, v271, v272, v273,
        v274, v275, v276, v306, v307, v313, v314, v320, v321, v324, v325, v328, v329, v331, v332, v334,
        v335, v340, v341, v343, v344, v346, v347, v349, v350, v352, v353, v355, v356, v358, v359, v361,
        v362, v364, v365, v368, v369, v370, v371, v372, v373, v379, v380, v389, v390, v392, v393, v417,
        v418, v426, v427, v436, v437, v441, v442, v445, v446, v452, v453, v455, v456, v477, v478, v481,
        v482, v487, v488, v493, v494, v499, v500, v505, v506, v511, v512, v517, v518, v521, v522, v532,
        v533, v539, v540, v546, v549, v550, v553, v554, v556, v558, v571, v572, v574, v575, v599, v600,
        v608, v609, v618, v619, v623, v624, v627, v628;
    uint32_t v63;
    v256_t v115, v116, v117, v122, v123, v124, v125, v126, v127, v134, v135, v136, v137, v138, v139, v149,
        v150, v151, v263, v264, v265, v266, v267, v268, v279, v280, v281, v282, v283, v284, v336, v337,
        v339;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a3 >> 4;
    if (v1 == 0) {
        return (uint64_t)ret_addr;
    }
    v2 = a4 << 40;
    v3 = a1->f0x40_64;
    v4 = (v3 > -1 ? 1 : (v1 > 3 ? (uint64_t)1 : 3)) & v1;
    if (v4 != 0) {
        __unknown("unlifted kmovw", /*r10*/ 7);
        __unknown("unlifted kmovw", /*r11*/ 1);
        __unknown("unlifted vmovq", /*rcx*/ v2);
        __unknown("unlifted vmovdqa64 mem=read", /*r10*/ 0x140080280);
        __unknown("unlifted vmovdqa64 mem=read", /*r10*/ 0x140080280, /*out avx512*/ &v5);
        __unknown("unlifted vpermq", /*avx512*/ v5);
        __unknown("unlifted vmovdqa64 mem=read", /*r10*/ 0x140080280, /*out avx512*/ &v6);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v6, /*out avx512*/ &v7);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v7, /*out ymm3h*/ &v8, /*out xmm3*/ &v9, /*out avx512*/ &v10);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v10, /*out ymm4h*/ &v11, /*out xmm4*/ &v12, /*out avx512*/ &v13);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v13, /*out ymm5h*/ &v14, /*out xmm5*/ &v15);
        __unknown("unlifted vmovdqa64 mem=read", /*r10*/ 0x140080280);
        __unknown("unlifted vmovdqa64 mem=read", /*r10*/ 0x140080280);
        v16 = v4;
        for (;;) {
            __unknown("unlifted vmovdqu32 mem=read", /*rsi*/ a2, /*out avx512*/ &v17);
            a2 = a2 + 16;
            __unknown("unlifted vpermd", /*avx512*/ v17, /*out avx512*/ &v18);
            __unknown("unlifted vpsrlvq", /*avx512*/ v18, /*out avx512*/ &v19);
            __unknown("unlifted vpandq", /*avx512*/ v19, /*out avx512*/ &v20);
            __unknown("unlifted vporq", /*avx512*/ v20, /*out avx512*/ &v21);
            __unknown("unlifted vpaddq", /*avx512*/ v21, /*out avx512*/ &v22);
            __unknown("unlifted vpermq", /*avx512*/ v22, /*out ymm0h*/ &v23, /*out xmm0*/ &v24, /*out avx512*/ &v25);
            __unknown("unlifted vpermq", /*avx512*/ v25, /*out ymm1h*/ &v26, /*out xmm1*/ &v27, /*out avx512*/ &v28);
            __unknown("unlifted vpermq", /*avx512*/ v28, /*out ymm2h*/ &v29, /*out xmm2*/ &v30);
            __unknown("unlifted vpxord");
            __unknown("unlifted vpxord", /*out avx512*/ &v31);
            __unknown("unlifted vpmadd52luq", /*xmm0*/ v24, /*xmm3*/ v9, /*ymm0h*/ v23, /*ymm3h*/ v8, /*avx512*/ v31, /*out avx512*/ &v32);
            __unknown("unlifted vpmadd52huq", /*xmm0*/ v24, /*xmm3*/ v9, /*ymm0h*/ v23, /*ymm3h*/ v8, /*avx512*/ v32, /*out avx512*/ &v33);
            __unknown("unlifted vpmadd52luq", /*xmm1*/ v27, /*xmm4*/ v12, /*ymm1h*/ v26, /*ymm4h*/ v11, /*avx512*/ v33, /*out avx512*/ &v34);
            __unknown("unlifted vpmadd52huq", /*xmm1*/ v27, /*xmm4*/ v12, /*ymm1h*/ v26, /*ymm4h*/ v11, /*avx512*/ v34, /*out avx512*/ &v35);
            __unknown("unlifted vpmadd52luq", /*xmm2*/ v30, /*xmm5*/ v15, /*ymm2h*/ v29, /*ymm5h*/ v14, /*avx512*/ v35, /*out avx512*/ &v36);
            __unknown("unlifted vpmadd52huq", /*xmm2*/ v30, /*xmm5*/ v15, /*ymm2h*/ v29, /*ymm5h*/ v14, /*avx512*/ v36, /*out avx512*/ &v37);
            __unknown("unlifted vpsrlvq", /*avx512*/ v37, /*out avx512*/ &v38);
            __unknown("unlifted vpsllvq", /*avx512*/ v38, /*out avx512*/ &v39);
            __unknown("unlifted vpandq", /*avx512*/ v39, /*out avx512*/ &v40);
            __unknown("unlifted vpaddq", /*avx512*/ v40, /*out avx512*/ &v41);
            __unknown("unlifted vpermq", /*avx512*/ v41, /*out avx512*/ &v42);
            __unknown("unlifted vpaddq", /*avx512*/ v42, /*out avx512*/ &v43);
            __unknown("unlifted vpsrlvq", /*avx512*/ v43, /*out avx512*/ &v44);
            __unknown("unlifted vpandq", /*avx512*/ v44, /*out avx512*/ &v45);
            __unknown("unlifted vpermq", /*avx512*/ v45, /*out avx512*/ &v46);
            __unknown("unlifted vpaddq", /*avx512*/ v46, /*out avx512*/ &v47);
            __unknown("unlifted vpermq", /*avx512*/ v47, /*out avx512*/ &v48);
            __unknown("unlifted vpaddq", /*avx512*/ v48, /*out avx512*/ &v49);
            __unknown("unlifted vpsllq", /*avx512*/ v49, /*out avx512*/ &v50);
            __unknown("unlifted vpaddq", /*avx512*/ v50, /*out avx512*/ &v51);
            v52 = v16 - 1;
            if (v16 != 1) {
                v16 = v52;
            } else {
                break;
            }
        }
        __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*avx512*/ v51);
        if (v1 == v4) {
            return v52;
        }
        v1 = v1 - v4;
    }
    __unknown("unlifted vpbroadcastq", /*rcx*/ v2);
    __unknown("unlifted vmovdqa64 mem=read");
    __unknown("unlifted vmovdqa64 mem=read");
    __unknown("unlifted kmovw", /*rax*/ 5, /*out avx512*/ &v53);
    if (v3 < 0) {
        __unknown("unlifted vmovq mem=read", /*rdi*/ a1);
        v54 = a1->f0x38_64;
        __unknown("unlifted vmovq mem=read", /*rdi*/ a1);
        v55 = a1->f0x28_64;
        v56 = a1->f0x30_64;
        v57 = 0;
        v58 = v55;
        v59 = 0;
        v60 = v54;
        v61 = 0;
        v62 = v56;
        v63 = 2;
        for (;;) {
            __unknown("unlifted vpxorq", /*out avx512*/ &v64);
            __unknown("unlifted vpmadd52luq", /*xmm2*/ v54, /*ymm2h*/ 0, /*avx512*/ v64);
            __unknown("unlifted vpxorq", /*out avx512*/ &v65);
            __unknown("unlifted vpmadd52huq", /*xmm2*/ v54, /*ymm2h*/ 0, /*avx512*/ v65);
            __unknown("unlifted vpxorq", /*out avx512*/ &v66);
            __unknown("unlifted vpmadd52luq", /*xmm2*/ v54, /*ymm2h*/ 0, /*avx512*/ v66);
            __unknown("unlifted vpxorq", /*out avx512*/ &v67);
            __unknown("unlifted vpmadd52huq", /*xmm2*/ v54, /*ymm2h*/ 0, /*avx512*/ v67);
            __unknown("unlifted vpxorq", /*out avx512*/ &v68);
            __unknown("unlifted vpmadd52luq", /*xmm2*/ v54, /*xmm3*/ v55, /*ymm2h*/ 0, /*ymm3h*/ v57, /*avx512*/ v68);
            __unknown("unlifted vpxorq", /*out avx512*/ &v69);
            __unknown("unlifted vpmadd52huq", /*xmm2*/ v54, /*xmm3*/ v55, /*ymm2h*/ 0, /*ymm3h*/ v57, /*avx512*/ v69, /*out avx512*/ &v70);
            __unknown("unlifted vpmadd52luq", /*xmm0*/ v58, /*xmm3*/ v55, /*ymm0h*/ 0, /*ymm3h*/ v57, /*avx512*/ v70, /*out avx512*/ &v71);
            __unknown("unlifted vpmadd52huq", /*xmm0*/ v58, /*xmm3*/ v55, /*ymm0h*/ 0, /*ymm3h*/ v57, /*avx512*/ v71, /*out avx512*/ &v72);
            __unknown("unlifted vpmadd52luq", /*xmm0*/ v58, /*xmm4*/ v56, /*ymm0h*/ 0, /*ymm4h*/ v59, /*avx512*/ v72, /*out avx512*/ &v73);
            __unknown("unlifted vpmadd52huq", /*xmm0*/ v58, /*xmm4*/ v56, /*ymm0h*/ 0, /*ymm4h*/ v59, /*avx512*/ v73, /*out avx512*/ &v74);
            __unknown("unlifted vpmadd52luq", /*xmm0*/ v58, /*xmm5*/ v60, /*ymm0h*/ 0, /*ymm5h*/ v61, /*avx512*/ v74, /*out avx512*/ &v75);
            __unknown("unlifted vpmadd52huq", /*xmm0*/ v58, /*xmm5*/ v60, /*ymm0h*/ 0, /*ymm5h*/ v61, /*avx512*/ v75, /*out avx512*/ &v76);
            __unknown("unlifted vpmadd52luq", /*xmm1*/ v62, /*ymm1h*/ 0, /*avx512*/ v76, /*out avx512*/ &v77);
            __unknown("unlifted vpmadd52huq", /*xmm1*/ v62, /*ymm1h*/ 0, /*avx512*/ v77, /*out avx512*/ &v78);
            __unknown("unlifted vpmadd52luq", /*xmm1*/ v62, /*xmm3*/ v55, /*ymm1h*/ 0, /*ymm3h*/ v57, /*avx512*/ v78, /*out avx512*/ &v79);
            __unknown("unlifted vpmadd52huq", /*xmm1*/ v62, /*xmm3*/ v55, /*ymm1h*/ 0, /*ymm3h*/ v57, /*avx512*/ v79, /*out avx512*/ &v80);
            __unknown("unlifted vpmadd52luq", /*xmm1*/ v62, /*xmm4*/ v56, /*ymm1h*/ 0, /*ymm4h*/ v59, /*avx512*/ v80, /*out avx512*/ &v81);
            __unknown("unlifted vpmadd52huq", /*xmm1*/ v62, /*xmm4*/ v56, /*ymm1h*/ 0, /*ymm4h*/ v59, /*avx512*/ v81, /*out avx512*/ &v82);
            __unknown("unlifted vpsrlq", /*avx512*/ v82, /*out avx512*/ &v83);
            __unknown("unlifted vpsllq", /*avx512*/ v83, /*out avx512*/ &v84);
            __unknown("unlifted vpandq", /*avx512*/ v84, /*out ymm0h*/ &v85, /*out xmm0*/ &v86, /*out avx512*/ &v87);
            __unknown("unlifted vpaddq", /*avx512*/ v87, /*out avx512*/ &v88);
            __unknown("unlifted vpaddq", /*avx512*/ v88, /*out avx512*/ &v89);
            __unknown("unlifted vpsrlq", /*avx512*/ v89, /*out avx512*/ &v90);
            __unknown("unlifted vpsllq", /*avx512*/ v90, /*out avx512*/ &v91);
            __unknown("unlifted vpandq", /*avx512*/ v91, /*out ymm1h*/ &v92, /*out xmm1*/ &v93, /*out avx512*/ &v94);
            __unknown("unlifted vpaddq", /*avx512*/ v94, /*out avx512*/ &v95);
            __unknown("unlifted vpaddq", /*avx512*/ v95, /*out avx512*/ &v96);
            __unknown("unlifted vpsrlq", /*avx512*/ v96, /*out avx512*/ &v97);
            __unknown("unlifted vpsllq", /*avx512*/ v97, /*out avx512*/ &v98);
            __unknown("unlifted vpandq", /*avx512*/ v98, /*out ymm2h*/ &v99, /*out xmm2*/ &v100, /*out avx512*/ &v101);
            __unknown("unlifted vpaddq", /*avx512*/ v101, /*out avx512*/ &v102);
            __unknown("unlifted vpaddq", /*xmm0*/ v86, /*ymm0h*/ v85, /*avx512*/ v102, /*out ymm0h*/ &v103, /*out xmm0*/ &v104, /*out avx512*/ &v105);
            __unknown("unlifted vpsllq", /*avx512*/ v105, /*out avx512*/ &v106);
            __unknown("unlifted vpaddq", /*xmm0*/ v104, /*ymm0h*/ v103, /*avx512*/ v106, /*out ymm0h*/ &v107, /*out xmm0*/ &v108);
            __unknown("unlifted vpsrlq", /*xmm0*/ v108, /*ymm0h*/ v107, /*out avx512*/ &v109);
            __unknown("unlifted vpandq", /*xmm0*/ v108, /*ymm0h*/ v107, /*avx512*/ v109, /*out ymm0h*/ &v110, /*out xmm0*/ &v111, /*out avx512*/ &v112);
            __unknown("unlifted vpaddq", /*xmm1*/ v93, /*ymm1h*/ v92, /*avx512*/ v112, /*out ymm1h*/ &v113, /*out xmm1*/ &v114);
            if (v63 == 1) break;
            v115 = v_shuffle64x4(concat256_128(v113, v114), concat256_128(v59, v56), 0, 4, 2, 6);
            v116 = v_shuffle64x4(concat256_128(v99, v100), concat256_128(v61, v60), 0, 4, 2, 6);
            v117 = v_shuffle64x4(concat256_128(v110, v111), concat256_128(v57, v55), 0, 4, 2, 6);
            __unknown("unlifted vpsllq", /*xmm4*/ trunc128_256(v115), /*ymm4h*/ extract128_256(v115, 128));
            __unknown("unlifted vpsllq", /*xmm5*/ trunc128_256(v116), /*ymm5h*/ extract128_256(v116, 128), /*out avx512*/ &v118);
            __unknown("unlifted vpaddq", /*xmm4*/ trunc128_256(v115), /*ymm4h*/ extract128_256(v115, 128), /*avx512*/ v118, /*out avx512*/ &v119);
            __unknown("unlifted vpaddq", /*xmm5*/ trunc128_256(v116), /*ymm5h*/ extract128_256(v116, 128), /*avx512*/ v119, /*out avx512*/ &v120);
            __unknown("unlifted vpsllq", /*avx512*/ v120, /*out avx512*/ &v121);
            __unknown("unlifted vpsllq", /*avx512*/ v121);
            v54 = ((uint128_t)(uint64_t)v100 << 64) | (uint64_t)v100;
            v55 = trunc128_256(v117);
            v57 = extract128_256(v117, 128);
            v58 = ((uint128_t)(uint64_t)v111 << 64) | (uint64_t)v111;
            v56 = trunc128_256(v115);
            v59 = extract128_256(v115, 128);
            v60 = trunc128_256(v116);
            v61 = extract128_256(v116, 128);
            v62 = ((uint128_t)(uint64_t)v114 << 64) | (uint64_t)v114;
            v63 = v63 - 1;
        }
        v122 = concat256_128(v56, v114);
        v123 = v_shuffle64x4(v122, v122, 0, 2, 1, 3);
        v124 = concat256_128(v60, v100);
        v125 = v_shuffle64x4(v124, v124, 0, 2, 1, 3);
        v126 = concat256_128(v55, v111);
        v127 = v_shuffle64x4(v126, v126, 0, 2, 1, 3);
        __unknown("unlifted vpsllq", /*xmm4*/ trunc128_256(v123), /*ymm4h*/ extract128_256(v123, 128), /*out avx512*/ &v128);
        __unknown("unlifted vpaddq", /*xmm4*/ trunc128_256(v123), /*ymm4h*/ extract128_256(v123, 128), /*avx512*/ v128, /*out avx512*/ &v129);
        __unknown("unlifted vpsllq", /*avx512*/ v129, /*out avx512*/ &v130);
        v131 = a1->f0x0_64;
        v132 = a1->f0x8_64;
        v133 = a1->f0x10_64;
        if ((v1 & 3) == 0) {
            __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm3*/ trunc128_256(v127), /*ymm3h*/ extract128_256(v127, 128));
            v134 = zext256_64(trunc64_256(v127));
            v135 = v_shuffle64x4(v134, v134, 0, 0, 0, 0);
            __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm4*/ trunc128_256(v123), /*ymm4h*/ extract128_256(v123, 128));
            v136 = zext256_64(trunc64_256(v123));
            v137 = v_shuffle64x4(v136, v136, 0, 0, 0, 0);
            __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm5*/ trunc128_256(v125), /*ymm5h*/ extract128_256(v125, 128));
            v138 = zext256_64(trunc64_256(v125));
            v139 = v_shuffle64x4(v138, v138, 0, 0, 0, 0);
            __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*avx512*/ v130);
            __unknown("unlifted vpbroadcastq", /*avx512*/ v130);
            v140 = trunc128_256(v139);
            v141 = extract128_256(v139, 128);
            v142 = 0;
            v143 = 0;
            v144 = 0;
            v145 = trunc128_256(v135);
            v146 = extract128_256(v135, 128);
            v147 = trunc128_256(v137);
            v148 = extract128_256(v137, 128);
            goto L_b9;
        }
        __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm3*/ trunc128_256(v127), /*ymm3h*/ extract128_256(v127, 128));
        v149 = v_shuffle8x32(v127, v127, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1);
        __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm4*/ trunc128_256(v123), /*ymm4h*/ extract128_256(v123, 128));
        v150 = v_shuffle8x32(v123, v123, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1);
        __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm5*/ trunc128_256(v125), /*ymm5h*/ extract128_256(v125, 128));
        v151 = v_shuffle8x32(v125, v125, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1);
        __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*avx512*/ v130);
        __unknown("unlifted vpsrldq", /*avx512*/ v130);
        v152 = 0;
        v153 = trunc128_256(v151);
        v154 = extract128_256(v151, 128);
        v143 = 0;
        v144 = 0;
        v155 = trunc128_256(v149);
        v156 = extract128_256(v149, 128);
        v157 = trunc128_256(v150);
        v158 = extract128_256(v150, 128);
    } else {
        v131 = a1->f0x0_64;
        v132 = a1->f0x8_64;
        v133 = a1->f0x10_64;
        if ((v1 & 3) == 0) {
            v142 = 0;
            v143 = 0;
            v144 = 0;
            goto L_b8;
        }
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v53, /*out ymm5h*/ &v154, /*out xmm5*/ &v153, /*out avx512*/ &v159);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v159, /*out avx512*/ &v160);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v160, /*out ymm3h*/ &v156, /*out xmm3*/ &v155, /*out avx512*/ &v161);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*avx512*/ v161, /*out ymm4h*/ &v158, /*out xmm4*/ &v157);
        v152 = 0;
        v143 = 0;
        v144 = 0;
    }
    __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ a2);
    __unknown("unlifted vpxorq", /*out avx512*/ &v162);
    __unknown("unlifted vpunpcklqdq", /*avx512*/ v162, /*out avx512*/ &v163);
    __unknown("unlifted vpunpckhqdq", /*avx512*/ v163, /*out avx512*/ &v164);
    __unknown("unlifted vpsrlq", /*avx512*/ v164, /*out avx512*/ &v165);
    __unknown("unlifted vporq", /*avx512*/ v165, /*out avx512*/ &v166);
    __unknown("unlifted vpaddq", /*xmm2*/ v133, /*ymm2h*/ v152, /*avx512*/ v166, /*out ymm2h*/ &v167, /*out xmm2*/ &v168, /*out avx512*/ &v169);
    __unknown("unlifted vpandq", /*avx512*/ v169, /*out avx512*/ &v170);
    __unknown("unlifted vpsrlq", /*avx512*/ v170, /*out avx512*/ &v171);
    __unknown("unlifted vpsllq", /*avx512*/ v171, /*out avx512*/ &v172);
    __unknown("unlifted vporq", /*avx512*/ v172, /*out avx512*/ &v173);
    __unknown("unlifted vpandq", /*avx512*/ v173);
    a2 = a2 + 32;
L_b22:
    __unknown("unlifted vpsllq", /*xmm5*/ v153, /*ymm5h*/ v154, /*out avx512*/ &v174);
    __unknown("unlifted vpaddq", /*xmm5*/ v153, /*ymm5h*/ v154, /*avx512*/ v174, /*out avx512*/ &v175);
    __unknown("unlifted vpsllq", /*avx512*/ v175, /*out avx512*/ &v176);
    __unknown("unlifted vpaddq", /*xmm0*/ v131, /*ymm0h*/ v143, /*avx512*/ v176, /*out ymm0h*/ &v177, /*out xmm0*/ &v178, /*out avx512*/ &v179);
    __unknown("unlifted vpaddq", /*xmm1*/ v132, /*ymm1h*/ v144, /*avx512*/ v179, /*out ymm1h*/ &v180, /*out xmm1*/ &v181);
    __unknown("unlifted vpxorq", /*out avx512*/ &v182);
    __unknown("unlifted vpmadd52luq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v182);
    __unknown("unlifted vpxorq", /*out avx512*/ &v183);
    __unknown("unlifted vpmadd52huq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v183);
    __unknown("unlifted vpxorq", /*out avx512*/ &v184);
    __unknown("unlifted vpmadd52luq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v184);
    __unknown("unlifted vpxorq", /*out avx512*/ &v185);
    __unknown("unlifted vpmadd52huq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v185);
    __unknown("unlifted vpxorq", /*out avx512*/ &v186);
    __unknown("unlifted vpmadd52luq", /*xmm2*/ v168, /*xmm3*/ v155, /*ymm2h*/ v167, /*ymm3h*/ v156, /*avx512*/ v186);
    __unknown("unlifted vpxorq", /*out avx512*/ &v187);
    __unknown("unlifted vpmadd52huq", /*xmm2*/ v168, /*xmm3*/ v155, /*ymm2h*/ v167, /*ymm3h*/ v156, /*avx512*/ v187, /*out avx512*/ &v188);
    __unknown("unlifted vpmadd52luq", /*xmm0*/ v178, /*xmm3*/ v155, /*ymm0h*/ v177, /*ymm3h*/ v156, /*avx512*/ v188, /*out avx512*/ &v189);
    __unknown("unlifted vpmadd52huq", /*xmm0*/ v178, /*xmm3*/ v155, /*ymm0h*/ v177, /*ymm3h*/ v156, /*avx512*/ v189, /*out avx512*/ &v190);
    __unknown("unlifted vpmadd52luq", /*xmm0*/ v178, /*xmm4*/ v157, /*ymm0h*/ v177, /*ymm4h*/ v158, /*avx512*/ v190, /*out avx512*/ &v191);
    __unknown("unlifted vpmadd52huq", /*xmm0*/ v178, /*xmm4*/ v157, /*ymm0h*/ v177, /*ymm4h*/ v158, /*avx512*/ v191, /*out avx512*/ &v192);
    __unknown("unlifted vpmadd52luq", /*xmm0*/ v178, /*xmm5*/ v153, /*ymm0h*/ v177, /*ymm5h*/ v154, /*avx512*/ v192, /*out avx512*/ &v193);
    __unknown("unlifted vpmadd52huq", /*xmm0*/ v178, /*xmm5*/ v153, /*ymm0h*/ v177, /*ymm5h*/ v154, /*avx512*/ v193, /*out avx512*/ &v194);
    __unknown("unlifted vpmadd52luq", /*xmm1*/ v181, /*ymm1h*/ v180, /*avx512*/ v194, /*out avx512*/ &v195);
    __unknown("unlifted vpmadd52huq", /*xmm1*/ v181, /*ymm1h*/ v180, /*avx512*/ v195, /*out avx512*/ &v196);
    __unknown("unlifted vpmadd52luq", /*xmm1*/ v181, /*xmm3*/ v155, /*ymm1h*/ v180, /*ymm3h*/ v156, /*avx512*/ v196, /*out avx512*/ &v197);
    __unknown("unlifted vpmadd52huq", /*xmm1*/ v181, /*xmm3*/ v155, /*ymm1h*/ v180, /*ymm3h*/ v156, /*avx512*/ v197, /*out avx512*/ &v198);
    __unknown("unlifted vpmadd52luq", /*xmm1*/ v181, /*xmm4*/ v157, /*ymm1h*/ v180, /*ymm4h*/ v158, /*avx512*/ v198, /*out avx512*/ &v199);
    __unknown("unlifted vpmadd52huq", /*xmm1*/ v181, /*xmm4*/ v157, /*ymm1h*/ v180, /*ymm4h*/ v158, /*avx512*/ v199);
    __unknown("unlifted kmovw", /*rax*/ 1, /*out avx512*/ &v200);
    __unknown("unlifted vpsrldq", /*avx512*/ v200, /*out avx512*/ &v201);
    __unknown("unlifted vpsrldq", /*avx512*/ v201, /*out ymm0h*/ &v202, /*out xmm0*/ &v203, /*out avx512*/ &v204);
    __unknown("unlifted vpsrldq", /*avx512*/ v204, /*out avx512*/ &v205);
    __unknown("unlifted vpsrldq", /*avx512*/ v205, /*out ymm1h*/ &v206, /*out xmm1*/ &v207, /*out avx512*/ &v208);
    __unknown("unlifted vpaddq", /*avx512*/ v208, /*out avx512*/ &v209);
    __unknown("unlifted vpaddq", /*xmm0*/ v203, /*ymm0h*/ v202, /*avx512*/ v209, /*out avx512*/ &v210);
    __unknown("unlifted vpsrldq", /*avx512*/ v210, /*out avx512*/ &v211);
    __unknown("unlifted vpsrldq", /*avx512*/ v211, /*out ymm2h*/ &v212, /*out xmm2*/ &v213, /*out avx512*/ &v214);
    __unknown("unlifted vpaddq", /*avx512*/ v214, /*out avx512*/ &v215);
    __unknown("unlifted vpaddq", /*xmm1*/ v207, /*ymm1h*/ v206, /*avx512*/ v215, /*out avx512*/ &v216);
    __unknown("unlifted vpermq", /*avx512*/ v216, /*out avx512*/ &v217);
    __unknown("unlifted vpermq", /*avx512*/ v217, /*out ymm0h*/ &v218, /*out xmm0*/ &v219, /*out avx512*/ &v220);
    __unknown("unlifted vpaddq", /*avx512*/ v220, /*out avx512*/ &v221);
    __unknown("unlifted vpaddq", /*xmm2*/ v213, /*ymm2h*/ v212, /*avx512*/ v221, /*out avx512*/ &v222);
    __unknown("unlifted vpermq", /*avx512*/ v222, /*out avx512*/ &v223);
    __unknown("unlifted vpermq", /*avx512*/ v223, /*out ymm1h*/ &v224, /*out xmm1*/ &v225, /*out avx512*/ &v226);
    __unknown("unlifted vpaddq", /*avx512*/ v226, /*out avx512*/ &v227);
    __unknown("unlifted vpaddq", /*xmm0*/ v219, /*ymm0h*/ v218, /*avx512*/ v227, /*out avx512*/ &v228);
    __unknown("unlifted vpermq", /*avx512*/ v228, /*out avx512*/ &v229);
    __unknown("unlifted vpermq", /*avx512*/ v229, /*out ymm2h*/ &v230, /*out xmm2*/ &v231, /*out avx512*/ &v232);
    __unknown("unlifted vpaddq", /*avx512*/ v232, /*out avx512*/ &v233);
    __unknown("unlifted vpaddq", /*xmm1*/ v225, /*ymm1h*/ v224, /*avx512*/ v233, /*out avx512*/ &v234);
    __unknown("unlifted vpaddq", /*avx512*/ v234, /*out avx512*/ &v235);
    __unknown("unlifted vpaddq", /*xmm2*/ v231, /*ymm2h*/ v230, /*avx512*/ v235, /*out avx512*/ &v236);
    __unknown("unlifted vpsrlq", /*avx512*/ v236, /*out avx512*/ &v237);
    __unknown("unlifted vpsllq", /*avx512*/ v237, /*out avx512*/ &v238);
    __unknown("unlifted vpandq", /*avx512*/ v238, /*out ymm0h*/ &v239, /*out xmm0*/ &v240, /*out avx512*/ &v241);
    __unknown("unlifted vpaddq", /*avx512*/ v241, /*out avx512*/ &v242);
    __unknown("unlifted vpaddq", /*avx512*/ v242, /*out avx512*/ &v243);
    __unknown("unlifted vpsrlq", /*avx512*/ v243, /*out avx512*/ &v244);
    __unknown("unlifted vpsllq", /*avx512*/ v244, /*out avx512*/ &v245);
    __unknown("unlifted vpandq", /*avx512*/ v245, /*out ymm1h*/ &v246, /*out xmm1*/ &v247, /*out avx512*/ &v248);
    __unknown("unlifted vpaddq", /*avx512*/ v248, /*out avx512*/ &v249);
    __unknown("unlifted vpaddq", /*avx512*/ v249, /*out avx512*/ &v250);
    __unknown("unlifted vpsrlq", /*avx512*/ v250, /*out avx512*/ &v251);
    __unknown("unlifted vpsllq", /*avx512*/ v251, /*out avx512*/ &v252);
    __unknown("unlifted vpandq", /*avx512*/ v252, /*out ymm2h*/ &v142, /*out xmm2*/ &v133, /*out avx512*/ &v253);
    __unknown("unlifted vpaddq", /*avx512*/ v253, /*out avx512*/ &v254);
    __unknown("unlifted vpaddq", /*xmm0*/ v240, /*ymm0h*/ v239, /*avx512*/ v254, /*out ymm0h*/ &v255, /*out xmm0*/ &v256, /*out avx512*/ &v257);
    __unknown("unlifted vpsllq", /*avx512*/ v257, /*out avx512*/ &v258);
    __unknown("unlifted vpaddq", /*xmm0*/ v256, /*ymm0h*/ v255, /*avx512*/ v258, /*out ymm0h*/ &v259, /*out xmm0*/ &v260);
    __unknown("unlifted vpsrlq", /*xmm0*/ v260, /*ymm0h*/ v259, /*out avx512*/ &v261);
    __unknown("unlifted vpandq", /*xmm0*/ v260, /*ymm0h*/ v259, /*avx512*/ v261, /*out ymm0h*/ &v143, /*out xmm0*/ &v131, /*out avx512*/ &v262);
    __unknown("unlifted vpaddq", /*xmm1*/ v247, /*ymm1h*/ v246, /*avx512*/ v262, /*out ymm1h*/ &v144, /*out xmm1*/ &v132);
    if (v1 <= 2) {
        a1->f0x0_64 = v131;
        a1->f0x8_64 = v132;
        a1->f0x10_64 = v133;
        return 1;
    }
    v1 = v1 - 2;
L_b8:
    v263 = zext256_64(a1->f0x40_64);
    v264 = v_shuffle64x4(v263, v263, 0, 0, 0, 0);
    v265 = zext256_64(a1->f0x60_64);
    v266 = v_shuffle64x4(v265, v265, 0, 0, 0, 0);
    v267 = zext256_64(a1->f0x80_64);
    v268 = v_shuffle64x4(v267, v267, 0, 0, 0, 0);
    __unknown("unlifted vpbroadcastq mem=read", /*rdi*/ a1);
    v140 = trunc128_256(v268);
    v141 = extract128_256(v268, 128);
    v145 = trunc128_256(v264);
    v146 = extract128_256(v264, 128);
    v147 = trunc128_256(v266);
    v148 = extract128_256(v266, 128);
L_b9:
    __unknown("unlifted vpsllq", /*xmm5*/ v140, /*ymm5h*/ v141, /*out avx512*/ &v269);
    __unknown("unlifted vpaddq", /*xmm5*/ v140, /*ymm5h*/ v141, /*avx512*/ v269, /*out avx512*/ &v270);
    __unknown("unlifted vpsllq", /*avx512*/ v270);
    if ((v1 & 7) == 0) {
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*out ymm5h*/ &v271, /*out xmm5*/ &v272);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*out ymm3h*/ &v273, /*out xmm3*/ &v274);
        __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*out ymm4h*/ &v275, /*out xmm4*/ &v276);
        __unknown("unlifted vpsllq", /*xmm5*/ v272, /*ymm5h*/ v271, /*out avx512*/ &v277);
        __unknown("unlifted vpaddq", /*xmm5*/ v272, /*ymm5h*/ v271, /*avx512*/ v277, /*out avx512*/ &v278);
        __unknown("unlifted vpsllq", /*avx512*/ v278);
        v279 = zext256_64((uint64_t)v272);
        v280 = v_shuffle64x4(v279, v279, 0, 0, 0, 0);
        v281 = zext256_64((uint64_t)v274);
        v282 = v_shuffle64x4(v281, v281, 0, 0, 0, 0);
        v283 = zext256_64((uint64_t)v276);
        v284 = v_shuffle64x4(v283, v283, 0, 0, 0, 0);
        __unknown("unlifted vpxorq", /*out avx512*/ &v285);
        __unknown("unlifted vpmadd52luq", /*xmm8*/ trunc128_256(v280), /*ymm8h*/ extract128_256(v280, 128), /*avx512*/ v285);
        __unknown("unlifted vpxorq", /*out avx512*/ &v286);
        __unknown("unlifted vpmadd52huq", /*xmm8*/ trunc128_256(v280), /*ymm8h*/ extract128_256(v280, 128), /*avx512*/ v286);
        __unknown("unlifted vpxorq", /*out avx512*/ &v287);
        __unknown("unlifted vpmadd52luq", /*xmm8*/ trunc128_256(v280), /*ymm8h*/ extract128_256(v280, 128), /*avx512*/ v287);
        __unknown("unlifted vpxorq", /*out avx512*/ &v288);
        __unknown("unlifted vpmadd52huq", /*xmm8*/ trunc128_256(v280), /*ymm8h*/ extract128_256(v280, 128), /*avx512*/ v288);
        __unknown("unlifted vpxorq", /*out avx512*/ &v289);
        __unknown("unlifted vpmadd52luq", /*xmm3*/ v274, /*xmm8*/ trunc128_256(v280), /*ymm3h*/ v273, /*ymm8h*/ extract128_256(v280, 128), /*avx512*/ v289);
        __unknown("unlifted vpxorq", /*out avx512*/ &v290);
        __unknown("unlifted vpmadd52huq", /*xmm3*/ v274, /*xmm8*/ trunc128_256(v280), /*ymm3h*/ v273, /*ymm8h*/ extract128_256(v280, 128), /*avx512*/ v290, /*out avx512*/ &v291);
        __unknown("unlifted vpmadd52luq", /*xmm3*/ v274, /*xmm6*/ trunc128_256(v282), /*ymm3h*/ v273, /*ymm6h*/ extract128_256(v282, 128), /*avx512*/ v291, /*out avx512*/ &v292);
        __unknown("unlifted vpmadd52huq", /*xmm3*/ v274, /*xmm6*/ trunc128_256(v282), /*ymm3h*/ v273, /*ymm6h*/ extract128_256(v282, 128), /*avx512*/ v292, /*out avx512*/ &v293);
        __unknown("unlifted vpmadd52luq", /*xmm4*/ v276, /*xmm6*/ trunc128_256(v282), /*ymm4h*/ v275, /*ymm6h*/ extract128_256(v282, 128), /*avx512*/ v293, /*out avx512*/ &v294);
        __unknown("unlifted vpmadd52huq", /*xmm4*/ v276, /*xmm6*/ trunc128_256(v282), /*ymm4h*/ v275, /*ymm6h*/ extract128_256(v282, 128), /*avx512*/ v294, /*out avx512*/ &v295);
        __unknown("unlifted vpmadd52luq", /*xmm5*/ v272, /*xmm6*/ trunc128_256(v282), /*ymm5h*/ v271, /*ymm6h*/ extract128_256(v282, 128), /*avx512*/ v295, /*out avx512*/ &v296);
        __unknown("unlifted vpmadd52huq", /*xmm5*/ v272, /*xmm6*/ trunc128_256(v282), /*ymm5h*/ v271, /*ymm6h*/ extract128_256(v282, 128), /*avx512*/ v296, /*out avx512*/ &v297);
        __unknown("unlifted vpmadd52luq", /*xmm7*/ trunc128_256(v284), /*ymm7h*/ extract128_256(v284, 128), /*avx512*/ v297, /*out avx512*/ &v298);
        __unknown("unlifted vpmadd52huq", /*xmm7*/ trunc128_256(v284), /*ymm7h*/ extract128_256(v284, 128), /*avx512*/ v298, /*out avx512*/ &v299);
        __unknown("unlifted vpmadd52luq", /*xmm3*/ v274, /*xmm7*/ trunc128_256(v284), /*ymm3h*/ v273, /*ymm7h*/ extract128_256(v284, 128), /*avx512*/ v299, /*out avx512*/ &v300);
        __unknown("unlifted vpmadd52huq", /*xmm3*/ v274, /*xmm7*/ trunc128_256(v284), /*ymm3h*/ v273, /*ymm7h*/ extract128_256(v284, 128), /*avx512*/ v300, /*out avx512*/ &v301);
        __unknown("unlifted vpmadd52luq", /*xmm4*/ v276, /*xmm7*/ trunc128_256(v284), /*ymm4h*/ v275, /*ymm7h*/ extract128_256(v284, 128), /*avx512*/ v301, /*out avx512*/ &v302);
        __unknown("unlifted vpmadd52huq", /*xmm4*/ v276, /*xmm7*/ trunc128_256(v284), /*ymm4h*/ v275, /*ymm7h*/ extract128_256(v284, 128), /*avx512*/ v302, /*out avx512*/ &v303);
        __unknown("unlifted vpsrlq", /*avx512*/ v303, /*out avx512*/ &v304);
        __unknown("unlifted vpsllq", /*avx512*/ v304, /*out avx512*/ &v305);
        __unknown("unlifted vpandq", /*avx512*/ v305, /*out ymm6h*/ &v306, /*out xmm6*/ &v307, /*out avx512*/ &v308);
        __unknown("unlifted vpaddq", /*avx512*/ v308, /*out avx512*/ &v309);
        __unknown("unlifted vpaddq", /*avx512*/ v309, /*out avx512*/ &v310);
        __unknown("unlifted vpsrlq", /*avx512*/ v310, /*out avx512*/ &v311);
        __unknown("unlifted vpsllq", /*avx512*/ v311, /*out avx512*/ &v312);
        __unknown("unlifted vpandq", /*avx512*/ v312, /*out ymm7h*/ &v313, /*out xmm7*/ &v314, /*out avx512*/ &v315);
        __unknown("unlifted vpaddq", /*avx512*/ v315, /*out avx512*/ &v316);
        __unknown("unlifted vpaddq", /*avx512*/ v316, /*out avx512*/ &v317);
        __unknown("unlifted vpsrlq", /*avx512*/ v317, /*out avx512*/ &v318);
        __unknown("unlifted vpsllq", /*avx512*/ v318, /*out avx512*/ &v319);
        __unknown("unlifted vpandq", /*avx512*/ v319, /*out ymm8h*/ &v320, /*out xmm8*/ &v321, /*out avx512*/ &v322);
        __unknown("unlifted vpaddq", /*avx512*/ v322, /*out avx512*/ &v323);
        __unknown("unlifted vpaddq", /*xmm6*/ v307, /*ymm6h*/ v306, /*avx512*/ v323, /*out ymm6h*/ &v324, /*out xmm6*/ &v325, /*out avx512*/ &v326);
        __unknown("unlifted vpsllq", /*avx512*/ v326, /*out avx512*/ &v327);
        __unknown("unlifted vpaddq", /*xmm6*/ v325, /*ymm6h*/ v324, /*avx512*/ v327, /*out ymm6h*/ &v328, /*out xmm6*/ &v329);
        __unknown("unlifted vpsrlq", /*xmm6*/ v329, /*ymm6h*/ v328, /*out avx512*/ &v330);
        __unknown("unlifted vpandq", /*xmm6*/ v329, /*ymm6h*/ v328, /*avx512*/ v330, /*out ymm6h*/ &v331, /*out xmm6*/ &v332, /*out avx512*/ &v333);
        __unknown("unlifted vpaddq", /*xmm7*/ v314, /*ymm7h*/ v313, /*avx512*/ v333, /*out ymm7h*/ &v334, /*out xmm7*/ &v335);
        __unknown("unlifted vpunpcklqdq", /*xmm5*/ v272, /*xmm8*/ v321, /*ymm5h*/ v271, /*ymm8h*/ v320);
        v336 = v_shuffle64x4(concat256_128(v320, v321), concat256_128(v271, v272), 1, 5, 3, 7);
        __unknown("unlifted vpunpcklqdq", /*xmm3*/ v274, /*xmm6*/ v332, /*ymm3h*/ v273, /*ymm6h*/ v331);
        v337 = v_shuffle64x4(concat256_128(v331, v332), concat256_128(v273, v274), 1, 5, 3, 7);
        __unknown("unlifted vpunpcklqdq", /*xmm4*/ v276, /*xmm7*/ v335, /*ymm4h*/ v275, /*ymm7h*/ v334, /*out avx512*/ &v338);
        v339 = v_shuffle64x4(concat256_128(v334, v335), concat256_128(v275, v276), 1, 5, 3, 7);
        __unknown("unlifted vshufi64x2", /*xmm5*/ trunc128_256(v336), /*ymm5h*/ extract128_256(v336, 128), /*avx512*/ v338, /*out ymm8h*/ &v340, /*out xmm8*/ &v341, /*out avx512*/ &v342);
        __unknown("unlifted vshufi64x2", /*xmm3*/ trunc128_256(v337), /*ymm3h*/ extract128_256(v337, 128), /*avx512*/ v342, /*out ymm6h*/ &v343, /*out xmm6*/ &v344, /*out avx512*/ &v345);
        __unknown("unlifted vshufi64x2", /*xmm4*/ trunc128_256(v339), /*ymm4h*/ extract128_256(v339, 128), /*avx512*/ v345, /*out ymm7h*/ &v346, /*out xmm7*/ &v347);
        __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ a2);
        __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ a2, /*out avx512*/ &v348);
        __unknown("unlifted vpsllq", /*xmm8*/ v341, /*ymm8h*/ v340, /*avx512*/ v348, /*out ymm10h*/ &v349, /*out xmm10*/ &v350, /*out avx512*/ &v351);
        __unknown("unlifted vpsllq", /*xmm7*/ v347, /*ymm7h*/ v346, /*avx512*/ v351, /*out ymm9h*/ &v352, /*out xmm9*/ &v353, /*out avx512*/ &v354);
        __unknown("unlifted vpaddq", /*xmm8*/ v341, /*xmm10*/ v350, /*ymm8h*/ v340, /*ymm10h*/ v349, /*avx512*/ v354, /*out ymm10h*/ &v355, /*out xmm10*/ &v356, /*out avx512*/ &v357);
        __unknown("unlifted vpaddq", /*xmm7*/ v347, /*xmm9*/ v353, /*ymm7h*/ v346, /*ymm9h*/ v352, /*avx512*/ v357, /*out ymm9h*/ &v358, /*out xmm9*/ &v359, /*out avx512*/ &v360);
        __unknown("unlifted vpsllq", /*xmm10*/ v356, /*ymm10h*/ v355, /*avx512*/ v360, /*out ymm10h*/ &v361, /*out xmm10*/ &v362, /*out avx512*/ &v363);
        __unknown("unlifted vpsllq", /*xmm9*/ v359, /*ymm9h*/ v358, /*avx512*/ v363, /*out ymm9h*/ &v364, /*out xmm9*/ &v365);
        __unknown("unlifted vpbroadcastq", /*rcx*/ v2, /*out avx512*/ &v366);
        __unknown("unlifted vpbroadcastq", /*avx512*/ v366, /*out avx512*/ &v367);
        __unknown("unlifted vpbroadcastq", /*avx512*/ v367);
        __unknown("unlifted vpbroadcastq", /*xmm9*/ v365);
        __unknown("unlifted vpbroadcastq", /*xmm10*/ v362);
        __unknown("unlifted vpbroadcastq", /*xmm6*/ v344, /*out ymm3h*/ &v368, /*out xmm3*/ &v369);
        __unknown("unlifted vpbroadcastq", /*xmm7*/ v347, /*out ymm4h*/ &v370, /*out xmm4*/ &v371);
        __unknown("unlifted vpbroadcastq", /*xmm8*/ v341, /*out ymm5h*/ &v372, /*out xmm5*/ &v373, /*out avx512*/ &v374);
        __unknown("unlifted vpunpcklqdq", /*avx512*/ v374, /*out avx512*/ &v375);
        __unknown("unlifted vpunpckhqdq", /*avx512*/ v375, /*out avx512*/ &v376);
        __unknown("unlifted vpsrlq", /*avx512*/ v376, /*out avx512*/ &v377);
        __unknown("unlifted vporq", /*avx512*/ v377, /*out avx512*/ &v378);
        __unknown("unlifted vpaddq", /*xmm2*/ v133, /*ymm2h*/ v142, /*avx512*/ v378, /*out ymm2h*/ &v379, /*out xmm2*/ &v380, /*out avx512*/ &v381);
        __unknown("unlifted vpandq", /*avx512*/ v381, /*out avx512*/ &v382);
        __unknown("unlifted vpsrlq", /*avx512*/ v382, /*out avx512*/ &v383);
        __unknown("unlifted vpsllq", /*avx512*/ v383, /*out avx512*/ &v384);
        __unknown("unlifted vporq", /*avx512*/ v384, /*out avx512*/ &v385);
        __unknown("unlifted vpandq", /*avx512*/ v385, /*out avx512*/ &v386);
        if (v1 != 8) {
            v387 = a2 + 128;
            v388 = v1 - 8;
            do {
                __unknown("unlifted vpaddq", /*xmm0*/ v131, /*ymm0h*/ v143, /*avx512*/ v386, /*out ymm0h*/ &v389, /*out xmm0*/ &v390, /*out avx512*/ &v391);
                __unknown("unlifted vpaddq", /*xmm1*/ v132, /*ymm1h*/ v144, /*avx512*/ v391, /*out ymm1h*/ &v392, /*out xmm1*/ &v393);
                __unknown("unlifted vpxorq", /*out avx512*/ &v394);
                __unknown("unlifted vpmadd52luq", /*xmm2*/ v380, /*ymm2h*/ v379, /*avx512*/ v394);
                __unknown("unlifted vpxorq", /*out avx512*/ &v395);
                __unknown("unlifted vpmadd52huq", /*xmm2*/ v380, /*ymm2h*/ v379, /*avx512*/ v395);
                __unknown("unlifted vpxorq", /*out avx512*/ &v396);
                __unknown("unlifted vpmadd52luq", /*xmm2*/ v380, /*ymm2h*/ v379, /*avx512*/ v396);
                __unknown("unlifted vpxorq", /*out avx512*/ &v397);
                __unknown("unlifted vpmadd52huq", /*xmm2*/ v380, /*ymm2h*/ v379, /*avx512*/ v397);
                __unknown("unlifted vpxorq", /*out avx512*/ &v398);
                __unknown("unlifted vpmadd52luq", /*xmm2*/ v380, /*xmm3*/ v369, /*ymm2h*/ v379, /*ymm3h*/ v368, /*avx512*/ v398);
                __unknown("unlifted vpxorq", /*out avx512*/ &v399);
                __unknown("unlifted vpmadd52huq", /*xmm2*/ v380, /*xmm3*/ v369, /*ymm2h*/ v379, /*ymm3h*/ v368, /*avx512*/ v399);
                __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v387);
                __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v387, /*out avx512*/ &v400);
                __unknown("unlifted vpmadd52luq", /*xmm0*/ v390, /*xmm3*/ v369, /*ymm0h*/ v389, /*ymm3h*/ v368, /*avx512*/ v400, /*out avx512*/ &v401);
                __unknown("unlifted vpmadd52huq", /*xmm0*/ v390, /*xmm3*/ v369, /*ymm0h*/ v389, /*ymm3h*/ v368, /*avx512*/ v401, /*out avx512*/ &v402);
                __unknown("unlifted vpmadd52luq", /*xmm0*/ v390, /*xmm4*/ v371, /*ymm0h*/ v389, /*ymm4h*/ v370, /*avx512*/ v402, /*out avx512*/ &v403);
                __unknown("unlifted vpmadd52huq", /*xmm0*/ v390, /*xmm4*/ v371, /*ymm0h*/ v389, /*ymm4h*/ v370, /*avx512*/ v403, /*out avx512*/ &v404);
                __unknown("unlifted vpmadd52luq", /*xmm0*/ v390, /*xmm5*/ v373, /*ymm0h*/ v389, /*ymm5h*/ v372, /*avx512*/ v404, /*out avx512*/ &v405);
                __unknown("unlifted vpmadd52huq", /*xmm0*/ v390, /*xmm5*/ v373, /*ymm0h*/ v389, /*ymm5h*/ v372, /*avx512*/ v405, /*out avx512*/ &v406);
                __unknown("unlifted vpunpcklqdq", /*avx512*/ v406, /*out avx512*/ &v407);
                __unknown("unlifted vpunpckhqdq", /*avx512*/ v407, /*out avx512*/ &v408);
                __unknown("unlifted vpmadd52luq", /*xmm1*/ v393, /*ymm1h*/ v392, /*avx512*/ v408, /*out avx512*/ &v409);
                __unknown("unlifted vpmadd52huq", /*xmm1*/ v393, /*ymm1h*/ v392, /*avx512*/ v409, /*out avx512*/ &v410);
                __unknown("unlifted vpmadd52luq", /*xmm1*/ v393, /*xmm3*/ v369, /*ymm1h*/ v392, /*ymm3h*/ v368, /*avx512*/ v410, /*out avx512*/ &v411);
                __unknown("unlifted vpmadd52huq", /*xmm1*/ v393, /*xmm3*/ v369, /*ymm1h*/ v392, /*ymm3h*/ v368, /*avx512*/ v411, /*out avx512*/ &v412);
                __unknown("unlifted vpmadd52luq", /*xmm1*/ v393, /*xmm4*/ v371, /*ymm1h*/ v392, /*ymm4h*/ v370, /*avx512*/ v412, /*out avx512*/ &v413);
                __unknown("unlifted vpmadd52huq", /*xmm1*/ v393, /*xmm4*/ v371, /*ymm1h*/ v392, /*ymm4h*/ v370, /*avx512*/ v413, /*out avx512*/ &v414);
                __unknown("unlifted vpsrlq", /*avx512*/ v414, /*out avx512*/ &v415);
                __unknown("unlifted vpsllq", /*avx512*/ v415, /*out avx512*/ &v416);
                __unknown("unlifted vpandq", /*avx512*/ v416, /*out ymm0h*/ &v417, /*out xmm0*/ &v418, /*out avx512*/ &v419);
                __unknown("unlifted vpaddq", /*avx512*/ v419, /*out avx512*/ &v420);
                __unknown("unlifted vpsrlq", /*avx512*/ v420, /*out avx512*/ &v421);
                __unknown("unlifted vporq", /*avx512*/ v421, /*out avx512*/ &v422);
                __unknown("unlifted vpaddq", /*avx512*/ v422, /*out avx512*/ &v423);
                __unknown("unlifted vpsrlq", /*avx512*/ v423, /*out avx512*/ &v424);
                __unknown("unlifted vpsllq", /*avx512*/ v424, /*out avx512*/ &v425);
                __unknown("unlifted vpandq", /*avx512*/ v425, /*out ymm1h*/ &v426, /*out xmm1*/ &v427, /*out avx512*/ &v428);
                __unknown("unlifted vpaddq", /*avx512*/ v428, /*out avx512*/ &v429);
                __unknown("unlifted vpandq", /*avx512*/ v429, /*out avx512*/ &v430);
                __unknown("unlifted vpsrlq", /*avx512*/ v430, /*out avx512*/ &v431);
                __unknown("unlifted vpsllq", /*avx512*/ v431, /*out avx512*/ &v432);
                __unknown("unlifted vpaddq", /*avx512*/ v432, /*out avx512*/ &v433);
                __unknown("unlifted vpsrlq", /*avx512*/ v433, /*out avx512*/ &v434);
                __unknown("unlifted vpsllq", /*avx512*/ v434, /*out avx512*/ &v435);
                __unknown("unlifted vpandq", /*avx512*/ v435, /*out ymm2h*/ &v436, /*out xmm2*/ &v437, /*out avx512*/ &v438);
                __unknown("unlifted vpaddq", /*avx512*/ v438, /*out avx512*/ &v439);
                __unknown("unlifted vpaddq", /*xmm2*/ v437, /*ymm2h*/ v436, /*avx512*/ v439, /*out ymm2h*/ &v379, /*out xmm2*/ &v380, /*out avx512*/ &v440);
                __unknown("unlifted vpaddq", /*xmm0*/ v418, /*ymm0h*/ v417, /*avx512*/ v440, /*out ymm0h*/ &v441, /*out xmm0*/ &v442, /*out avx512*/ &v443);
                __unknown("unlifted vpsllq", /*avx512*/ v443, /*out avx512*/ &v444);
                __unknown("unlifted vpaddq", /*xmm0*/ v442, /*ymm0h*/ v441, /*avx512*/ v444, /*out ymm0h*/ &v445, /*out xmm0*/ &v446, /*out avx512*/ &v447);
                __unknown("unlifted vporq", /*avx512*/ v447, /*out avx512*/ &v448);
                __unknown("unlifted vpandq", /*avx512*/ v448, /*out avx512*/ &v449);
                __unknown("unlifted vpsrlq", /*xmm0*/ v446, /*ymm0h*/ v445, /*avx512*/ v449, /*out avx512*/ &v450);
                __unknown("unlifted vpandq", /*xmm0*/ v446, /*ymm0h*/ v445, /*avx512*/ v450, /*out ymm0h*/ &v143, /*out xmm0*/ &v131, /*out avx512*/ &v451);
                __unknown("unlifted vpaddq", /*xmm1*/ v427, /*ymm1h*/ v426, /*avx512*/ v451, /*out ymm1h*/ &v144, /*out xmm1*/ &v132, /*out avx512*/ &v386);
                v387 = v387 + 128;
                v388 = v388 - 8;
            } while (v388 != 0);
        }
        __unknown("unlifted vpaddq", /*xmm0*/ v131, /*ymm0h*/ v143, /*avx512*/ v386, /*out ymm0h*/ &v452, /*out xmm0*/ &v453, /*out avx512*/ &v454);
        __unknown("unlifted vpaddq", /*xmm1*/ v132, /*ymm1h*/ v144, /*avx512*/ v454, /*out ymm1h*/ &v455, /*out xmm1*/ &v456);
        __unknown("unlifted vpxorq", /*out avx512*/ &v457);
        __unknown("unlifted vpmadd52luq", /*xmm2*/ v380, /*xmm9*/ v365, /*ymm2h*/ v379, /*ymm9h*/ v364, /*avx512*/ v457);
        __unknown("unlifted vpxorq", /*out avx512*/ &v458);
        __unknown("unlifted vpmadd52huq", /*xmm2*/ v380, /*xmm9*/ v365, /*ymm2h*/ v379, /*ymm9h*/ v364, /*avx512*/ v458);
        __unknown("unlifted vpxorq", /*out avx512*/ &v459);
        __unknown("unlifted vpmadd52luq", /*xmm2*/ v380, /*xmm10*/ v362, /*ymm2h*/ v379, /*ymm10h*/ v361, /*avx512*/ v459);
        __unknown("unlifted vpxorq", /*out avx512*/ &v460);
        __unknown("unlifted vpmadd52huq", /*xmm2*/ v380, /*xmm10*/ v362, /*ymm2h*/ v379, /*ymm10h*/ v361, /*avx512*/ v460);
        __unknown("unlifted vpxorq", /*out avx512*/ &v461);
        __unknown("unlifted vpmadd52luq", /*xmm2*/ v380, /*xmm6*/ v344, /*ymm2h*/ v379, /*ymm6h*/ v343, /*avx512*/ v461);
        __unknown("unlifted vpxorq", /*out avx512*/ &v462);
        __unknown("unlifted vpmadd52huq", /*xmm2*/ v380, /*xmm6*/ v344, /*ymm2h*/ v379, /*ymm6h*/ v343, /*avx512*/ v462, /*out avx512*/ &v463);
        __unknown("unlifted vpmadd52luq", /*xmm0*/ v453, /*xmm6*/ v344, /*ymm0h*/ v452, /*ymm6h*/ v343, /*avx512*/ v463, /*out avx512*/ &v464);
        __unknown("unlifted vpmadd52huq", /*xmm0*/ v453, /*xmm6*/ v344, /*ymm0h*/ v452, /*ymm6h*/ v343, /*avx512*/ v464, /*out avx512*/ &v465);
        __unknown("unlifted vpmadd52luq", /*xmm0*/ v453, /*xmm7*/ v347, /*ymm0h*/ v452, /*ymm7h*/ v346, /*avx512*/ v465, /*out avx512*/ &v466);
        __unknown("unlifted vpmadd52huq", /*xmm0*/ v453, /*xmm7*/ v347, /*ymm0h*/ v452, /*ymm7h*/ v346, /*avx512*/ v466, /*out avx512*/ &v467);
        __unknown("unlifted vpmadd52luq", /*xmm0*/ v453, /*xmm8*/ v341, /*ymm0h*/ v452, /*ymm8h*/ v340, /*avx512*/ v467, /*out avx512*/ &v468);
        __unknown("unlifted vpmadd52huq", /*xmm0*/ v453, /*xmm8*/ v341, /*ymm0h*/ v452, /*ymm8h*/ v340, /*avx512*/ v468, /*out avx512*/ &v469);
        __unknown("unlifted vpmadd52luq", /*xmm1*/ v456, /*xmm10*/ v362, /*ymm1h*/ v455, /*ymm10h*/ v361, /*avx512*/ v469, /*out avx512*/ &v470);
        __unknown("unlifted vpmadd52huq", /*xmm1*/ v456, /*xmm10*/ v362, /*ymm1h*/ v455, /*ymm10h*/ v361, /*avx512*/ v470, /*out avx512*/ &v471);
        __unknown("unlifted vpmadd52luq", /*xmm1*/ v456, /*xmm6*/ v344, /*ymm1h*/ v455, /*ymm6h*/ v343, /*avx512*/ v471, /*out avx512*/ &v472);
        __unknown("unlifted vpmadd52huq", /*xmm1*/ v456, /*xmm6*/ v344, /*ymm1h*/ v455, /*ymm6h*/ v343, /*avx512*/ v472, /*out avx512*/ &v473);
        __unknown("unlifted vpmadd52luq", /*xmm1*/ v456, /*xmm7*/ v347, /*ymm1h*/ v455, /*ymm7h*/ v346, /*avx512*/ v473, /*out avx512*/ &v474);
        __unknown("unlifted vpmadd52huq", /*xmm1*/ v456, /*xmm7*/ v347, /*ymm1h*/ v455, /*ymm7h*/ v346, /*avx512*/ v474);
        __unknown("unlifted kmovw", /*rax*/ 1, /*out avx512*/ &v475);
        __unknown("unlifted vpsrldq", /*avx512*/ v475, /*out avx512*/ &v476);
        __unknown("unlifted vpsrldq", /*avx512*/ v476, /*out ymm0h*/ &v477, /*out xmm0*/ &v478, /*out avx512*/ &v479);
        __unknown("unlifted vpsrldq", /*avx512*/ v479, /*out avx512*/ &v480);
        __unknown("unlifted vpsrldq", /*avx512*/ v480, /*out ymm1h*/ &v481, /*out xmm1*/ &v482, /*out avx512*/ &v483);
        __unknown("unlifted vpaddq", /*avx512*/ v483, /*out avx512*/ &v484);
        __unknown("unlifted vpaddq", /*xmm0*/ v478, /*ymm0h*/ v477, /*avx512*/ v484, /*out avx512*/ &v485);
        __unknown("unlifted vpsrldq", /*avx512*/ v485, /*out avx512*/ &v486);
        __unknown("unlifted vpsrldq", /*avx512*/ v486, /*out ymm2h*/ &v487, /*out xmm2*/ &v488, /*out avx512*/ &v489);
        __unknown("unlifted vpaddq", /*avx512*/ v489, /*out avx512*/ &v490);
        __unknown("unlifted vpaddq", /*xmm1*/ v482, /*ymm1h*/ v481, /*avx512*/ v490, /*out avx512*/ &v491);
        __unknown("unlifted vpermq", /*avx512*/ v491, /*out avx512*/ &v492);
        __unknown("unlifted vpermq", /*avx512*/ v492, /*out ymm0h*/ &v493, /*out xmm0*/ &v494, /*out avx512*/ &v495);
        __unknown("unlifted vpaddq", /*avx512*/ v495, /*out avx512*/ &v496);
        __unknown("unlifted vpaddq", /*xmm2*/ v488, /*ymm2h*/ v487, /*avx512*/ v496, /*out avx512*/ &v497);
        __unknown("unlifted vpermq", /*avx512*/ v497, /*out avx512*/ &v498);
        __unknown("unlifted vpermq", /*avx512*/ v498, /*out ymm1h*/ &v499, /*out xmm1*/ &v500, /*out avx512*/ &v501);
        __unknown("unlifted vpaddq", /*avx512*/ v501, /*out avx512*/ &v502);
        __unknown("unlifted vpaddq", /*xmm0*/ v494, /*ymm0h*/ v493, /*avx512*/ v502, /*out avx512*/ &v503);
        __unknown("unlifted vpermq", /*avx512*/ v503, /*out avx512*/ &v504);
        __unknown("unlifted vpermq", /*avx512*/ v504, /*out ymm2h*/ &v505, /*out xmm2*/ &v506, /*out avx512*/ &v507);
        __unknown("unlifted vpaddq", /*avx512*/ v507, /*out avx512*/ &v508);
        __unknown("unlifted vpaddq", /*xmm1*/ v500, /*ymm1h*/ v499, /*avx512*/ v508, /*out avx512*/ &v509);
        __unknown("unlifted vextracti64x4", /*avx512*/ v509, /*out avx512*/ &v510);
        __unknown("unlifted vextracti64x4", /*avx512*/ v510, /*out ymm0h*/ &v511, /*out xmm0*/ &v512, /*out avx512*/ &v513);
        __unknown("unlifted vpaddq", /*avx512*/ v513, /*out avx512*/ &v514);
        __unknown("unlifted vpaddq", /*xmm2*/ v506, /*ymm2h*/ v505, /*avx512*/ v514, /*out avx512*/ &v515);
        __unknown("unlifted vextracti64x4", /*avx512*/ v515, /*out avx512*/ &v516);
        __unknown("unlifted vextracti64x4", /*avx512*/ v516, /*out ymm1h*/ &v517, /*out xmm1*/ &v518, /*out avx512*/ &v519);
        __unknown("unlifted vextracti64x4", /*avx512*/ v519, /*out avx512*/ &v520);
        __unknown("unlifted vextracti64x4", /*avx512*/ v520, /*out ymm2h*/ &v521, /*out xmm2*/ &v522, /*out avx512*/ &v523);
        __unknown("unlifted vpaddq", /*avx512*/ v523, /*out avx512*/ &v524);
        __unknown("unlifted vpaddq", /*xmm0*/ v512, /*ymm0h*/ v511, /*avx512*/ v524, /*out avx512*/ &v525);
        __unknown("unlifted vpaddq", /*avx512*/ v525, /*out avx512*/ &v526);
        __unknown("unlifted vpaddq", /*xmm1*/ v518, /*ymm1h*/ v517, /*avx512*/ v526, /*out avx512*/ &v527);
        __unknown("unlifted vpaddq", /*avx512*/ v527, /*out avx512*/ &v528);
        __unknown("unlifted vpaddq", /*xmm2*/ v522, /*ymm2h*/ v521, /*avx512*/ v528, /*out avx512*/ &v529);
        __unknown("unlifted vpsrlq", /*avx512*/ v529, /*out avx512*/ &v530);
        __unknown("unlifted vpsllq", /*avx512*/ v530, /*out avx512*/ &v531);
        __unknown("unlifted vpandq", /*avx512*/ v531, /*out ymm0h*/ &v532, /*out xmm0*/ &v533, /*out avx512*/ &v534);
        __unknown("unlifted vpaddq", /*avx512*/ v534, /*out avx512*/ &v535);
        __unknown("unlifted vpaddq", /*avx512*/ v535, /*out avx512*/ &v536);
        __unknown("unlifted vpsrlq", /*avx512*/ v536, /*out avx512*/ &v537);
        __unknown("unlifted vpsllq", /*avx512*/ v537, /*out avx512*/ &v538);
        __unknown("unlifted vpandq", /*avx512*/ v538, /*out ymm1h*/ &v539, /*out xmm1*/ &v540, /*out avx512*/ &v541);
        __unknown("unlifted vpaddq", /*avx512*/ v541, /*out avx512*/ &v542);
        __unknown("unlifted vpaddq", /*avx512*/ v542, /*out avx512*/ &v543);
        __unknown("unlifted vpsrlq", /*avx512*/ v543, /*out avx512*/ &v544);
        __unknown("unlifted vpsllq", /*avx512*/ v544, /*out avx512*/ &v545);
        __unknown("unlifted vpandq", /*avx512*/ v545, /*out xmm2*/ &v546, /*out avx512*/ &v547);
        __unknown("unlifted vpaddq", /*avx512*/ v547, /*out avx512*/ &v548);
        __unknown("unlifted vpaddq", /*xmm0*/ v533, /*ymm0h*/ v532, /*avx512*/ v548, /*out ymm0h*/ &v549, /*out xmm0*/ &v550, /*out avx512*/ &v551);
        __unknown("unlifted vpsllq", /*avx512*/ v551, /*out avx512*/ &v552);
        __unknown("unlifted vpaddq", /*xmm0*/ v550, /*ymm0h*/ v549, /*avx512*/ v552, /*out ymm0h*/ &v553, /*out xmm0*/ &v554);
        __unknown("unlifted vpsrlq", /*xmm0*/ v554, /*ymm0h*/ v553, /*out avx512*/ &v555);
        __unknown("unlifted vpandq", /*xmm0*/ v554, /*ymm0h*/ v553, /*avx512*/ v555, /*out xmm0*/ &v556, /*out avx512*/ &v557);
        __unknown("unlifted vpaddq", /*xmm1*/ v540, /*ymm1h*/ v539, /*avx512*/ v557, /*out xmm1*/ &v558);
        a1->f0x0_64 = v556;
        a1->f0x8_64 = v558;
        a1->f0x10_64 = v546;
        return 1;
    }
    __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ a2);
    __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ a2, /*out avx512*/ &v559);
    a2 = a2 + 64;
    __unknown("unlifted vpunpcklqdq", /*avx512*/ v559, /*out avx512*/ &v560);
    __unknown("unlifted vpunpckhqdq", /*avx512*/ v560, /*out avx512*/ &v561);
    __unknown("unlifted vpsrlq", /*avx512*/ v561, /*out avx512*/ &v562);
    __unknown("unlifted vporq", /*avx512*/ v562, /*out avx512*/ &v563);
    __unknown("unlifted vpaddq", /*xmm2*/ v133, /*ymm2h*/ v142, /*avx512*/ v563, /*out ymm2h*/ &v167, /*out xmm2*/ &v168, /*out avx512*/ &v564);
    __unknown("unlifted vpandq", /*avx512*/ v564, /*out avx512*/ &v565);
    __unknown("unlifted vpsrlq", /*avx512*/ v565, /*out avx512*/ &v566);
    __unknown("unlifted vpsllq", /*avx512*/ v566, /*out avx512*/ &v567);
    __unknown("unlifted vporq", /*avx512*/ v567, /*out avx512*/ &v568);
    __unknown("unlifted vpandq", /*avx512*/ v568, /*out avx512*/ &v569);
    v570 = v1 - 4;
    if (v1 == 4) {
        v1 = v570;
    } else {
        for (;;) {
            __unknown("unlifted vpaddq", /*xmm0*/ v131, /*ymm0h*/ v143, /*avx512*/ v569, /*out ymm0h*/ &v571, /*out xmm0*/ &v572, /*out avx512*/ &v573);
            __unknown("unlifted vpaddq", /*xmm1*/ v132, /*ymm1h*/ v144, /*avx512*/ v573, /*out ymm1h*/ &v574, /*out xmm1*/ &v575);
            __unknown("unlifted vpxorq", /*out avx512*/ &v576);
            __unknown("unlifted vpmadd52luq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v576);
            __unknown("unlifted vpxorq", /*out avx512*/ &v577);
            __unknown("unlifted vpmadd52huq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v577);
            __unknown("unlifted vpxorq", /*out avx512*/ &v578);
            __unknown("unlifted vpmadd52luq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v578);
            __unknown("unlifted vpxorq", /*out avx512*/ &v579);
            __unknown("unlifted vpmadd52huq", /*xmm2*/ v168, /*ymm2h*/ v167, /*avx512*/ v579);
            __unknown("unlifted vpxorq", /*out avx512*/ &v580);
            __unknown("unlifted vpmadd52luq", /*xmm2*/ v168, /*xmm3*/ v145, /*ymm2h*/ v167, /*ymm3h*/ v146, /*avx512*/ v580);
            __unknown("unlifted vpxorq", /*out avx512*/ &v581);
            __unknown("unlifted vpmadd52huq", /*xmm2*/ v168, /*xmm3*/ v145, /*ymm2h*/ v167, /*ymm3h*/ v146, /*avx512*/ v581);
            __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ a2);
            __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ a2, /*out avx512*/ &v582);
            a2 = a2 + 64;
            __unknown("unlifted vpmadd52luq", /*xmm0*/ v572, /*xmm3*/ v145, /*ymm0h*/ v571, /*ymm3h*/ v146, /*avx512*/ v582, /*out avx512*/ &v583);
            __unknown("unlifted vpmadd52huq", /*xmm0*/ v572, /*xmm3*/ v145, /*ymm0h*/ v571, /*ymm3h*/ v146, /*avx512*/ v583, /*out avx512*/ &v584);
            __unknown("unlifted vpmadd52luq", /*xmm0*/ v572, /*xmm4*/ v147, /*ymm0h*/ v571, /*ymm4h*/ v148, /*avx512*/ v584, /*out avx512*/ &v585);
            __unknown("unlifted vpmadd52huq", /*xmm0*/ v572, /*xmm4*/ v147, /*ymm0h*/ v571, /*ymm4h*/ v148, /*avx512*/ v585, /*out avx512*/ &v586);
            __unknown("unlifted vpmadd52luq", /*xmm0*/ v572, /*xmm5*/ v140, /*ymm0h*/ v571, /*ymm5h*/ v141, /*avx512*/ v586, /*out avx512*/ &v587);
            __unknown("unlifted vpmadd52huq", /*xmm0*/ v572, /*xmm5*/ v140, /*ymm0h*/ v571, /*ymm5h*/ v141, /*avx512*/ v587, /*out avx512*/ &v588);
            __unknown("unlifted vpunpcklqdq", /*avx512*/ v588, /*out avx512*/ &v589);
            __unknown("unlifted vpunpckhqdq", /*avx512*/ v589, /*out avx512*/ &v590);
            __unknown("unlifted vpmadd52luq", /*xmm1*/ v575, /*ymm1h*/ v574, /*avx512*/ v590, /*out avx512*/ &v591);
            __unknown("unlifted vpmadd52huq", /*xmm1*/ v575, /*ymm1h*/ v574, /*avx512*/ v591, /*out avx512*/ &v592);
            __unknown("unlifted vpmadd52luq", /*xmm1*/ v575, /*xmm3*/ v145, /*ymm1h*/ v574, /*ymm3h*/ v146, /*avx512*/ v592, /*out avx512*/ &v593);
            __unknown("unlifted vpmadd52huq", /*xmm1*/ v575, /*xmm3*/ v145, /*ymm1h*/ v574, /*ymm3h*/ v146, /*avx512*/ v593, /*out avx512*/ &v594);
            __unknown("unlifted vpmadd52luq", /*xmm1*/ v575, /*xmm4*/ v147, /*ymm1h*/ v574, /*ymm4h*/ v148, /*avx512*/ v594, /*out avx512*/ &v595);
            __unknown("unlifted vpmadd52huq", /*xmm1*/ v575, /*xmm4*/ v147, /*ymm1h*/ v574, /*ymm4h*/ v148, /*avx512*/ v595, /*out avx512*/ &v596);
            __unknown("unlifted vpsrlq", /*avx512*/ v596, /*out avx512*/ &v597);
            __unknown("unlifted vpsllq", /*avx512*/ v597, /*out avx512*/ &v598);
            __unknown("unlifted vpandq", /*avx512*/ v598, /*out ymm0h*/ &v599, /*out xmm0*/ &v600, /*out avx512*/ &v601);
            __unknown("unlifted vpaddq", /*avx512*/ v601, /*out avx512*/ &v602);
            __unknown("unlifted vpsrlq", /*avx512*/ v602, /*out avx512*/ &v603);
            __unknown("unlifted vporq", /*avx512*/ v603, /*out avx512*/ &v604);
            __unknown("unlifted vpaddq", /*avx512*/ v604, /*out avx512*/ &v605);
            __unknown("unlifted vpsrlq", /*avx512*/ v605, /*out avx512*/ &v606);
            __unknown("unlifted vpsllq", /*avx512*/ v606, /*out avx512*/ &v607);
            __unknown("unlifted vpandq", /*avx512*/ v607, /*out ymm1h*/ &v608, /*out xmm1*/ &v609, /*out avx512*/ &v610);
            __unknown("unlifted vpaddq", /*avx512*/ v610, /*out avx512*/ &v611);
            __unknown("unlifted vpandq", /*avx512*/ v611, /*out avx512*/ &v612);
            __unknown("unlifted vpsrlq", /*avx512*/ v612, /*out avx512*/ &v613);
            __unknown("unlifted vpsllq", /*avx512*/ v613, /*out avx512*/ &v614);
            __unknown("unlifted vpaddq", /*avx512*/ v614, /*out avx512*/ &v615);
            __unknown("unlifted vpsrlq", /*avx512*/ v615, /*out avx512*/ &v616);
            __unknown("unlifted vpsllq", /*avx512*/ v616, /*out avx512*/ &v617);
            __unknown("unlifted vpandq", /*avx512*/ v617, /*out ymm2h*/ &v618, /*out xmm2*/ &v619, /*out avx512*/ &v620);
            __unknown("unlifted vpaddq", /*avx512*/ v620, /*out avx512*/ &v621);
            __unknown("unlifted vpaddq", /*xmm2*/ v619, /*ymm2h*/ v618, /*avx512*/ v621, /*out ymm2h*/ &v167, /*out xmm2*/ &v168, /*out avx512*/ &v622);
            __unknown("unlifted vpaddq", /*xmm0*/ v600, /*ymm0h*/ v599, /*avx512*/ v622, /*out ymm0h*/ &v623, /*out xmm0*/ &v624, /*out avx512*/ &v625);
            __unknown("unlifted vpsllq", /*avx512*/ v625, /*out avx512*/ &v626);
            __unknown("unlifted vpaddq", /*xmm0*/ v624, /*ymm0h*/ v623, /*avx512*/ v626, /*out ymm0h*/ &v627, /*out xmm0*/ &v628, /*out avx512*/ &v629);
            __unknown("unlifted vporq", /*avx512*/ v629, /*out avx512*/ &v630);
            __unknown("unlifted vpandq", /*avx512*/ v630);
            __unknown("unlifted vpsrlq", /*xmm0*/ v628, /*ymm0h*/ v627, /*out avx512*/ &v631);
            __unknown("unlifted vpandq", /*xmm0*/ v628, /*ymm0h*/ v627, /*avx512*/ v631, /*out ymm0h*/ &v143, /*out xmm0*/ &v131, /*out avx512*/ &v632);
            __unknown("unlifted vpaddq", /*xmm1*/ v609, /*ymm1h*/ v608, /*avx512*/ v632, /*out ymm1h*/ &v144, /*out xmm1*/ &v132, /*out avx512*/ &v569);
            v1 = v570 - 4;
            if (v570 != 4) {
                v570 = v1;
            } else {
                break;
            }
        }
    }
    __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*out ymm5h*/ &v154, /*out xmm5*/ &v153);
    __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1);
    __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*out ymm3h*/ &v156, /*out xmm3*/ &v155);
    __unknown("unlifted vmovdqu64 mem=read", /*rdi*/ a1, /*out ymm4h*/ &v158, /*out xmm4*/ &v157);
    goto L_b22;
}
