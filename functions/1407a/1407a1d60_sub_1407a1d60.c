/* sub_1407a1d60 @ 0x1407a1d60
 * 283 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_1407a1d60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a1d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407a1d60_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1d60_0) == 24, "");

struct s_1407a1d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1d60_32) == 12, "");

// 0x1407a1d60 sub_1407a1d60 (283 bytes)
// likely: the result (heuristic)
struct s_1407a1d60_0 *sub_1407a1d60(struct s_1407a1d60_0 *a1)
{
    uint32_t v1, v6, v8, v12, v15, v21;
    struct s_1407a1d60_32 *v2;
    void *v3, *v9, *v10;
    int32_t v4, v17, v18, v19, v20;
    uint64_t v5, v7, v16;
    int64_t v11, v14;
    uint16_t v13;

    v1 = a1->f0x14_32;
    a1->f0x10_32 = v1;
    if (v1 == -1) {
        return a1;
    }
    v2 = (struct s_1407a1d60_32 *)a1->f0x8_64;
    v3 = (void *)a1->f0x0_64;
    v4 = v1;
    for (;;) {
        v5 = (int64_t)v4 * 136;
        v6 = *(uint32_u *)(*(uint64_u *)v3 + v5 + 128);
        a1->f0x14_32 = v6;
        v7 = *(uint64_u *)v3 + v5;
        v8 = *(uint32_u *)(v7 + 8);
        if (v8 != v2->f0x8_32) goto continue_1407a1e04;
        v9 = (void *)v2->f0x0_64;
        v10 = *(ptr_u *)v7;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint16_u *)(v10 + (v11 << 1));
            v14 = 0;
            v15 = 0;
            do {
                if (v13 != *(uint16_u *)(v9 + (v14 << 1))) goto continue_1407a1de7;
                v16 = v12;
                for (;;) {
                    v17 = (uint32_t)(v15 - v12 + v16) & 0x80000003;
                    if (v17 > -1) {
                        v18 = v17;
                    } else {
                        v18 = ((uint32_t)(v17 - 1) | 0xfffffffc) + 1;
                    }
                    v19 = (uint32_t)v16 & 0x80000003;
                    if (v19 > -1) {
                        v20 = v19;
                    } else {
                        v20 = ((uint32_t)(v19 - 1) | 0xfffffffc) + 1;
                    }
                    if (*(uint16_u *)(v10 + ((int64_t)v20 << 1)) != *(uint16_u *)(v9 + ((int64_t)v18 << 1))) goto continue_1407a1e04;
                    v21 = (uint32_t)v16 + 1;
                    if ((int32_t)(v21 - v12) >= 4) {
                        return a1;
                    }
                    v16 = v21;
                }
            continue_1407a1de7:
                v14 = v14 + 1;
                v15 = v15 + 1;
            } while (v14 < 4);
            v11 = v11 + 1;
            v12 = v12 + 1;
        } while (v11 < 4);
        if (v8 != 0) goto continue_1407a1e04;
        return a1;
    continue_1407a1e04:
        a1->f0x10_32 = v6;
        if (v6 == -1) {
            return a1;
        }
        v4 = v6;
    }
}
