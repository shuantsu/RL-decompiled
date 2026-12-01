/* sub_14048c390 @ 0x14048c390
 * 734 bytes, 35 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048c3df sub_140300220
 *   0x14048c412 sub_1403029c0
 *   0x14048c429 sub_140300220
 *   0x14048c443 sub_14053b160
 *   0x14048c459 class_141ba0070::class_141ba0070
 *   0x14048c488 (indirect)
 *   0x14048c49a (indirect)
 *   0x14048c4a3 sub_140300650
 *   0x14048c4b7 sub_14053b160
 *   0x14048c4cd class_141ba0070::class_141ba0070
 *   0x14048c4f9 (indirect)
 *   0x14048c50b (indirect)
 *   0x14048c514 sub_140300650
 *   0x14048c523 sub_14053b160
 *   0x14048c5b3 (indirect)
 *   0x14048c5c7 (indirect)
 *   0x14048c5e0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14048c61b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14048c638 (indirect)
 *   0x14048c64a (indirect)
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba0088 u"UpdateFoliageParameters"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ba0070 g_141ba0070 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14048c390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14053b160_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14048c390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c390_1) == 12, "");

struct s_14053b160_0; /* likely: accessed elsewhere (types.h) */

struct class_141b8b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_14048c390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_422 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c390_32) == 16, "");

struct class_141ba0070; /* likely: a class, its layout is in types.h */

struct s_140468200_1; /* likely: accessed elsewhere (types.h) */

struct class_141bec688; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct s_14048c390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14048c390_34 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14048c390_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c390_33) == 24, "");

struct s_14048c390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c390_34) == 380, "");

struct s_14048c390_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c390_35) == 16, "");

// 0x14048c390 sub_14048c390 (734 bytes)
// likely: that there is no result (heuristic)
void sub_14048c390(struct s_14053b160_0 *a1, struct s_14048c390_1 *a2, void *a3)
{
    struct s_14048c390_33 *v1;
    struct s_14048c390_34 *v2;
    struct s_14048c390_35 *v3, *v5;
    void *v4;
    uint64_t v6;
    uint32_t v7, v10, v11, v12, v13, v15, v18, v19, v23, v24;
    uint128_t v8;
    struct class_141bec688 *v9;
    struct class_141b8b8f0 *v14;
    uint8_t v16, v21;
    struct class_141bec688 *v17;
    struct class_141ba0070 *v20;
    struct class_141bec688 *v22;
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint64_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = (struct s_14048c390_33 *)sub_14053b160(a1, local_a8);
        local_88 = (uint64_t)&g_141ba0070;
        v2 = (struct s_14048c390_34 *)v1->f0x0_64;
        local_80 = (uint64_t)v2;
        v3 = (struct s_14048c390_35 *)v1->f0x10_64;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        v4 = (void *)v1->f0x8_64;
        local_78 = (uint64_t)v4;
        v5 = (struct s_14048c390_35 *)v1->f0x10_64;
        local_70 = (uint64_t)v5;
        v6 = a2->f0x0_64;
        local_b8 = v6;
        local_68 = v6;
        v7 = a2->f0x8_32;
        local_60 = v7;
        v8 = *(uint128_u *)a3;
        *(uint128_u *)local_d8 = v8;
        local_58 = v8;
        v9 = (struct class_141bec688 *)local_98;
        if (v9 != NULL) {
            v10 = v9->f0x8_32;
            v9->f0x8_32 = v10 - 1;
            if (v10 == 1) {
                v9->vt->vf0_DumpTempAllocsToFile(v9, local_a8) /* likely */;
                v11 = v9->f0xc_32;
                v9->f0xc_32 = v11 - 1;
                if (v11 == 1) {
                    v9->vt->vf1(v9) /* likely */;
                }
            }
        }
        shadow_3 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v2 != NULL && v4 != NULL) {
            if (*(uint8_t *)v4 != 0) {
                v2->f0x170_64 = local_b8;
                v2->f0x178_32 = v7;
                *(uint128_u *)((void *)v2 + 384) = *(uint128_u *)local_d8;
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v5 != NULL) {
            v12 = v5->f0x8_32;
            v5->f0x8_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v5, 0)(v5, u"UpdateFoliageParameters") /* likely */;
                v13 = v5->f0xc_32;
                v5->f0xc_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v5, 1)(v5) /* likely */;
                }
            }
        }
    } else {
        sub_140300220(local_d8, &g_1424f6f60, 64);
        v14 = *(ptr_u *)&local_d8[8];
        v15 = local_c8 - (uint32_t)(uint64_t)v14;
        if (v15 > 63) {
            if (v14 == NULL) {
                v16 = 0;
            } else {
                class_141ba0070__ctor((struct class_141ba0070 *)v14, sub_14053b160(a1, local_a8), a2, a3);
                v16 = 2;
            }
            if ((v16 & 2) == 0) {
                sub_140300650(local_d8);
                return;
            }
            v17 = (struct class_141bec688 *)local_98;
            if (v17 != NULL) {
                v18 = v17->f0x8_32;
                v17->f0x8_32 = v18 - 1;
                if (v18 == 1) {
                    v17->vt->vf0_DumpTempAllocsToFile(v17) /* likely */;
                    v19 = v17->f0xc_32;
                    v17->f0xc_32 = v19 - 1;
                    if (v19 == 1) {
                        v17->vt->vf1(v17) /* likely */;
                    }
                }
            }
        } else {
            if (v14 != NULL) {
                v14->vt = (void *)&g_141b8b8f0;
                v14->f0x8_32 = v15;
            }
            sub_1403029c0(local_d8);
            v20 = *(ptr_u *)(sub_140300220(local_a8, &g_1424f6f60, 64) + 8);
            if (v20 == NULL) {
                v21 = 0;
            } else {
                class_141ba0070__ctor(v20, sub_14053b160(a1, local_48), a2, a3);
                v21 = 1;
            }
            if ((v21 & 1) != 0) {
                v22 = (struct class_141bec688 *)local_38;
                if (v22 != NULL) {
                    v23 = v22->f0x8_32;
                    v22->f0x8_32 = v23 - 1;
                    if (v23 == 1) {
                        v22->vt->vf0_DumpTempAllocsToFile(v22) /* likely */;
                        v24 = v22->f0xc_32;
                        v22->f0xc_32 = v24 - 1;
                        if (v24 == 1) {
                            v22->vt->vf1(v22) /* likely */;
                        }
                    }
                }
            }
            sub_140300650(local_a8);
        }
        sub_140300650(local_d8);
    }
    return;
}
