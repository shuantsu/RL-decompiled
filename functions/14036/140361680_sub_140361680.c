/* sub_140361680 @ 0x140361680
 * 158 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140361699 sub_140312940
 *   0x1403616b1 sub_140324820
 *   0x1403616e8 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140361680(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361680_2) == 16, "");

struct s_140361680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361680_1) == 48, "");

// 0x140361680 sub_140361680 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140361680(uint64_t a1, struct s_140361680_1 *a2, struct s_140361680_2 *a3)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_140312940(&local_18, a2->f0x28_64);
    if ((void *)a3 == &local_18) {
        v1 = local_18;
    } else {
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a3->f0x0_64 = local_18;
        local_18 = 0;
        a3->f0x8_32 = *(uint32_u *)local_10;
        a3->f0xc_32 = *(uint32_u *)&local_10[4];
        v1 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v3 = (void *)a2->f0x28_64;
    while (*(uint8_t *)v3 != 0) {
        v3 = v3 + 1;
        a2->f0x28_64 = (uint64_t)v3;
    }
    a2->f0x28_64 = (uint64_t)v3 + 1;
    return;
}
