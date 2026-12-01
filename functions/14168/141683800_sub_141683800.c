/* sub_141683800 @ 0x141683800
 * 590 bytes, 43 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141683810 sub_14160dfd0
 *   0x14168381b sub_14160dfd0
 *   0x141683852 sub_1416859d0
 *   0x141683873 sub_14160dfd0
 *   0x1416838b1 sub_1416859d0
 *   0x1416838cc sub_14160dfd0
 *   0x1416838ec sub_14160dfd0
 *   0x141683905 sub_1416516f0
 *   0x141683924 sub_14160dfd0
 *   0x14168397a sub_1416516f0
 *   0x1416839c1 sub_1416859d0
 *   0x1416839d3 sub_14160dfd0
 *   0x141683a11 sub_1416859d0
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141683800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141683800_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683800_1) == 88, "");

// 0x141683800 sub_141683800 (590 bytes)
// likely: the result (heuristic)
int8_t sub_141683800(void *a1, struct s_141683800_1 *a2)
{
    int32_t v1, v2, v14;
    bool v3;
    uint64_t v4, v5, v6, v7, v12, v13, v15, v18, v19, v20, v21, v22, v23, v24, v25;
    void *v8, *v9, *v11, *v16;
    uint8_t v10, v17;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (uint32_t)sub_14160dfd0(a1);
    v2 = (uint32_t)sub_14160dfd0(a1);
    a2->f0x4_32 = v2;
    if (v2 <= -1) {
        return 0;
    }
    if ((uint64_t)v1 > a2->f0x20_64) {
        sub_1416859d0((void *)a2 + 16, (void *)a2 + 16, (int64_t)v1);
    }
    v3 = v1 < 1;
    if (!v3) {
        v4 = (uint32_t)v1;
        do {
            v5 = sub_14160dfd0(a1);
            v6 = a2->f0x18_64 + 1;
            if (v6 >= a2->f0x18_64) {
                if (v6 <= a2->f0x20_64) goto continue_b12;
                v7 = (v6 >> 2) + v6;
            } else {
                if (v6 >= a2->f0x20_64 >> 1) goto continue_b12;
                v7 = v6;
            }
            sub_1416859d0((void *)a2 + 16, (void *)a2 + 16, v7);
        continue_b12:
            v8 = (void *)a2->f0x10_64;
            a2->f0x18_64 = v6;
            *(uint32_u *)(v8 + (v6 << 2) - 4) = v5;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    sub_14160dfd0(a1);
    v9 = *(ptr_u *)a1;
    v10 = *(uint8_t *)v9;
    v11 = v9 + 1;
    *(ptr_u *)a1 = v11;
    a2->f0x0_8 = v10;
    if ((v10 & 8) != 0) {
        v12 = sub_14160dfd0(a1);
        v13 = (int32_t)v12;
        if (v13 <= a2->f0x38_64) {
            v11 = (void *)v12;
        } else {
            sub_1416516f0((void *)a2 + 40, (void *)a2 + 40, v13, /*out rax*/ &v11);
        }
        v14 = 0;
        for (;;) {
            if (v14 >= (int32_t)v12) break;
            *(uint32_u *)&shadow_2[4] = 0;
            v15 = sub_14160dfd0(a1);
            v16 = *(ptr_u *)a1;
            *(uint32_u *)shadow_2 = v15;
            v17 = *(uint8_t *)v16;
            *(ptr_u *)a1 = v16 + 1;
            if ((int32_t)v15 < 0) {
                return 0;
            }
            v18 = a2->f0x30_64 + 1;
            *(uint32_u *)&shadow_2[4] = v17;
            if (v18 >= a2->f0x30_64) {
                if (v18 > a2->f0x38_64) {
                    v19 = (v18 >> 2) + v18;
                    sub_1416516f0((void *)a2 + 40, (void *)a2 + 40, v19);
                }
            } else if (v18 < a2->f0x38_64 >> 1) {
                v20 = v18;
                sub_1416516f0((void *)a2 + 40, (void *)a2 + 40, v20);
            }
            v11 = (void *)a2->f0x28_64;
            a2->f0x30_64 = v18;
            v21 = (uint64_t)v11 - 8 + (v18 << 3);
            if (v21 != 0) {
                v11 = *(ptr_u *)shadow_2;
                *(ptr_u *)v21 = v11;
            }
            v14 = v14 + 1;
        }
    }
    if (a2->f0x0_8 < 128) {
        return 1;
    }
    if ((uint64_t)v1 > a2->f0x50_64) {
        sub_1416859d0((void *)a2 + 64, (void *)a2 + 64, (int64_t)v1, /*out rax*/ &v11);
    }
    if (v3) {
        return 1;
    }
    v22 = (uint32_t)v1;
    do {
        v23 = sub_14160dfd0(a1);
        v24 = a2->f0x48_64 + 1;
        if (v24 >= a2->f0x48_64) {
            if (v24 <= a2->f0x50_64) goto continue_b40;
            v25 = (v24 >> 2) + v24;
        } else {
            if (v24 >= a2->f0x50_64 >> 1) goto continue_b40;
            v25 = v24;
        }
        sub_1416859d0((void *)a2 + 64, (void *)a2 + 64, v25);
    continue_b40:
        v11 = (void *)a2->f0x40_64;
        a2->f0x48_64 = v24;
        *(uint32_u *)(v11 + (v24 << 2) - 4) = v23;
        v22 = v22 - 1;
    } while (v22 != 0);
    return 1;
}
