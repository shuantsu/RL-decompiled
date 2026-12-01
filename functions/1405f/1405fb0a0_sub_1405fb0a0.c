/* sub_1405fb0a0 @ 0x1405fb0a0
 * 285 bytes, 27 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405fb0a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fb0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb0a0_0) == 356, "");

// 0x1405fb0a0 sub_1405fb0a0 (285 bytes)
// likely: that there is no result (heuristic)
void sub_1405fb0a0(struct s_1405fb0a0_0 *a1, uint64_t a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v9, v12, v15, v18, v19, v20;
    void *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v21, *v22;

    v1 = a1->f0x160_32;
    if (v1 < 4) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v4 = 0;
        v5 = v3;
        do {
            v6 = a1->f0x158_64 + v4;
            v7 = (void *)(v6 + 16);
            if (*(uint64_u *)v7 == a2) {
                *(uint64_u *)v7 = 0;
            }
            v8 = (void *)(v6 + 24);
            if (*(uint64_u *)v8 == a2) {
                *(uint64_u *)v8 = 0;
            }
            *(uint32_u *)(v6 + 44) = 0;
            v9 = a1->f0x158_64 + v4;
            v10 = (void *)(v9 + 64);
            if (*(uint64_u *)v10 == a2) {
                *(uint64_u *)v10 = 0;
            }
            v11 = (void *)(v9 + 72);
            if (*(uint64_u *)v11 == a2) {
                *(uint64_u *)v11 = 0;
            }
            *(uint32_u *)(v9 + 92) = 0;
            v12 = a1->f0x158_64 + v4;
            v13 = (void *)(v12 + 112);
            if (*(uint64_u *)v13 == a2) {
                *(uint64_u *)v13 = 0;
            }
            v14 = (void *)(v12 + 120);
            if (*(uint64_u *)v14 == a2) {
                *(uint64_u *)v14 = 0;
            }
            *(uint32_u *)(v12 + 140) = 0;
            v15 = a1->f0x158_64 + v4;
            v16 = (void *)(v15 + 160);
            if (*(uint64_u *)v16 == a2) {
                *(uint64_u *)v16 = 0;
            }
            v17 = (void *)(v15 + 168);
            if (*(uint64_u *)v17 == a2) {
                *(uint64_u *)v17 = 0;
            }
            *(uint32_u *)(v15 + 188) = 0;
            v4 = v4 + 192;
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = v3 << 2;
    }
    if (v2 >= v1) {
        return;
    }
    v18 = v2 * 48;
    v19 = v1 - v2;
    do {
        v20 = v18 + a1->f0x158_64;
        v21 = (void *)(v20 + 16);
        if (*(uint64_u *)v21 == a2) {
            *(uint64_u *)v21 = 0;
        }
        v22 = (void *)(v20 + 24);
        if (*(uint64_u *)v22 == a2) {
            *(uint64_u *)v22 = 0;
        }
        *(uint32_u *)(v20 + 44) = 0;
        v18 = v18 + 48;
        v19 = v19 - 1;
    } while (v19 != 0);
    return;
}
