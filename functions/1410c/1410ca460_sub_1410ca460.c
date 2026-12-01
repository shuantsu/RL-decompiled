/* sub_1410ca460 @ 0x1410ca460
 * 191 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410ca460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ca110_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410ca460_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca460_0) == 20, "");

// 0x1410ca460 sub_1410ca460 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1410ca460(struct s_1410ca460_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v8, v10;
    void *v2;
    uint32_t v3, v4, v5, v6, v7, v11, v12, v13;
    uint128_t v9;

    v1 = a1->f0x10_32;
    v2 = (void *)(a1->f0x8_64 + (v1 << 2));
    if (a4 == 0) {
        return;
    }
    v3 = a4;
    for (;;) {
        v4 = a1->f0x0_32 - (uint32_t)v1;
        v5 = v3 < v4 ? v3 : v4;
        v6 = v5 >> 2;
        v7 = v5 & 3;
        if (v6 != 0) {
            v8 = v6;
            do {
                v9 = *(uint128_u *)a2;
                a2 = a2 + 16;
                *(uint128_u *)a3 = *(uint128_u *)v2;
                a3 = a3 + 16;
                *(uint128_u *)v2 = v9;
                v2 = v2 + 16;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        if (v7 != 0) {
            v10 = v7;
            do {
                v11 = *(uint32_u *)a2;
                a2 = a2 + 4;
                *(uint32_u *)a3 = *(uint32_u *)v2;
                a3 = a3 + 4;
                *(uint32_u *)v2 = v11;
                v2 = v2 + 4;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        a1->f0x10_32 = a1->f0x10_32 + v5;
        v12 = a1->f0x10_32;
        if (v12 != a1->f0x0_32) {
            v13 = v12;
        } else {
            v2 = (void *)a1->f0x8_64;
            a1->f0x10_32 = 0;
            v13 = 0;
        }
        if (v3 != v5) {
            v1 = v13;
            v3 = v3 - v5;
        } else {
            break;
        }
    }
    return;
}
