/* sub_140cece30 @ 0x140cece30
 * 1303 bytes, 67 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1540
 * calls:
 *   0x140cece73 (indirect)
 *   0x140cece87 sub_14038f5c0
 *   0x140cecea3 class_141dfaab0::class_141dfaab0
 *   0x140ceceb6 class_141dfaab0::class_141dfaab0
 *   0x140ceced3 sub_14135f700
 *   0x140cecf00 sub_140300220
 *   0x140cecf23 sub_1403029c0
 *   0x140cecf39 sub_140300220
 *   0x140cecf4b class_141dffc90::class_141dffc90
 *   0x140cecf55 sub_140300650
 *   0x140cecf64 class_141dffc90::class_141dffc90
 *   0x140cecf6e sub_140300650
 *   0x140cecf8b sub_14135f680
 *   0x140cecfa5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cecfce (indirect)
 *   0x140cecfde sub_14135f700
 *   0x140cecfed sub_14135f700
 *   0x140cecff3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ced001 sub_14135f700
 *   0x140ced007 sub_14054d3e0
 *   0x140ced02a sub_140300220
 *   0x140ced04d sub_1403029c0
 *   0x140ced063 sub_140300220
 *   0x140ced093 sub_14135f680
 *   0x140ced0a3 sub_140300650
 *   0x140ced0d0 sub_14135f680
 *   0x140ced0e0 sub_140300650
 *   0x140ced10f sub_14135f680
 *   0x140ced129 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ced140 (indirect)
 *   0x140ced152 class_1420084a0::class_1420084a0
 *   0x140ced167 sub_14135f700
 *   0x140ced16f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ced17d sub_14135f700
 *   0x140ced18a sub_14054d3e0
 *   0x140ced1a1 (indirect)
 *   0x140ced1b6 (indirect)
 *   0x140ced1c2 class_14200d318::class_14200d318
 *   0x140ced1e9 (indirect)
 *   0x140ced20a sub_140300220
 *   0x140ced22d sub_1403029c0
 *   0x140ced243 sub_140300220
 *   0x140ced263 sub_140300650
 *   0x140ced281 sub_140300650
 *   0x140ced2a8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ced305 sub_14135f580
 *   0x140ced318 (indirect)
 *   0x140ced31b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ced329 sub_14135f700
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dffb48 g_141dffb48 stored
 *   0x141dffc38 g_141dffc38 stored
 *   0x141dffc90 g_141dffc90 stored
 *   0x141dffcd0 g_141dffcd0 stored
 *   0x141dffd10 g_141dffd10 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x14250b8e4 g_14250b8e4 write 4
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfda58 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140cece30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda58; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x100_64, f0x108_64 */

struct class_141dfaab0; /* likely: a class, its layout is in types.h */

struct class_141dffc38; /* likely: a class, its layout is in types.h */

struct class_141b8b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_140cece30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2488 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cece30_32) == 16, "");

struct class_141dffc90; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_140cece30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cece30_33) == 24, "");

struct s_140cece30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2489 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cece30_34) == 16, "");

struct class_141dffcd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_1420084a0; /* likely: a class, its layout is in types.h */

struct class_141dffb48; /* likely: a class, its layout is in types.h */

struct class_141dff640; /* likely: a class, its layout is in types.h */

struct s_140cece30_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_2459 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cece30_35) == 16, "");

struct s_140cece30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2490 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cece30_36) == 16, "");

struct class_141dffd10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14135f580_0; /* likely: accessed elsewhere (types.h) */

// 0x140cece30 sub_140cece30 (1303 bytes)
// likely: that there is no result (heuristic)
void sub_140cece30(struct class_141dfda58 *this)
{
    void *v1, *v7, *v15, *v19, *v25, *v28;
    struct class_141dfaab0 *v2;
    struct class_141dfaab0 *v3, *v5, *v6, *v13, *v14, *v22, *v24, *v27;
    struct class_141dffc38 *v4;
    struct s_14135f700_0 *v8;
    struct s_14135f700_0 *v9;
    struct class_141b8b8f0 *v10;
    uint32_t v11, v21, v30;
    struct class_141dffc90 *v12;
    struct class_1420084a0 *v16;
    struct class_1420084a0 *v17, *v18;
    struct s_140cece30_33 *v20;
    struct class_141dffcd0 *v23;
    struct class_141dffb48 *v26;
    struct s_140cece30_35 *v29;
    struct class_141dffd10 *v31;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[20];
    uint16_t local_3c;
    uint8_t local_3a;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint32_u *)&g_14250b8e4 = 1;
    if (*(uint32_u *)&g_1424f69cc != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_141dfaab0 *)VCALL(v1, 10)(v1, 0x45f0, 0) /* likely */;
    *(ptr_u *)shadow_1 = v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct class_141dffc38 *)sub_14038f5c0(8) /* likely */;
        if (v4 == NULL) {
            v3 = (struct class_141dfaab0 *)class_141dfaab0__ctor(v2, 0);
        } else {
            v4->vt = (void *)&g_141dffc38;
            v3 = (struct class_141dfaab0 *)class_141dfaab0__ctor(v2, v4);
        }
    }
    v5 = (struct class_141dfaab0 *)this->f0x100_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    this->f0x100_64 = (uint64_t)v3;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_88 = (uint64_t)&g_141dffc90;
        if (v3 != NULL) {
            sub_14135f680(v3);
        }
        v6 = (struct class_141dfaab0 *)this->f0x100_64;
        local_80 = (uint64_t)v6;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v7 = (void *)(uint64_t)v6->vt;
        *(uint64_u *)local_70 = 0;
        local_68 = 0;
        *(uint128_u *)local_60 = 0;
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 256;
        ((struct class_141dfaab0_vtbl *)v7)->vf76(v6, local_70) /* likely */;
        v8 = *(ptr_u *)local_50;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        v9 = *(ptr_u *)&local_60[8];
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
    } else {
        sub_140300220(&local_88, &g_1424f6f60, 16);
        v10 = (struct class_141b8b8f0 *)local_80;
        v11 = *(uint32_u *)local_78 - (uint32_t)(uint64_t)v10;
        if (v11 > 15) {
            if (v10 != NULL) {
                class_141dffc90__ctor((struct class_141dffc90 *)v10, (void *)this + 256);
            }
        } else {
            if (v10 != NULL) {
                v10->vt = (void *)&g_141b8b8f0;
                v10->f0x8_32 = v11;
            }
            sub_1403029c0(&local_88);
            v12 = *(ptr_u *)(sub_140300220(local_70, &g_1424f6f60, 16) + 8);
            if (v12 != NULL) {
                class_141dffc90__ctor(v12, (void *)this + 256);
            }
            sub_140300650(local_70);
        }
        sub_140300650(&local_88);
    }
    sub_14054d3e0();
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_88 = (uint64_t)&g_141dffcd0;
        local_80 = (uint64_t)&this->f0x108_64;
        v13 = (struct class_141dfaab0 *)this->f0x100_64;
        if (v13 != NULL) {
            sub_14135f680(v13);
        }
        v14 = (struct class_141dfaab0 *)this->f0x100_64;
        *(ptr_u *)local_78 = v14;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v15 = *(ptr_u *)&g_14251f348;
        v16 = (struct class_1420084a0 *)VCALL(v15, 10)(v15, 24, 0) /* likely */;
        *(ptr_u *)shadow_1 = v16;
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            v17 = (struct class_1420084a0 *)class_1420084a0__ctor(v16, v14);
        }
        v18 = (struct class_1420084a0 *)this->f0x108_64;
        if (v18 != NULL) {
            sub_14135f700(v18);
        }
        this->f0x108_64 = (uint64_t)v17;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v14 != NULL) {
            sub_14135f700(v14);
        }
        v19 = (void *)this + 264;
    } else {
        sub_140300220(&local_88, &g_1424f6f60, 24);
        v20 = (struct s_140cece30_33 *)local_80;
        v21 = *(uint32_u *)local_78 - (uint32_t)(uint64_t)v20;
        if (v21 > 23) {
            *(ptr_u *)shadow_1 = v20;
            if (v20 != NULL) {
                v20->f0x0_64 = (uint64_t)&g_141dffcd0;
                v20->f0x8_64 = (uint64_t)&this->f0x108_64;
                v22 = (struct class_141dfaab0 *)this->f0x100_64;
                if (v22 != NULL) {
                    sub_14135f680(v22);
                }
                v20->f0x10_64 = this->f0x100_64;
            }
        } else {
            if (v20 != NULL) {
                v20->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v20->f0x8_32 = v21;
            }
            sub_1403029c0(&local_88);
            v23 = *(ptr_u *)(sub_140300220(local_70, &g_1424f6f60, 24) + 8);
            *(ptr_u *)shadow_1 = v23;
            if (v23 != NULL) {
                v23->vt = (void *)&g_141dffcd0;
                v23->f0x8_64 = (uint64_t)&this->f0x108_64;
                v24 = (struct class_141dfaab0 *)this->f0x100_64;
                if (v24 != NULL) {
                    sub_14135f680(v24);
                }
                v23->f0x10_64 = this->f0x100_64;
            }
            sub_140300650(local_70);
        }
        sub_140300650(&local_88);
        v19 = (void *)this + 264;
    }
    sub_14054d3e0();
    v25 = *(ptr_u *)&g_14251f348;
    v26 = (struct class_141dffb48 *)VCALL(v25, 10)(v25, 32, 0) /* likely */;
    *(ptr_u *)shadow_1 = v26;
    if (v26 != NULL) {
        v27 = (struct class_141dfaab0 *)this->f0x100_64;
        class_14200d318__ctor((struct class_14200d318 *)v26, v27->vt->vf58__purecall(v27) /* likely */);
        v26->vt = (void *)&g_141dffb48;
    }
    shadow_2 = (uint64_t)v26;
    VCALL(&this->f0x58_64, 2)((void *)this + 88, 11, v26) /* likely */;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_88 = (uint64_t)&g_141dffd10;
        local_80 = (uint64_t)this;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)local_60 = 2;
        *(uint32_u *)&local_60[12] = 0x3f800000;
        *(uint32_u *)local_50 = 500;
        *(uint64_u *)&local_50[4] = 0x3d3851ec3e800000;
        *(uint64_u *)&local_50[12] = 0x3f8000003c23d70a;
        local_3c = 1;
        local_3a = 1;
        *(uint32_u *)local_70 = 1024;
        *(uint32_u *)&local_70[4] = 1024;
        local_64 = 48;
        local_68 = 2;
        *(uint32_u *)&local_60[4] = 128;
        *(uint32_u *)&local_60[8] = 256;
        v28 = (void *)sub_14135f580(*(uint64_u *)v19);
        VCALL(v28, 1)(v28, local_70) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_88, &g_1424f6f60, 16);
        v29 = (struct s_140cece30_35 *)local_80;
        v30 = *(uint32_u *)local_78 - (uint32_t)(uint64_t)v29;
        if (v30 > 15) {
            if (v29 != NULL) {
                v29->f0x0_64 = (uint64_t)&g_141dffd10;
                v29->f0x8_64 = (uint64_t)this;
            }
        } else {
            if (v29 != NULL) {
                v29->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v29->f0x8_32 = v30;
            }
            sub_1403029c0(&local_88);
            v31 = *(ptr_u *)(sub_140300220(local_70, &g_1424f6f60, 16) + 8);
            if (v31 != NULL) {
                v31->vt = (void *)&g_141dffd10;
                v31->f0x8_64 = (uint64_t)this;
            }
            sub_140300650(local_70);
        }
        sub_140300650(&local_88);
    }
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    return;
}
