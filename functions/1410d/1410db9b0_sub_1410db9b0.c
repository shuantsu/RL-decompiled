/* sub_1410db9b0 @ 0x1410db9b0
 * 208 bytes, 15 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410db9b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410db9b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410db9b0_0) == 20, "");

// 0x1410db9b0 sub_1410db9b0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1410db9b0(struct s_1410db9b0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v8, v9, v10, v11, v13, v14, v15;
    uint64_t v6;
    uint128_t v7, v12;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = a1->f0x0_32 - v2;
    v4 = a3 >> 2;
    v5 = v1 + ((uint64_t)v2 << 2);
    if (v3 > a3) {
        if (v4 != 0) {
            v6 = v4;
            do {
                v7 = *(uint128_u *)a2;
                *(uint128_u *)a2 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v7;
                v5 = v5 + 16;
                a2 = a2 + 16;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        a1->f0x10_32 = a1->f0x10_32 + a3;
        return;
    }
    if (v4 == 0) {
        return;
    }
    v8 = v4;
    v9 = v3 >> 2;
    for (;;) {
        v10 = v8 < v9 ? v8 : v9;
        v11 = v10;
        while (v11 != 0) {
            v12 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)v5;
            a2 = a2 + 16;
            *(uint128_u *)v5 = v12;
            v5 = v5 + 16;
            v11 = v11 - 1;
        }
        a1->f0x10_32 = a1->f0x10_32 + (v10 << 2);
        v13 = a1->f0x10_32;
        v14 = a1->f0x0_32;
        if (v13 != v14) {
            v15 = v13;
        } else {
            v5 = (void *)a1->f0x8_64;
            a1->f0x10_32 = 0;
            v15 = 0;
        }
        if (v8 != v10) {
            v8 = v8 - v10;
            v9 = (v14 - v15) >> 2;
        } else {
            break;
        }
    }
    return;
}
