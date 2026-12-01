/* sub_14174d1f0 @ 0x14174d1f0
 * 816 bytes, 34 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174d20c sub_141767350
 *   0x14174d284 sub_141767350
 *   0x14174d2ae sub_141767350
 *   0x14174d2bf sub_141767350
 *   0x14174d2d2 sub_1417673a0
 *   0x14174d2e5 sub_1417673a0
 *   0x14174d314 sub_141767350
 *   0x14174d341 sub_141767350
 *   0x14174d389 sub_141767350
 *   0x14174d3b9 sub_141767350
 *   0x14174d3c9 sub_141767350
 *   0x14174d3d8 sub_141767350
 *   0x14174d3ef sub_141767350
 *   0x14174d419 sub_141767350
 *   0x14174d441 sub_141767350
 *   0x14174d459 sub_1417673a0
 *   0x14174d49a sub_141767350
 *   0x14174d4c9 sub_141767350
 *   0x14174d4e1 sub_141767350
 *   0x14174d4f9 sub_141767350
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14174d1f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174d1f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64;
    uint8_t _pad_0x210[8];
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[16];
    uint64_t f0x230_64; /* pointer */
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174d1f0_0) == 576, "");

// 0x14174d1f0 sub_14174d1f0 (816 bytes)
// likely: that there is no result (heuristic)
void sub_14174d1f0(struct s_14174d1f0_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v3, v4, v10, v12, v16, v18, v20, v27, v29, v31;
    void *v2, *v9;
    uint32_t v5, v23;
    uint64_t v6, v7, v8, v13, v14, v15, v17, v19, v22, v24, v25, v26, v28, v30, v32;
    int64_t v11, v21;

    sub_141767350(a1->f0x0_32, a3, a2);
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (v1 >= 1) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (int64_t)(*(uint64_u *)(v2 + 8) - *(uint64_u *)v2) / 20;
            sub_141767350(v5, a3, a2);
            if ((int32_t)v5 >= 1) {
                v6 = 0;
                v7 = (int32_t)v5;
                do {
                    v8 = v6 + *(uint64_u *)v2;
                    sub_141767350(*(uint32_u *)v8, a3, a2);
                    sub_141767350(*(uint32_u *)(v8 + 4), a3, a2);
                    sub_1417673a0(*(uint32_u *)(v8 + 12), a3, a2);
                    sub_1417673a0(*(uint32_u *)(v8 + 8), a3, a2);
                    v6 = v6 + 20;
                    v7 = v7 - 1;
                } while (v7 != 0);
                v3 = v4;
            }
            v9 = v2 + 240;
            v10 = (uint32_t)((*(uint64_u *)(v2 + 248) - *(uint64_u *)v9) >> 2);
            sub_141767350((uint32_t)v10, a3, a2);
            if (v10 < 1) goto continue_b10;
            v11 = 0;
            do {
                sub_141767350(*(uint32_u *)(*(uint64_u *)v9 + (v11 << 2)), a3, a2);
                v11 = v11 + 1;
            } while (v11 < v10);
        continue_b10:
            v4 = v3 + 1;
            v2 = v2 + 24;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x0_32);
    }
    v12 = (uint32_t)((a1->f0x1f0_64 - a1->f0x1e8_64) >> 4);
    sub_141767350((uint32_t)v12, a3, a2);
    if (v12 >= 1) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = v13 + a1->f0x1e8_64;
            v16 = *(uint32_u *)(v15 + 8);
            if (v16 > -1) {
                v17 = (uint32_t)v16;
            } else {
                v17 = 0xffffffff;
            }
            sub_141767350(v17, a3, a2);
            sub_141767350(*(uint32_u *)(v15 + 4), a3, a2);
            sub_141767350(*(uint32_u *)v15, a3, a2);
            v18 = *(uint32_u *)(v15 + 12);
            if (v18 > -1) {
                v19 = (uint32_t)v18;
            } else {
                v19 = 0xffffffff;
            }
            sub_141767350(v19, a3, a2);
            v13 = v13 + 16;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    v20 = (uint32_t)((a1->f0x208_64 - a1->f0x200_64) >> 2);
    sub_141767350((uint32_t)v20, a3, a2);
    if (v20 >= 1) {
        v21 = 0;
        do {
            v22 = v21 << 2;
            sub_141767350(*(uint32_u *)(a1->f0x200_64 + v22), a3, a2);
            sub_1417673a0(*(uint32_u *)(a1->f0x218_64 + v22), a3, a2);
            v21 = v21 + 1;
        } while (v21 < v20);
    }
    v23 = (int64_t)(a1->f0x238_64 - a1->f0x230_64) / 12;
    sub_141767350(v23, a3, a2);
    if ((int32_t)v23 < 1) {
        return;
    }
    v24 = 0;
    v25 = (int32_t)v23;
    do {
        v26 = v24 + a1->f0x230_64;
        v27 = *(uint32_u *)v26;
        if (v27 > -1) {
            v28 = (uint32_t)v27;
        } else {
            v28 = 0xffffffff;
        }
        sub_141767350(v28, a3, a2);
        v29 = *(uint32_u *)(v26 + 4);
        if (v29 > -1) {
            v30 = (uint32_t)v29;
        } else {
            v30 = 0xffffffff;
        }
        sub_141767350(v30, a3, a2);
        v31 = *(uint32_u *)(v26 + 8);
        if (v31 > -1) {
            v32 = (uint32_t)v31;
        } else {
            v32 = 0xffffffff;
        }
        sub_141767350(v32, a3, a2);
        v24 = v24 + 12;
        v25 = v25 - 1;
    } while (v25 != 0);
    return;
}
