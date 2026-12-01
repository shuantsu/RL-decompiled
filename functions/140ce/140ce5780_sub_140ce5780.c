/* sub_140ce5780 @ 0x140ce5780
 * 771 bytes, 40 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce580f sub_14054ea00
 *   0x140ce5825 sub_14138d280
 *   0x140ce5837 sub_14137b5a0
 *   0x140ce587b sub_140300220
 *   0x140ce58aa sub_1403029c0
 *   0x140ce58c1 sub_140300220
 *   0x140ce58f0 sub_140300650
 *   0x140ce591d sub_140300650
 *   0x140ce5951 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce595c (indirect)
 *   0x140ce595f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce5965 sub_14054d3e0
 *   0x140ce5976 sub_1417096b8
 *   0x140ce598d (indirect)
 *   0x140ce5994 sub_141377860
 *   0x140ce59a3 sub_14138d280
 *   0x140ce59b2 sub_14137b5a0
 *   0x140ce59c4 sub_140324820
 *   0x140ce59d4 sub_1417096b8
 *   0x140ce59fb memmove (import)
 *   0x140ce5a18 sub_1402d7bd0
 *   0x140ce5a48 sub_140324c10
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dffea8 u"FGFxDeleteTextureRenderTarget"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dffe90 g_141dffe90 stored
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140ce5780(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce5780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5780_0) == 240, "");

struct s_140ce5780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x40_64; /* struct s_14138d280_0 * */
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5780_32) == 168, "");

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce5780_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140ce5780_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5780_33) == 24, "");

struct s_140ce5780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2495 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5780_34) == 16, "");

struct class_141dffe90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140ce5780 sub_140ce5780 (771 bytes)
// likely: that there is no result (heuristic)
void sub_140ce5780(struct s_140ce5780_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v22, v27, v32;
    uint64_t v3, v5, v21, v24, v28, v30, v31;
    void *v6, *v7, *v11, *v12, *v15, *v17, *v18, *v23, *v25, *v26, *v29;
    struct s_140ce5780_32 *v8;
    struct s_14138d280_0 *v9, *v19;
    struct s_14137b5a0_0 *v10, *v20;
    struct s_140ce5780_33 *v13;
    uint32_t v14;
    struct class_141dffe90 *v16;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xe8_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = v2;
    v5 = (int64_t)v1 << 3;
    do {
        v6 = (void *)a1->f0xe0_64;
        v7 = v6 + v3;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            if (a2 != 0) {
                if ((uint32_t)sub_14054ea00((void *)v8 + 148) != 0) goto continue_b38;
            }
            v9 = (struct s_14138d280_0 *)v8->f0x40_64;
            if (v9 != NULL) {
                sub_14138d280(v9);
            }
            v8->f0x40_64 = 0;
            v10 = (struct s_14137b5a0_0 *)v8->f0x38_64;
            if (v10 != NULL) {
                sub_14137b5a0(v10);
            }
            v8->f0x38_64 = 0;
            v11 = (void *)v8->f0x88_64;
            if (v11 != NULL) {
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    if (*(uint32_u *)&g_1424f68a0 == 0) {
                        local_58 = (uint64_t)&g_141dffe90;
                        local_50 = (uint64_t)a1;
                        *(ptr_u *)local_48 = v12;
                        shadow_0 = 0;
                        AK__TempAlloc__DumpTempAllocsToFile();
                        VCALL(v12, 2)(v12, u"FGFxDeleteTextureRenderTarget") /* likely */;
                        AK__TempAlloc__DumpTempAllocsToFile();
                    } else {
                        sub_140300220(&local_58, &g_1424f6f60, 24);
                        v13 = (struct s_140ce5780_33 *)local_50;
                        v14 = *(uint32_u *)local_48 - (uint32_t)(uint64_t)v13;
                        if (v14 > 23) {
                            if (v13 != NULL) {
                                v15 = (void *)v8->f0x88_64;
                                v13->f0x0_64 = (uint64_t)&g_141dffe90;
                                v13->f0x8_64 = (uint64_t)a1;
                                v13->f0x10_64 = *(uint64_u *)v15;
                            }
                        } else {
                            if (v13 != NULL) {
                                v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                                v13->f0x8_32 = v14;
                            }
                            sub_1403029c0(&local_58);
                            v16 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 24) + 8);
                            if (v16 != NULL) {
                                v17 = (void *)v8->f0x88_64;
                                v16->vt = (void *)&g_141dffe90;
                                v16->f0x8_64 = (uint64_t)a1;
                                v16->f0x10_64 = *(uint64_u *)v17;
                            }
                            sub_140300650(local_40);
                        }
                        sub_140300650(&local_58);
                    }
                }
            }
            sub_14054d3e0();
            sub_14038f780();
            v18 = *(ptr_u *)&g_1424f2850;
            VCALL(v18, 2)(v18, v8->f0xa0_64) /* likely */;
            sub_141377860((void *)v8 + 72);
            v19 = (struct s_14138d280_0 *)v8->f0x40_64;
            if (v19 != NULL) {
                sub_14138d280(v19);
            }
            v20 = (struct s_14137b5a0_0 *)v8->f0x38_64;
            if (v20 != NULL) {
                sub_14137b5a0(v20);
            }
            v8->f0x8_64 = 0;
            v21 = v8->f0x0_64;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                v8->f0x0_64 = 0;
            }
            sub_14038f780();
            v22 = ~v4 + a1->f0xe8_32;
            if (v22 != 0) {
                v23 = (void *)a1->f0xe0_64;
                v24 = v22;
                v25 = v23 + v3;
                v26 = v23 + v5;
                memmove(v25, v26, v24 << 3) /* likely */;
            }
        } else {
            v27 = ~v4 + a1->f0xe8_32;
            if (v27 != 0) {
                v28 = v27;
                v29 = v6 + v5;
                memmove(v7, v29, v28 << 3) /* likely */;
            }
        }
        a1->f0xe8_32 = a1->f0xe8_32 - 1;
        v30 = sub_1402d7bd0(a1->f0xe8_32, a1->f0xec_32, 8);
        if ((uint32_t)v30 == a1->f0xec_32) goto continue_b38;
        a1->f0xec_32 = v30;
        v31 = a1->f0xe0_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
        }
    continue_b38:
        v32 = v4 - 1;
        v3 = v3 - 8;
        v4 = v32;
        v5 = v5 - 8;
    } while (v4 > -1);
    return;
}
