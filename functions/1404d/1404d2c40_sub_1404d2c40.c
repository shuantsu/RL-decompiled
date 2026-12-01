/* sub_1404d2c40 @ 0x1404d2c40
 * 840 bytes, 15 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3080
 * calls:
 *   0x1404d2c5c sub_14038f5c0
 *   0x1404d2c7d memset (import)
 *   0x1404d2c85 class_141b8b9a0::class_141b8b9a0
 *   0x1404d2c9f sub_140942d60
 *   0x1404d2e0e sub_140300220
 *   0x1404d2e3f sub_1403029c0
 *   0x1404d2e56 sub_140300220
 *   0x1404d2e82 sub_140300650
 *   0x1404d2eac sub_140300650
 *   0x1404d2ee3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404d2f57 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404d2f60 sub_14054ade0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141b90ac0 g_141b90ac0 stored
 *   0x141b90b40 g_141b90b40 stored
 *   0x141bd2808 g_141bd2808 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8bcf8 slot 13, class_141b90ac0 slot 13, class_141bad4d8 slot 13, class_141c2a228 slot 13
 * vtable slots:
 *   slot 13 of 0x141b8bcf8 vtable_141b8bcf8 [code]
 *   slot 13 of 0x141b90ac0 vtable_141b90ac0 [code]
 *   slot 13 of 0x141bad4d8 vtable_141bad4d8 [code]
 *   slot 13 of 0x141c2a228 vtable_141c2a228 [code]
 *   slot 13 of 0x141d23f98 vtable_141d23f98 [code]
 * interface:
 *   signature: i64@rax sub_1404d2c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d2c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2c40_0) == 800, "");

struct class_141b90ac0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x290_16, f0x292_8, f0x294_32, f0x298_64, f0x2a0_16, f0x2a2_8, f0x2a4_32, f0x2a8_64, f0x2b0_16, f0x2b2_8, f0x2b4_32, f0x2b8_64, f0x2c0_16, f0x2c2_8, f0x2c4_32, … (47 in all) */

struct s_1404d2c40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_305 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2c40_32) == 24, "");

struct s_1404d2c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_626 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2c40_33) == 16, "");

struct class_141bd2808; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x1404d2c40 sub_1404d2c40 (840 bytes)
// likely: the result (heuristic)
uint64_t sub_1404d2c40(struct s_1404d2c40_0 *a1)
{
    struct class_141b90ac0 *v1;
    void *v2;
    struct s_1404d2c40_32 *v3;
    uint32_t v4;
    struct class_141bd2808 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct class_141b90ac0 *)sub_14038f5c0(944) /* likely */;
    *(ptr_u *)shadow_1 = v1;
    if (v1 != NULL) {
        memset(v1, 0, 944) /* likely */;
        class_141b8b9a0__ctor((struct class_141b8b9a0 *)v1);
        v1->vt = (void *)&g_141b8bcf8;
        sub_140942d60((void *)v1 + 632);
        v1->f0x288_64 = 0;
        v1->f0x290_16 = 0;
        v1->f0x292_8 = 0;
        v1->f0x294_32 = 0;
        v1->f0x298_64 = 0;
        v1->f0x2a0_16 = 0;
        v1->f0x2a2_8 = 0;
        v1->f0x2a4_32 = 0;
        v1->f0x2a8_64 = 0;
        v1->f0x2b0_16 = 0;
        v1->f0x2b2_8 = 0;
        v1->f0x2b4_32 = 0;
        v1->f0x2b8_64 = 0;
        v1->f0x2c0_16 = 0;
        v1->f0x2c2_8 = 0;
        v1->f0x2c4_32 = 0;
        v1->f0x2c8_64 = 0;
        v1->f0x2d0_16 = 0;
        v1->f0x2d2_8 = 0;
        v1->f0x2d4_32 = 0;
        v1->f0x2d8_64 = 0;
        v1->f0x2e0_16 = 0;
        v1->f0x2e2_8 = 0;
        v1->f0x2e4_32 = 0;
        v1->f0x2e8_64 = 0;
        v1->f0x2f0_16 = 0;
        v1->f0x2f2_8 = 0;
        v1->f0x2f4_64 = 0;
        v1->f0x300_64 = 0;
        v1->f0x308_16 = 0;
        v1->f0x30a_8 = 0;
        v1->f0x30c_32 = 0;
        v1->f0x310_64 = 0;
        v1->f0x318_16 = 0;
        v1->f0x31a_8 = 0;
        v1->f0x31c_32 = 0;
        v1->f0x320_64 = (uint64_t)&g_141b8bd78;
        *(uint128_u *)((void *)v1 + 816) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)v1 + 832) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)v1 + 848) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)v1 + 864) = *(uint128_u *)&g_1422b4c20;
        v1->f0x370_64 = 0;
        v1->f0x378_64 = 0;
        v1->f0x380_64 = 0;
        v1->f0x388_64 = 0;
        v1->f0x390_64 = 0;
        v1->f0x398_64 = 0;
        v1->f0x3a0_64 = 0;
        v1->f0x3a8_32 = 0xbf800000;
        v1->f0x3ac_32 = 0x3f800000;
        v1->vt = (void *)&g_141b90ac0;
        v1->f0x320_64 = (uint64_t)&g_141b90b40;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v2 = (void *)a1 + 632;
        local_38 = (uint64_t)&g_141bd2808;
        local_30 = (uint64_t)v1;
        *(ptr_u *)local_28 = v2;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)((void *)v1 + 632) = *(uint128_u *)v2;
        *(uint128_u *)&v1->f0x288_64 = *(uint128_u *)((void *)a1 + 648);
        *(uint128_u *)&v1->f0x298_64 = *(uint128_u *)((void *)a1 + 664);
        *(uint128_u *)&v1->f0x2a8_64 = *(uint128_u *)((void *)a1 + 680);
        *(uint128_u *)&v1->f0x2b8_64 = *(uint128_u *)((void *)a1 + 696);
        *(uint128_u *)&v1->f0x2c8_64 = *(uint128_u *)((void *)a1 + 712);
        *(uint128_u *)&v1->f0x2d8_64 = *(uint128_u *)((void *)a1 + 728);
        *(uint128_u *)&v1->f0x2e8_64 = *(uint128_u *)((void *)a1 + 744);
        *(uint128_u *)((void *)v1 + 760) = *(uint128_u *)((void *)a1 + 760);
        *(uint128_u *)&v1->f0x308_16 = *(uint128_u *)((void *)a1 + 776);
        v1->f0x318_64 = a1->f0x318_64;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v3 = (struct s_1404d2c40_32 *)local_30;
        v4 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v3;
        if (v4 > 23) {
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141bd2808;
                v3->f0x8_64 = (uint64_t)v1;
                v3->f0x10_64 = (uint64_t)a1 + 632;
            }
        } else {
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v3->f0x8_32 = v4;
            }
            sub_1403029c0(&local_38);
            v5 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v5 != NULL) {
                v5->vt = (void *)&g_141bd2808;
                v5->f0x8_64 = (uint64_t)v1;
                v5->f0x10_64 = (uint64_t)a1 + 632;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
    }
    sub_14054ade0(v1);
    return v1 == NULL ? 0 : (uint64_t)&v1->f0x320_64;
}
