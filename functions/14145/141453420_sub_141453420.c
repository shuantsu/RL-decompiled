/* sub_141453420 @ 0x141453420
 * 230 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141453451 sub_1414551f0
 *   0x1414534b5 memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141453420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141453420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453420_0) == 16, "");

struct s_141453420_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453420_2) == 24, "");

// 0x141453420 sub_141453420 (230 bytes)
// likely: the result (heuristic)
uint64_t sub_141453420(struct s_141453420_0 *a1, uint64_t a2, struct s_141453420_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    void *v3, *v7, *v8, *v10;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    sub_1414551f0(a1, a1, v2);
    if (v2 > v1) {
        v3 = (void *)(a1->f0x0_64 + v1 * 24);
        if (v2 != v1) {
            v4 = 1;
            do {
                if (v3 != NULL) {
                    *(uint64_u *)v3 = 0;
                    *(uint64_u *)(v3 + 8) = 0;
                    *(uint64_u *)(v3 + 16) = 0;
                }
                v3 = v3 + 24;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - 1) {
        v6 = a1->f0x0_64 + a2 * 24;
        memmove(v6 + 24, v6, (v5 - a2) * 24 - 24) /* likely */;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = v7 + a2 * 24;
    if (v8 != NULL) {
        v9 = a3->f0x8_64;
        *(uint64_u *)v8 = a3->f0x0_64;
        *(uint64_u *)(v8 + 8) = v9;
        v10 = (void *)a3->f0x10_64;
        if (v10 != NULL) {
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        }
        v7 = (void *)a3->f0x10_64;
        *(ptr_u *)(v8 + 16) = v7;
    }
    return (uint64_t)v7;
}
