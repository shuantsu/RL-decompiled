/* sub_14194b900 @ 0x14194b900
 * 286 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14194b900(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141949840_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14194b900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194b900_0) == 88, "");

// 0x14194b900 sub_14194b900 (286 bytes)
// likely: that there is no result (heuristic)
void sub_14194b900(struct s_14194b900_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v12, v16, v18;
    uint32_t v2, v4, v7, v10, v11;
    uint128_t v5;
    void *v6, *v8, *v9, *v13, *v14, *v15, *v17;

    v1 = a2;
    v2 = (int64_t)(a1->f0x50_64 - a1->f0x48_64) / 20;
    v3 = a1->f0x48_64 + v1 * 20;
    v4 = *(uint32_u *)(v3 + 16);
    v5 = *(uint128_u *)v3;
    if (a2 >= 2) {
        for (;;) {
            v6 = (void *)a1->f0x48_64;
            v7 = (uint32_t)v1 >> 1;
            v8 = v6 + (uint64_t)v7 * 20;
            if (as_f32((uint32_t)v5) >= *(float_u *)v8) break;
            v9 = v6 + (uint64_t)(uint32_t)v1 * 20;
            *(uint128_u *)v9 = *(uint128_u *)v8;
            *(uint32_u *)(v9 + 16) = *(uint32_u *)(v8 + 16);
            if (v7 <= 1) {
                v1 = v7;
                break;
            }
            v1 = v7;
        }
    }
    if ((uint32_t)(v1 << 1) < v2) {
        for (;;) {
            v10 = v1 << 1;
            v11 = v10 + 1;
            if (v11 >= v2) {
                v12 = v10;
            } else {
                v13 = (void *)a1->f0x48_64;
                v12 = !(*(float_u *)(v13 + (uint64_t)v11 * 20) >= *(float_u *)(v13 + (uint64_t)v10 * 20)) ? v11 : v10;
            }
            v14 = (void *)a1->f0x48_64;
            v15 = v14 + v12 * 20;
            if (!(as_f32((uint32_t)v5) > *(float_u *)v15)) break;
            v16 = (uint32_t)v12;
            v17 = v14 + (uint64_t)(uint32_t)v1 * 20;
            *(uint128_u *)v17 = *(uint128_u *)v15;
            *(uint32_u *)(v17 + 16) = *(uint32_u *)(v15 + 16);
            if ((uint32_t)(v12 << 1) >= v2) {
                v1 = v16;
                break;
            }
            v1 = v16;
        }
    }
    v18 = a1->f0x48_64 + (uint64_t)(uint32_t)v1 * 20;
    *(uint128_u *)v18 = v5;
    *(uint32_u *)(v18 + 16) = v4;
    return;
}
