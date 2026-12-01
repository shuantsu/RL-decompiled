/* sub_14029aff0 @ 0x14029aff0
 * 175 bytes, 9 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14029aff0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140282690_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14029aff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029aff0_0) == 24, "");

// 0x14029aff0 sub_14029aff0 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14029aff0(struct s_14029aff0_0 *a1, int32_t a2, int32_t a3)
{
    void *v1, *v6, *v10, *v13;
    uint64_t v2, v3, v4, v5, v8, v9, v12, v14;
    int32_t v7, v11;

    v1 = (void *)a1->f0x10_64;
    v2 = a2;
    v3 = a3;
    v4 = v2 << 3;
    if ((uint32_t)a2 != *(uint32_u *)(v1 + v4)) {
        do {
            v5 = v4 + (uint64_t)v1;
            v6 = v1 + ((int64_t)*(int32_u *)v5 << 3);
            *(uint32_u *)v5 = *(uint32_u *)v6;
            v7 = *(uint32_u *)v6;
            v1 = (void *)a1->f0x10_64;
            v4 = (int64_t)v7 << 3;
        } while ((uint32_t)v7 != *(uint32_u *)(v1 + v4));
        v2 = v7;
    }
    v8 = v3 << 3;
    if ((uint32_t)a3 != *(uint32_u *)(v1 + v8)) {
        do {
            v9 = v8 + (uint64_t)v1;
            v10 = v1 + ((int64_t)*(int32_u *)v9 << 3);
            *(uint32_u *)v9 = *(uint32_u *)v10;
            v11 = *(uint32_u *)v10;
            v1 = (void *)a1->f0x10_64;
            v8 = (int64_t)v11 << 3;
        } while ((uint32_t)v11 != *(uint32_u *)(v1 + v8));
        v3 = v11;
    }
    if ((uint32_t)v2 != (uint32_t)v3) {
        v12 = (int64_t)(int32_t)v2 << 3;
        *(uint32_u *)(v1 + v12) = v3;
        v13 = (void *)a1->f0x10_64;
        v14 = (uint64_t)v13 + ((int64_t)(int32_t)v3 << 3) + 4;
        *(uint32_u *)v14 = *(uint32_u *)v14 + *(uint32_u *)(v13 + v12 + 4);
    }
    return;
}
