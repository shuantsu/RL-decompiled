/* sub_140533e30 @ 0x140533e30
 * 861 bytes, 46 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4970, unwind sub_1419c49a0, unwind sub_1419c49f0
 * calls:
 *   0x140533e82 sub_140300220
 *   0x140533eb9 sub_1403029c0
 *   0x140533ed0 sub_140300220
 *   0x140533f1d class_141be7b78::class_141be7b78
 *   0x140533f4a (indirect)
 *   0x140533f5c (indirect)
 *   0x140533f65 sub_140300650
 *   0x140533fb2 class_141be7b78::class_141be7b78
 *   0x140533fdf (indirect)
 *   0x140533ff1 (indirect)
 *   0x140533ffa sub_140300650
 *   0x14053405f sub_140434b30
 *   0x140534081 (indirect)
 *   0x140534095 (indirect)
 *   0x1405340ac void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405340d6 (indirect)
 *   0x1405340d9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405340e3 sub_140438f90
 *   0x140534103 (indirect)
 *   0x140534115 (indirect)
 *   0x14053415f sub_140324c10
 *   0x140534175 __security_check_cookie
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141be7b90 u"AddDecalInteraction"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141be7b78 g_141be7b78 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140533e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140533e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140533e30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_1) == 16, "");

struct s_140533e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* struct s_140533e30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_0) == 232, "");

struct class_141b8b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_140533e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_748 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_32) == 16, "");

struct class_141be7b78; /* likely: a class, its layout is in types.h */

struct s_140533e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_33) == 16, "");

struct s_140533e30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_34) == 16, "");

struct s_140533e30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_35) == 16, "");

struct s_140533e30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_36) == 16, "");

struct s_140533e30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533e30_37) == 376, "");

// 0x140533e30 sub_140533e30 (861 bytes)
// likely: that there is no result (heuristic)
void sub_140533e30(struct s_140533e30_0 *a1, struct s_140533e30_1 *a2)
{
    struct s_140533e30_33 *v1, *v3, *v15, *v21;
    uint64_t v2, v26;
    bool v4;
    uint32_t v5, v6, v10, v11, v13, v17, v18, v23, v24;
    void *v7, *v8;
    struct s_140533e30_36 *v9;
    struct class_141b8b8f0 *v12;
    uint8_t v14, v20;
    struct s_140533e30_35 *v16;
    struct class_141be7b78 *v19;
    struct s_140533e30_34 *v22;
    struct s_140533e30_37 *v25;
    uint32_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[8];
    uint8_t local_240[24];
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[480];

    local_278 = 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_258 = (uint64_t)a1;
        v1 = (struct s_140533e30_33 *)a1->f0xe0_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = a1->f0xd8_64;
        local_250 = v2;
        v3 = (struct s_140533e30_33 *)a1->f0xe0_64;
        *(ptr_u *)local_248 = v3;
        local_228 = (uint64_t)&g_141be7b78;
        local_220 = (uint64_t)a1;
        *(uint128_u *)local_218 = 0;
        v4 = v3 == NULL;
        if (!v4) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        *(uint64_u *)local_218 = v2;
        *(ptr_u *)&local_218[8] = v3;
        sub_140434b30(local_208, a2);
        if (!v4) {
            v5 = v3->f0x8_32;
            v3->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 0)(v3) /* likely */;
                v6 = v3->f0xc_32;
                v3->f0xc_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v3, 1)(v3) /* likely */;
                }
            }
        }
        local_278 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (local_220 != 0) {
            v7 = *(ptr_u *)local_218;
            if (v7 != NULL && *(uint8_t *)v7 != 0) {
                v8 = (void *)local_220;
                VCALL(v8, 5)(v8, local_208) /* likely */;
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140438f90(local_208);
        v9 = *(ptr_u *)&local_218[8];
        if (v9 != NULL) {
            v10 = v9->f0x8_32;
            v9->f0x8_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v9, 0)(v9) /* likely */;
                v11 = v9->f0xc_32;
                v9->f0xc_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v9, 1)(v9) /* likely */;
                }
            }
        }
    } else {
        sub_140300220(&local_258, &g_1424f6f60, 512);
        v12 = (struct class_141b8b8f0 *)local_250;
        v13 = *(uint32_u *)local_248 - (uint32_t)(uint64_t)v12;
        if (v13 > 511) {
            if (v12 == NULL) {
                v14 = 0;
            } else {
                local_270 = (uint64_t)a1;
                v15 = (struct s_140533e30_33 *)a1->f0xe0_64;
                if (v15 != NULL) {
                    v15->f0x8_32 = v15->f0x8_32 + 1;
                }
                local_268 = a1->f0xd8_64;
                local_260 = a1->f0xe0_64;
                local_278 = 2;
                class_141be7b78__ctor((struct class_141be7b78 *)v12, &local_270, a2);
                v14 = 2;
            }
            if ((v14 & 2) != 0) {
                v16 = (struct s_140533e30_35 *)local_260;
                if (v16 != NULL) {
                    v17 = v16->f0x8_32;
                    v16->f0x8_32 = v17 - 1;
                    if (v17 == 1) {
                        VCALL(v16, 0)(v16) /* likely */;
                        v18 = v16->f0xc_32;
                        v16->f0xc_32 = v18 - 1;
                        if (v18 == 1) {
                            VCALL(v16, 1)(v16) /* likely */;
                        }
                    }
                }
            }
        } else {
            if (v12 != NULL) {
                v12->vt = (void *)&g_141b8b8f0;
                v12->f0x8_32 = v13;
            }
            sub_1403029c0(&local_258);
            v19 = *(ptr_u *)(sub_140300220(local_240, &g_1424f6f60, 512) + 8);
            if (v19 == NULL) {
                v20 = 0;
            } else {
                local_270 = (uint64_t)a1;
                v21 = (struct s_140533e30_33 *)a1->f0xe0_64;
                if (v21 != NULL) {
                    v21->f0x8_32 = v21->f0x8_32 + 1;
                }
                local_268 = a1->f0xd8_64;
                local_260 = a1->f0xe0_64;
                local_278 = 1;
                class_141be7b78__ctor(v19, &local_270, a2);
                v20 = 1;
            }
            if ((v20 & 1) != 0) {
                v22 = (struct s_140533e30_34 *)local_260;
                if (v22 != NULL) {
                    v23 = v22->f0x8_32;
                    v22->f0x8_32 = v23 - 1;
                    if (v23 == 1) {
                        VCALL(v22, 0)(v22) /* likely */;
                        v24 = v22->f0xc_32;
                        v22->f0xc_32 = v24 - 1;
                        if (v24 == 1) {
                            VCALL(v22, 1)(v22) /* likely */;
                        }
                    }
                }
            }
            sub_140300650(local_240);
        }
        sub_140300650(&local_258);
    }
    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        v25 = (struct s_140533e30_37 *)a2->f0x8_64;
        v25->f0x170_32 = 0;
        if (v25->f0x174_32 != 0) {
            v25->f0x174_32 = 0;
            v26 = v25->f0x168_64;
            if (v26 != 0) {
                v25->f0x168_64 = sub_140324c10(v26, 0, 8) /* likely */;
            }
        }
    }
    return;
}
