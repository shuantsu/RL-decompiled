/* sub_1408eab00 @ 0x1408eab00
 * 342 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408eab2e sub_140900180
 *   0x1408eab8b sub_140324c10
 *   0x1408eabef sub_1402d7cd0
 *   0x1408eac10 sub_140377460
 *   0x1408eac3c sub_140900180
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408eab00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408eab00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408eab00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eab00_0) == 12, "");

struct s_1408eab00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eab00_1) == 12, "");

// 0x1408eab00 sub_1408eab00 (342 bytes)
// likely: that there is no result (heuristic)
void sub_1408eab00(struct s_1408eab00_0 *a1, struct s_1408eab00_1 *a2)
{
    int32_t v1, v2, v5, v10, v11, v14, v17, v18, v23, v24, v26, v28, v29, v30, v31;
    uint32_t v3, v12, v25;
    uint64_t v4, v6, v7, v13, v15, v16, v27;
    void *v8, *v9, *v19, *v20, *v21, *v22;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        sub_140900180(a1, 0);
    } else {
        sub_140900180(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
            a1->f0x8_32 = v3;
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x0_64 + v4;
            v7 = a2->f0x0_64 + v4;
            *(uint64_u *)v6 = 0;
            v8 = (void *)(v6 + 8);
            *(uint64_u *)v8 = 0;
            if (v6 != v7) {
                v9 = (void *)(v7 + 8);
                v10 = *(uint32_u *)v9;
                if (v10 >= 1) {
                    *(uint32_u *)(v6 + 12) = v10;
                    *(uint64_u *)v6 = sub_140324c10(0, (uint32_t)(v10 * 24), 8) /* likely */;
                    v11 = *(uint32_u *)v9;
                    if (v11 < 1) {
                        v12 = v11;
                    } else {
                        v13 = 0;
                        v14 = 0;
                        do {
                            v15 = *(uint64_u *)v7 + v13;
                            v16 = *(uint64_u *)v6 + v13;
                            *(uint128_u *)v16 = *(uint128_u *)v15;
                            *(uint64_u *)(v16 + 16) = *(uint64_u *)(v15 + 16);
                            v17 = v14 + 1;
                            v18 = *(uint32_u *)v9;
                            v13 = v13 + 24;
                            v14 = v17;
                        } while (v14 < v18);
                        v12 = v18;
                    }
                    *(uint32_u *)v8 = v12;
                }
            }
            v19 = (void *)(v6 + 16);
            v20 = (void *)(v7 + 16);
            *(uint64_u *)v19 = 0;
            v21 = (void *)(v6 + 24);
            *(uint64_u *)v21 = 0;
            if (v19 == v20) goto continue_b16;
            v22 = (void *)(v7 + 24);
            v23 = *(uint32_u *)v22;
            if (v23 < 1) goto continue_b16;
            sub_1402d7cd0(v19, (uint32_t)v23);
            v24 = *(uint32_u *)v22;
            if (v24 < 1) {
                v25 = v24;
            } else {
                v26 = 0;
                do {
                    v27 = (int64_t)v26 << 4;
                    sub_140377460(v27 + *(uint64_u *)v19, *(uint64_u *)v20 + v27);
                    v28 = v26 + 1;
                    v29 = *(uint32_u *)v22;
                    v26 = v28;
                } while (v26 < v29);
                v25 = v29;
            }
            *(uint32_u *)v21 = v25;
        continue_b16:
            v30 = v5 + 1;
            v31 = a2->f0x8_32;
            v4 = v4 + 32;
            v5 = v30;
        } while (v5 < v31);
        v3 = v31;
        a1->f0x8_32 = v3;
    }
    return;
}
