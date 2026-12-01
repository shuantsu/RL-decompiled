/* sub_1417bfe10 @ 0x1417bfe10
 * 186 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bfe26 sub_141773420
 *   0x1417bfe3e sub_1417734d0
 *   0x1417bfe47 sub_141773420
 *   0x1417bfe58 CreateEventA (import)
 *   0x1417bfe7c sub_1417c01a0
 *   0x1417bfe91 sub_1417734d0
 *   0x1417bfe9a sub_141773420
 *   0x1417bfeb2 sub_1417734d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417bfe10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417bfe10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417bfe10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bfe10_0) == 24, "");

// 0x1417bfe10 sub_1417bfe10 (186 bytes)
// likely: the result (heuristic)
uint64_t sub_1417bfe10(struct s_1417bfe10_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)a1 + 24;
    sub_141773420(v1);
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        sub_1417734d0(v1);
        sub_141773420(v1);
        v2 = CreateEventA(0, 1, 0, 0) /* likely */;
        v3 = a1->f0x8_64;
        if (a1->f0x10_64 <= v3) {
            sub_1417c01a0(a1, (uint32_t)(((int64_t)(v3 - a1->f0x0_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)a1->f0x8_64 = v2;
        a1->f0x8_64 = a1->f0x8_64 + 8;
        sub_1417734d0(v1);
        sub_141773420(v1);
    }
    v4 = a1->f0x8_64 - 8;
    v5 = *(uint64_u *)v4;
    a1->f0x8_64 = v4;
    sub_1417734d0(v1);
    return v5;
}
