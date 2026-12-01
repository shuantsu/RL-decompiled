/* class_141cd3700::vf100 @ 0x14088c0b0
 * name: class_141cd3700::vf100 (vtable); C name class_141cd3700__vf100
 * 479 bytes, 33 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088c10d sub_140853d20
 *   0x14088c156 sub_140324c10
 *   0x14088c173 memcpy (import)
 *   0x14088c1bb sub_140324c10
 *   0x14088c1e1 memcpy (import)
 *   0x14088c1f8 sub_140324820
 *   0x14088c24f sub_1402d3fe0
 *   0x14088c26a sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd3700 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 100 of 0x141cd3700 vtable_141cd3700 [code]
 * interface:
 *   signature: void class_141cd3700__vf100(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140853d20_0; /* likely: accessed elsewhere (types.h) */

struct s_14088c0b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088c0b0_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14088c0b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c0b0_2) == 208, "");

struct s_14088c0b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c0b0_3) == 36, "");

struct s_14088c0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c0b0_32) == 492, "");

struct s_14088c0b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c0b0_33) == 16, "");

struct s_14088c0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088c0b0_35 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c0b0_34) == 120, "");

struct s_14088c0b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c0b0_35) == 492, "");

// 0x14088c0b0 class_141cd3700__vf100 (479 bytes)
// likely: that there is no result (heuristic)
void class_141cd3700__vf100(uint64_t a1, struct s_140853d20_0 *a2, struct s_14088c0b0_2 *a3, struct s_14088c0b0_3 *a4)
{
    uint64_t v1, v4, v7, v8, v11, v13, v17;
    uint32_t v2, v16;
    void *v3, *v10, *v21;
    int32_t v5, v9, v14, v18, v19, v20, v22;
    bool v6;
    struct s_14088c0b0_33 *v12;
    struct s_14088c0b0_34 *v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x18_64;
    }
    sub_140853d20(a2, &local_38, v1);
    v2 = *(uint32_u *)(a3->f0x50_64 + 488);
    v3 = (void *)local_38;
    if ((v2 >> 14) & 1) {
        v4 = (int32_t)a3->f0x98_32 + (uint64_t)a2;
        v5 = *(uint32_u *)(v4 + 8);
        local_28 = 0;
        local_20 = v5;
        local_1c = v5;
        v6 = v5 < 1;
        if (v6) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_28 = v7;
            v8 = v7;
        }
        if (v5 != 0) {
            memcpy(v7, *(uint64_u *)v4, (int64_t)v5 << 1) /* likely */;
        }
        v9 = *(uint32_u *)local_30;
        if (v9 >= 1) {
            v10 = v3;
            v11 = (uint32_t)v9;
            do {
                v12 = *(ptr_u *)v10;
                if ((void *)v12 == &local_28) goto continue_b18;
                v12->f0xc_32 = v5;
                v12->f0x8_32 = v5;
                v13 = v12->f0x0_64;
                if (v13 != 0 || !v6) {
                    v13 = sub_140324c10(v13, (uint32_t)(v5 << 1), 8) /* likely */;
                    v12->f0x0_64 = v13;
                }
                v14 = v12->f0x8_32;
                if (v14 != 0) {
                    memcpy(v13, v5 != 0 ? v8 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
                }
            continue_b18:
                v10 = v10 + 8;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else if ((v2 >> 21) & 1) {
        v15 = (struct s_14088c0b0_34 *)a3->f0xc8_64;
        if (v15 != NULL) {
            if ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x4000) != 0) {
                v16 = v15->f0x74_32;
                v17 = (int32_t)a3->f0x98_32 + (uint64_t)a2;
                v18 = *(uint32_u *)local_30;
                if (v18 >= 1) {
                    v19 = 0;
                    v20 = 0;
                    v21 = v3;
                    do {
                        if (v19 >= *(int32_u *)(v17 + 8)) break;
                        sub_1402d3fe0(*(uint64_u *)v21, v20 + *(uint64_u *)v17);
                        v22 = v19 + 1;
                        v19 = v22;
                        v20 = v20 + v16;
                        v21 = v21 + 8;
                    } while (v19 < v18);
                }
            }
        }
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
