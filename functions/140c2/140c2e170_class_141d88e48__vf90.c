/* class_141d88e48::vf90 @ 0x140c2e170
 * name: class_141d88e48::vf90 (vtable); C name class_141d88e48__vf90
 * 569 bytes, 28 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2e212 sub_1402d7bd0
 *   0x140c2e235 sub_140324c10
 *   0x140c2e255 memcpy (import)
 *   0x140c2e2a1 sub_140324820
 *   0x140c2e2d7 sub_140324c10
 *   0x140c2e30c sub_1403e0320
 *   0x140c2e349 sub_140396550
 *   0x140c2e369 sub_1403a4d60
 *   0x140c2e384 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d79500 u"Invalid auth ticket"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d88e48 (slot 90, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 90 of 0x141d88e48 vtable_141d88e48 [code]
 *   slot 90 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 90 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: i32@rax class_141d88e48__vf90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d88e48::vf88 at 0x140c2e57d, through class_141d88e48::vf90
 * virtual caller (likely): class_141d88e48::vf89 at 0x140c3292d, through class_141d88e48::vf90
 */
struct s_140c2e170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e170_1) == 36, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2e170 class_141d88e48__vf90 (569 bytes)
// likely: the result (heuristic)
int32_t class_141d88e48__vf90(uint64_t a1, struct s_140c2e170_1 *a2, void *a3)
{
    int32_t v1, v16, v23, v24;
    uint64_t v2, v3, v5, v7, v15, v17, v18, v19, v20, v21;
    int64_t v4, v6;
    void *v8;
    uint32_t v9, v10, v12, v14, v22;
    bool v11, v13;
    uint64_t local_38;
    uint8_t local_30[8];

    *(uint64_u *)a3 = 0;
    local_38 = 0;
    *(uint32_u *)local_30 = 0;
    *(uint32_u *)&local_30[4] = 0;
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = a2->f0x0_64 + v3;
            v8 = (void *)(v7 + 8);
            v9 = *(uint32_u *)v8;
            v10 = v9 - 1;
            v11 = v9 == 0;
            if ((v11 ? 0 : v10) == 0) {
                v12 = 0;
                goto L_b25;
            }
            if (v11) goto continue_b9;
            v13 = (uint32_t)v2 == 0;
            v14 = (v13 ? v9 : v10) + v2;
            *(uint32_u *)local_30 = v14;
            if ((int32_t)v14 > (int32_t)v4) {
                v15 = sub_1402d7bd0(v14, v4, 2);
                *(uint32_u *)&local_30[4] = v15;
                v5 = local_38;
                if (v5 != 0 || (int32_t)v15 >= 1) {
                    v5 = sub_140324c10(v5, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_38 = v5;
                }
            }
            memcpy(v5 + ((int64_t)(int32_t)(v13 ? (uint32_t)v2 : (uint32_t)(v2 - 1)) << 1), *(uint64_u *)v7, (int64_t)*(int32_u *)v8 << 1, v5) /* likely */;
            v2 = *(uint32_u *)local_30;
            v4 = *(uint32_u *)&local_30[4];
            v5 = local_38;
        continue_b9:
            v6 = v6 + 1;
            v3 = v3 + 16;
        } while (v6 < v1);
    }
    v16 = a2->f0x8_32;
    if (v16 >= 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = a2->f0x0_64 + v17;
            *(uint64_u *)(v19 + 8) = 0;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            v17 = v17 + 16;
            v18 = v18 - 1;
        } while (v18 != 0);
        v2 = *(uint32_u *)local_30;
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v21 = a2->f0x0_64;
        if (v21 != 0) {
            a2->f0x0_64 = sub_140324c10(v21, 0, 8) /* likely */;
            v2 = *(uint32_u *)local_30;
        }
    }
    a2->f0x20_32 = 1;
    sub_1403e0320((void *)a2 + 16, (uint32_t)((int32_t)((uint32_t)v2 == 0 ? 0 : (uint32_t)(v2 - 1)) / 3));
    v22 = *(uint32_u *)local_30;
    v23 = v22 == 0 ? 0 : v22 - 1;
    if (v23 == v23 / 3 * 3) {
        v24 = a2->f0x18_32;
        if (v24 >= 1) {
            sub_1403a4d60(&local_38, a2->f0x10_64, (uint32_t)v24);
            *(ptr_u *)a3 = (void *)a2 + 16;
        }
        v5 = local_38;
        v12 = 1;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invalid auth ticket") /* likely */;
        v5 = local_38;
        v12 = 0;
    }
L_b25:
    *(uint64_u *)local_30 = 0;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v12;
}
