/* class_141cd3700::vf99 @ 0x140890a00
 * name: class_141cd3700::vf99 (vtable); C name class_141cd3700__vf99
 * 563 bytes, 37 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140890a60 sub_140853d20
 *   0x140890acb sub_1402d7bd0
 *   0x140890aeb sub_140324c10
 *   0x140890b0b memcpy (import)
 *   0x140890b62 sub_140324c10
 *   0x140890b87 memcpy (import)
 *   0x140890b95 sub_140324820
 *   0x140890bd9 sub_14036f880
 *   0x140890be6 sub_14036d780
 *   0x140890bfb sub_1402d3fe0
 *   0x140890c15 sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd3700 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cd3700 vtable_141cd3700 [code]
 * interface:
 *   signature: void class_141cd3700__vf99(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140853d20_0; /* likely: accessed elsewhere (types.h) */

struct s_140890a00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890a00_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140890a00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a00_2) == 208, "");

struct s_140890a00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a00_3) == 36, "");

struct s_140890a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a00_32) == 492, "");

struct s_140890a00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a00_33) == 12, "");

struct s_140890a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a00_34) == 156, "");

struct s_140890a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890a00_36 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a00_35) == 120, "");

struct s_140890a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a00_36) == 492, "");

// 0x140890a00 class_141cd3700__vf99 (563 bytes)
// likely: that there is no result (heuristic)
void class_141cd3700__vf99(uint64_t a1, struct s_140853d20_0 *a2, struct s_140890a00_2 *a3, struct s_140890a00_3 *a4)
{
    uint64_t v1, v6, v8, v14, v15, v17, v18, v24;
    uint32_t v2, v7, v10, v11;
    void *v3, *v16, *v22, *v25;
    int32_t v4, v12, v13, v19, v21, v23;
    int64_t v5, v26;
    struct s_140890a00_33 *v9;
    struct s_140890a00_35 *v20;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    if (a3 == NULL) {
        return;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x18_64;
    }
    sub_140853d20(a2, &local_58, v1);
    v2 = *(uint32_u *)(a3->f0x50_64 + 488);
    v3 = (void *)local_58;
    if ((v2 >> 14) & 1) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v4 = *(uint32_u *)local_50;
        if (v4 < 1) {
            v5 = 0;
            v6 = 0;
        } else {
            v5 = 0;
            v7 = 0;
            v6 = 0;
            v8 = (uint32_t)v4;
            do {
                v9 = *(ptr_u *)v3;
                v10 = v9->f0x8_32;
                if (v10 == 0) goto continue_b16;
                if ((uint32_t)v5 == 0) {
                    v11 = v10;
                    v12 = v5;
                } else {
                    v11 = v10 - 1;
                    v12 = v5 - 1;
                }
                v13 = (uint32_t)v5 + v11;
                *(uint32_u *)local_40 = v13;
                if (v13 > (int32_t)v7) {
                    v14 = sub_1402d7bd0((uint32_t)v13, v7, 2);
                    v7 = v14;
                    *(uint32_u *)&local_40[4] = v14;
                    if (v6 != 0 || (int32_t)v14 >= 1) {
                        v6 = sub_140324c10(v6, (uint32_t)(v14 << 1), 8) /* likely */;
                        local_48 = v6;
                    }
                }
                memcpy(v6 + ((int64_t)v12 << 1), v9->f0x0_64, (int64_t)(int32_t)v9->f0x8_32 << 1) /* likely */;
                v5 = (uint32_t)v13;
            continue_b16:
                v3 = v3 + 8;
                v8 = v8 - 1;
            } while (v8 != 0);
            v3 = (void *)local_58;
        }
        v15 = *(int32_u *)(shadow_2 + 152) + shadow_1;
        if (v15 != (uint64_t)&local_48) {
            *(uint32_u *)(v15 + 12) = v5;
            v16 = (void *)(v15 + 8);
            *(uint32_u *)v16 = v5;
            v17 = *(uint64_u *)v15;
            if (v17 != 0 || (int32_t)v5 >= 1) {
                v18 = sub_140324c10(v17, (uint32_t)(v5 << 1), 8) /* likely */;
                *(uint64_u *)v15 = v18;
            } else {
                v18 = 0;
            }
            v19 = *(uint32_u *)v16;
            if (v19 != 0) {
                memcpy(v18, (uint32_t)v5 != 0 ? v6 : (uint64_t)&g_141a682c0, (int64_t)v19 << 1) /* likely */;
            }
        }
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    } else if ((v2 >> 21) & 1) {
        v20 = (struct s_140890a00_35 *)a3->f0xc8_64;
        if (v20 != NULL) {
            if ((*(uint32_u *)(v20->f0x50_64 + 488) & 0x4000) != 0) {
                v21 = v20->f0x74_32;
                v22 = (void *)a2 + (int32_t)a3->f0x98_32;
                v23 = *(uint32_u *)local_50;
                sub_14036f880(v22, (uint32_t)v23, (uint32_t)v21) /* likely */;
                sub_14036d780(v22, (uint32_t)v23, (uint32_t)v21);
                if (v23 >= 1) {
                    v24 = 0;
                    v25 = v3;
                    v26 = (uint32_t)v23;
                    do {
                        sub_1402d3fe0(*(uint64_u *)v22 + v24, *(uint64_u *)v25);
                        v24 = v24 + v21;
                        v25 = v25 + 8;
                        v26 = v26 - 1;
                    } while (v26 != 0);
                }
            }
        }
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
