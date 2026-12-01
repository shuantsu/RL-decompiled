/* sub_1411085f0 @ 0x1411085f0
 * 135 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411085f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411084c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411085f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411085f0_0) == 20, "");

// 0x1411085f0 sub_1411085f0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_1411085f0(struct s_1411085f0_0 *a1)
{
    uint64_t v1, v5, v12, v13;
    uint32_t v2, v3, v4, v6, v7;
    void *v8, *v9, *v10, *v11;

    v1 = 0;
    for (;;) {
        v2 = a1->f0x10_32;
        v3 = v1 << 1;
        v4 = v3 + 1;
        v5 = (uint32_t)v1;
        v6 = v3 + 2;
        if (v4 >= v2) {
            v7 = v5;
        } else {
            v8 = (void *)a1->f0x8_64;
            v7 = !(*(float_u *)(v8 + ((uint64_t)v4 << 3)) >= *(float_u *)(v8 + (v5 << 3))) ? v4 : (uint32_t)v1;
        }
        if (v6 < v2) {
            v9 = (void *)a1->f0x8_64;
            v7 = !(*(float_u *)(v9 + ((uint64_t)v6 << 3)) >= *(float_u *)(v9 + ((uint64_t)v7 << 3))) ? v6 : v7;
        }
        if (v7 == (uint32_t)v1) {
            return;
        }
        v10 = (void *)a1->f0x8_64;
        v1 = v7;
        v11 = v10 + (v5 << 3);
        v12 = *(uint64_u *)v11;
        v13 = v1 << 3;
        *(uint64_u *)v11 = *(uint64_u *)(v10 + v13);
        *(uint64_u *)(a1->f0x8_64 + v13) = v12;
    }
}
