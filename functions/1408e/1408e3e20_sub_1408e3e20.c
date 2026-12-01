/* sub_1408e3e20 @ 0x1408e3e20
 * 311 bytes, 24 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e3eba sub_140324c10
 *   0x1408e3f0c sub_140324c10
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e3e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e3e20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408e3e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e3e20_1) == 12, "");

struct s_1408e3e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* pointer */
    uint32_t f0x508_32;
    uint32_t f0x50c_32;
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e3e20_0) == 1308, "");

// 0x1408e3e20 sub_1408e3e20 (311 bytes)
// likely: that there is no result (heuristic)
void sub_1408e3e20(struct s_1408e3e20_0 *a1, struct s_1408e3e20_1 *a2)
{
    int32_t v1, v10, v13, v14, v15, v20;
    void *v2, *v3, *v4, *v5, *v19;
    int64_t v6;
    uint32_t v7, v11, v17;
    uint64_t v8, v9, v12, v16, v18;

    v1 = a2->f0x8_32;
    if ((uint32_t)v1 == a1->f0x508_32) {
        if (v1 < 1) {
            return;
        }
        v2 = (void *)a2->f0x0_64;
        v3 = (void *)a1->f0x500_64;
        v4 = v3;
        v5 = v2 + 8;
        v6 = 0;
        for (;;) {
            if (*(uint64_u *)(v4 + ((uint64_t)v2 - (uint64_t)v3)) != *(uint64_u *)v4) break;
            if (*(uint64_u *)v5 != *(uint64_u *)(v4 + 8)) break;
            v6 = v6 + 1;
            if (v6 >= v1) {
                return;
            }
            v4 = v4 + 16;
            v5 = v5 + 16;
        }
    }
    if ((void *)&a1->f0x500_64 != a2) {
        a1->f0x508_32 = 0;
        v7 = a1->f0x50c_32;
        if (v1 < 1) {
            if (v7 != 0) {
                a1->f0x50c_32 = 0;
                v8 = a1->f0x500_64;
                if (v8 != 0) {
                    a1->f0x500_64 = sub_140324c10(v8, 0, 8) /* likely */;
                }
            }
        } else {
            if (v7 != (uint32_t)v1) {
                a1->f0x50c_32 = v1;
                v9 = (uint32_t)(v1 << 4);
                a1->f0x500_64 = sub_140324c10(a1->f0x500_64, v9, 8) /* likely */;
            }
            v10 = a2->f0x8_32;
            if (v10 < 1) {
                v11 = v10;
            } else {
                v12 = 0;
                v13 = 0;
                do {
                    v12 = v12 + 16;
                    v14 = v13 + 1;
                    *(uint128_u *)(v12 + a1->f0x500_64 - 16) = *(uint128_u *)(v12 + a2->f0x0_64 - 16);
                    v15 = a2->f0x8_32;
                    v13 = v14;
                } while (v13 < v15);
                v11 = v15;
            }
            a1->f0x508_32 = v11;
        }
    }
    if ((int32_t)a1->f0x518_32 < 1) {
        return;
    }
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = v16 + a1->f0x510_64;
        if (*(uint8_t *)(v18 + 20) == 0) {
            v19 = (void *)(v18 + 16);
            *(uint32_u *)v19 = *(uint32_u *)v19 | 1;
        }
        v20 = v17 + 1;
        if (v20 >= (int32_t)a1->f0x518_32) {
            return;
        }
        v16 = v16 + 32;
        v17 = v20;
    }
}
