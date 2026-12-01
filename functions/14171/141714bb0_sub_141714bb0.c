/* sub_141714bb0 @ 0x141714bb0
 * 347 bytes, 26 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141714bb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141714bb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141714bb0_0) == 20, "");

// 0x141714bb0 sub_141714bb0 (347 bytes)
// likely: that there is no result (heuristic)
void sub_141714bb0(struct s_141714bb0_0 *a1, void *a2)
{
    uint8_t v1, v18;
    uint32_t v2, v3, v5, v8, v10, v13, v15;
    void *v4, *v6, *v9, *v11, *v14, *v16;
    uint64_t v7, v12, v17;

    v1 = a1->f0x11_8;
    if (v1 > 7) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v1 == 1) {
        v3 = v2 - 1;
        if (v2 != 0) {
            v4 = a2 + ((uint64_t)v3 >> 3);
            v5 = 7 - (v3 & 7);
            v6 = a2 - 1 + v2;
            v7 = v2;
            do {
                *(uint8_t *)v6 = lshr8(*(uint8_t *)v4, (uint8_t)v5 & 0x1f) & 1;
                if (v5 != 7) {
                    v5 = v5 + 1;
                } else {
                    v4 = v4 - 1;
                    v5 = 0;
                }
                v6 = v6 - 1;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    } else if (v1 == 2) {
        v8 = v2 - 1;
        if (v2 != 0) {
            v9 = a2 + ((uint64_t)v8 >> 2);
            v10 = (3 - (v8 & 3)) << 1;
            v11 = a2 - 1 + v2;
            v12 = v2;
            do {
                *(uint8_t *)v11 = lshr8(*(uint8_t *)v9, (uint8_t)v10 & 0x1f) & 3;
                if (v10 != 6) {
                    v10 = v10 + 2;
                } else {
                    v9 = v9 - 1;
                    v10 = 0;
                }
                v11 = v11 - 1;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
    } else if (v1 == 4) {
        v13 = v2 - 1;
        if (v2 != 0) {
            v14 = a2 + ((uint64_t)v13 >> 1);
            v15 = (1 - (v13 & 1)) << 2;
            v16 = a2 - 1 + v2;
            v17 = v2;
            do {
                *(uint8_t *)v16 = lshr8(*(uint8_t *)v14, (uint8_t)v15 & 0x1f) & 0xf;
                if (v15 != 4) {
                    v15 = 4;
                } else {
                    v14 = v14 - 1;
                    v15 = 0;
                }
                v16 = v16 - 1;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
    }
    v18 = a1->f0x12_8;
    a1->f0x11_8 = 8;
    a1->f0x13_8 = v18 << 3;
    a1->f0x8_64 = v18 * v2;
    return;
}
