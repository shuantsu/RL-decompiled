/* sub_14116aa80 @ 0x14116aa80
 * 294 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14116aa80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116aa80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[636];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[4];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint64_t f0x2a0_64; /* pointer */
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116aa80_0) == 688, "");

// 0x14116aa80 sub_14116aa80 (294 bytes)
// likely: the result (heuristic)
int32_t sub_14116aa80(struct s_14116aa80_0 *a1)
{
    int32_t v1, v2, v3, v6, v7, v11, v12;
    uint64_t v4, v8, v15;
    void *v5, *v9, *v10, *v13;
    int64_t v14;

    v1 = a1->f0x288_32;
    if (v1 <= 1) {
        if (v1 != 0) {
            v2 = a1->f0x290_32;
        } else {
            a1->f0x290_32 = 0;
            v2 = 0;
        }
        *(uint32_u *)(a1->f0x2a8_64 + ((int64_t)v2 << 2)) = 0;
        return 1;
    }
    v3 = a1->f0x29c_32;
    if (v3 == 0 || v3 > 30) {
        return 0;
    }
    v4 = (int32_t)a1->f0x298_32;
    v5 = (void *)a1->f0x2a0_64;
    a1->f0x0_64 = 0;
    v6 = a1->f0x284_32;
    *(uint64_u *)((void *)a1 + (v4 << 3)) = 0;
    v7 = a1->f0x298_32;
    v8 = 0;
    v9 = (void *)a1 + 512 + ((int64_t)v7 << 2);
    v10 = (void *)a1 + ((int64_t)v7 << 3);
    v11 = v7;
    while (v11 < (int32_t)a1->f0x29c_32) {
        v10 = v10 + 8;
        v8 = ((uint32_t)v8 + *(uint32_u *)v9) << 1;
        v12 = v11 + 1;
        *(uint64_u *)v10 = v8;
        v9 = v9 + 4;
        v11 = v12;
    }
    v13 = (void *)a1->f0x2a8_64;
    if (v6 >= 1) {
        v14 = 0;
        do {
            v15 = ((uint64_t)*(uint8_t *)(v5 + v14) << 3) + (uint64_t)a1;
            *(uint32_u *)(v13 + (v14 << 2)) = *(uint32_u *)v15;
            v14 = v14 + 1;
            *(uint64_u *)v15 = *(uint64_u *)v15 + 1;
        } while (v14 < v6);
    }
    return 1;
}
