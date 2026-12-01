/* sub_14071ad10 @ 0x14071ad10
 * 364 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071ada7 sub_140324820
 *   0x14071addd memmove (import)
 *   0x14071adf1 sub_1402d7bd0
 *   0x14071ae14 sub_140324c10
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14071ad10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071ad10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ad10_0) == 108, "");

// 0x14071ad10 sub_14071ad10 (364 bytes)
// likely: the result (heuristic)
struct s_14071ad10_0 *sub_14071ad10(struct s_14071ad10_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v9, v14, v15, v16, v18, v20, v23;
    int32_t v2, v3, v7, v8, v12, v19, v22, v24;
    void *v6, *v13, *v17, *v21;
    int64_t v10, v11;

    if ((int32_t)a1->f0x68_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0x60_64 + v1;
        v6 = (void *)(v5 + 24);
        v7 = *(uint32_u *)v6;
        v8 = v7 - 1;
        if (v8 < 0) goto continue_b19;
        v9 = (int64_t)v8 * 56;
        v10 = v8;
        v11 = v7;
        v12 = v8;
        do {
            v13 = (void *)(v5 + 16);
            if (*(uint64_u *)(v9 + *(uint64_u *)v13) != a2) goto continue_b17;
            if (v10 < v11) {
                v14 = v9;
                v15 = v11 - v10;
                do {
                    v16 = v14 + *(uint64_u *)v13;
                    *(uint64_u *)(v16 + 24) = 0;
                    v17 = (void *)(v16 + 16);
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                        *(uint64_u *)v17 = 0;
                    }
                    v14 = v14 + 56;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            v19 = ~v12 + *(uint32_u *)v6;
            if (v19 != 0) {
                v20 = *(uint64_u *)v13;
                memmove(v20 + v9, v11 * 56 + v20, (int64_t)v19 * 56, 0) /* likely */;
            }
            *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
            v21 = (void *)(v5 + 28);
            v22 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v6, *(uint32_u *)v21, 56);
            if ((uint32_t)v22 != *(uint32_u *)v21) {
                *(uint32_u *)v21 = v22;
                v23 = *(uint64_u *)v13;
                if (v23 != 0 || v22 >= 1) {
                    *(uint64_u *)v13 = sub_140324c10(v23, (uint32_t)(v22 * 56), 8) /* likely */;
                }
            }
        continue_b17:
            v24 = v12 - 1;
            v9 = v9 - 56;
            v10 = v10 - 1;
            v11 = v11 - 1;
            v12 = v24;
        } while (v12 > -1);
        v2 = v3;
        v1 = v4;
    continue_b19:
        v3 = v2 + 1;
        v1 = v1 + 48;
        v2 = v3;
        v4 = v1;
    } while (v2 < (int32_t)a1->f0x68_32);
    return a1;
}
