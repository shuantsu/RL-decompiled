/* class_141dfda58::~class_141dfda58 @ 0x140cdd410
 * name: class_141dfda58::~class_141dfda58 (vtable); C name class_141dfda58__dtor
 * 1348 bytes, 82 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdd456 sub_140cfb430
 *   0x140cdd466 sub_140ce1b90
 *   0x140cdd496 sub_140cfb430
 *   0x140cdd4cd sub_140cfb430
 *   0x140cdd4dd sub_140ce1b90
 *   0x140cdd4f1 sub_140ce5780
 *   0x140cdd506 (indirect)
 *   0x140cdd548 sub_140300220
 *   0x140cdd56d sub_1403029c0
 *   0x140cdd584 sub_140300220
 *   0x140cdd5b7 sub_140300650
 *   0x140cdd5c1 sub_140300650
 *   0x140cdd5f5 sub_140300650
 *   0x140cdd620 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cdd635 (indirect)
 *   0x140cdd647 (indirect)
 *   0x140cdd649 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cdd658 sub_140cf5b20
 *   0x140cdd67b sub_140300220
 *   0x140cdd6a0 sub_1403029c0
 *   0x140cdd6b7 sub_140300220
 *   0x140cdd6d4 sub_140300650
 *   0x140cdd6de sub_140300650
 *   0x140cdd6f9 sub_140300650
 *   0x140cdd716 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cdd71b sub_140cf5b20
 *   0x140cdd720 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cdd725 sub_14054d3e0
 *   0x140cdd736 sub_14135f700
 *   0x140cdd74e sub_14135f700
 *   0x140cdd766 sub_14135f700
 *   0x140cdd778 sub_14135f700
 *   0x140cdd78a sub_14135f700
 *   0x140cdd79c sub_14135f700
 *   0x140cdd7a9 sub_140cdd1c0
 *   0x140cdd7c0 sub_140324820
 *   0x140cdd7d3 sub_140468890
 *   0x140cdd7ea sub_140324820
 *   0x140cdd7fd sub_1402d3ad0
 *   0x140cdd814 sub_140324820
 *   0x140cdd827 sub_1402d3ad0
 *   0x140cdd83e sub_140324820
 *   0x140cdd851 sub_1402d3ad0
 *   0x140cdd863 sub_14135f700
 *   0x140cdd875 sub_14135f700
 *   0x140cdd88e sub_140324820
 *   0x140cdd8ad sub_140324820
 *   0x140cdd8d2 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140cdd8db class_142008448::class_142008448
 *   0x140cdd8ed sub_140324820
 *   0x140cdd903 sub_140324820
 *   0x140cdd919 sub_140324820
 *   0x140cdd92c sub_14135e130
 *   0x140cdd935 sub_14135edf0
 * structure: 40 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dffd68 u"GFxDestroyRenderBuffers"
 *   0x141dffdb0 u"FShutdownFullScreenMovieGFxCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dfda50 g_141dfda50 stored
 *   0x141dfda58 g_141dfda58 stored
 *   0x141dffd50 g_141dffd50 stored
 *   0x141dffd98 g_141dffd98 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x14250b8e4 g_14250b8e4 read 4
 * destructor of class_141dfda58 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dfda58__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda58; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_32, f0x30_64, f0x38_64, f0x40_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x80_64, f0x88_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_32, … (31 in all) */

struct s_140cdd410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cfb430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd410_32) == 128, "");

struct s_140cfb430_0; /* likely: accessed elsewhere (types.h) */

struct s_140cdd410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cfb430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd410_33) == 128, "");

struct s_140cdd410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cfb430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd410_34) == 128, "");

struct s_140cdd410_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd410_35) == 24, "");

struct s_140cdd410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2491 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd410_36) == 16, "");

struct class_141dffd50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140cdd410_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd410_37) == 12, "");

struct s_140cdd410_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2492 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd410_38) == 16, "");

struct class_141dffd98; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdd410 class_141dfda58__dtor (1348 bytes)
// likely: that there is no result (heuristic)
void class_141dfda58__dtor(struct class_141dfda58 *this)
{
    int32_t v1, v5, v9;
    int64_t v2, v6;
    struct s_140cdd410_32 *v3;
    struct s_140cfb430_0 *v4;
    struct s_140cfb430_0 *v7;
    uint32_t v8, v12, v16, v19;
    struct s_140cdd410_34 *v10;
    struct s_140cfb430_0 *v11;
    void *v13, *v14;
    struct s_140cdd410_35 *v15;
    struct class_141dffd50 *v17;
    struct s_140cdd410_37 *v18;
    struct class_141dffd98 *v20;
    struct s_14135f700_0 *v21, *v31;
    struct s_14135f700_0 *v22, *v32;
    struct s_14135f700_0 *v23;
    struct s_14135f700_0 *v24;
    struct s_14135f700_0 *v25;
    struct s_14135f700_0 *v26;
    uint64_t v27, v28, v29, v30, v33, v34, v35, v36, v37;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfda58;
    v1 = this->f0x30_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            v4 = (struct s_140cfb430_0 *)v3->f0x78_64;
            if (v4 == NULL) {
                sub_140ce1b90(this, v3, 1);
            } else {
                sub_140cfb430(v4, 1);
            }
            v2 = v2 - 1;
        } while (v2 > -1);
    }
    v5 = this->f0x40_32 - 1;
    if (v5 >= 0) {
        v6 = v5;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)(this->f0x38_64 + (v6 << 3)) + 120);
            if (v7 != NULL) {
                sub_140cfb430(v7, 1);
            }
            v6 = v6 - 1;
        } while (v6 > -1);
    }
    v8 = this->f0xf8_32;
    v9 = v8;
    while (v9 != 0) {
        v10 = *(ptr_u *)(this->f0xf0_64 + ((int64_t)v9 << 3) - 8);
        v11 = (struct s_140cfb430_0 *)v10->f0x78_64;
        if (v11 == NULL) {
            sub_140ce1b90(this, v10, 1);
        } else {
            sub_140cfb430(v11, 1);
        }
        v12 = this->f0xf8_32;
        v9 = v12;
    }
    sub_140ce5780(this, 0);
    VCALL(&this->f0x58_64, 2)((void *)this + 88, 11, 0) /* likely */;
    if (*(uint32_u *)&g_14250b8e4 != 0 && *(uint32_u *)&g_1424f69cc == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            v13 = (void *)this->f0x80_64;
            v14 = (void *)this->f0x88_64;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1) /* likely */;
            }
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1) /* likely */;
            }
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_58, &g_1424f6f60, 24);
            v15 = (struct s_140cdd410_35 *)local_50;
            v16 = local_48 - (uint32_t)(uint64_t)v15;
            if (v16 > 23) {
                if (v15 != NULL) {
                    v15->f0x0_64 = (uint64_t)&g_141dffd50;
                    v15->f0x8_64 = this->f0x80_64;
                    v15->f0x10_64 = this->f0x88_64;
                }
                sub_140300650(local_58);
            } else {
                if (v15 != NULL) {
                    v15->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v15->f0x8_32 = v16;
                }
                sub_1403029c0(local_58);
                v17 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 24) + 8);
                if (v17 != NULL) {
                    v17->vt = (void *)&g_141dffd50;
                    v17->f0x8_64 = this->f0x80_64;
                    v17->f0x10_64 = this->f0x88_64;
                }
                sub_140300650(local_40);
                sub_140300650(local_58);
            }
        }
        if (this->f0x18_64 != 0) {
            sub_140cf5b20();
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                shadow_0 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_140cf5b20();
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(local_58, &g_1424f6f60, 8);
                v18 = (struct s_140cdd410_37 *)local_50;
                v19 = local_48 - (uint32_t)(uint64_t)v18;
                if (v19 > 7) {
                    if (v18 != NULL) {
                        v18->f0x0_64 = (uint64_t)&g_141dffd98;
                    }
                    sub_140300650(local_58);
                } else {
                    if (v18 != NULL) {
                        v18->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v18->f0x8_32 = v19;
                    }
                    sub_1403029c0(local_58);
                    v20 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 8) + 8);
                    if (v20 != NULL) {
                        v20->vt = (void *)&g_141dffd98;
                    }
                    sub_140300650(local_40);
                    sub_140300650(local_58);
                }
            }
        }
        sub_14054d3e0();
        v21 = (struct s_14135f700_0 *)this->f0x108_64;
        if (v21 != NULL) {
            sub_14135f700(v21);
        }
        this->f0x108_64 = 0;
        v22 = (struct s_14135f700_0 *)this->f0x100_64;
        if (v22 != NULL) {
            sub_14135f700(v22);
        }
        this->f0x100_64 = 0;
    }
    v23 = (struct s_14135f700_0 *)this->f0x338_64;
    if (v23 != NULL) {
        sub_14135f700(v23);
    }
    v24 = (struct s_14135f700_0 *)this->f0x330_64;
    if (v24 != NULL) {
        sub_14135f700(v24);
    }
    v25 = (struct s_14135f700_0 *)this->f0x328_64;
    if (v25 != NULL) {
        sub_14135f700(v25);
    }
    v26 = (struct s_14135f700_0 *)this->f0x320_64;
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    sub_140cdd1c0((void *)this + 776);
    this->f0x280_32 = 0;
    v27 = this->f0x278_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        this->f0x278_64 = 0;
    }
    sub_140468890((void *)this + 568);
    this->f0x218_32 = 0;
    v28 = this->f0x210_64;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        this->f0x210_64 = 0;
    }
    sub_1402d3ad0((void *)this + 464);
    this->f0x1b0_32 = 0;
    v29 = this->f0x1a8_64;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        this->f0x1a8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 360);
    this->f0x160_32 = 0;
    v30 = this->f0x158_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        this->f0x158_64 = 0;
    }
    sub_1402d3ad0((void *)this + 280);
    v31 = (struct s_14135f700_0 *)this->f0x108_64;
    if (v31 != NULL) {
        sub_14135f700(v31);
    }
    v32 = (struct s_14135f700_0 *)this->f0x100_64;
    if (v32 != NULL) {
        sub_14135f700(v32);
    }
    this->f0xf8_64 = 0;
    v33 = this->f0xf0_64;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe8_64 = 0;
    v34 = this->f0xe0_64;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        this->f0xe0_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 144, 16, 5, sub_1402d3310);
    class_142008448__ctor((struct class_142008448 *)&this->f0x58_64);
    this->f0x50_64 = 0;
    v35 = this->f0x48_64;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        this->f0x48_64 = 0;
    }
    this->f0x40_64 = 0;
    v36 = this->f0x38_64;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        this->f0x38_64 = 0;
    }
    this->f0x30_64 = 0;
    v37 = this->f0x28_64;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
        this->f0x28_64 = 0;
    }
    this->vt = (void *)&g_141dfda50;
    sub_14135e140();
    sub_14135ec90();
    return;
}
