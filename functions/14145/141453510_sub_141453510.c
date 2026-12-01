/* sub_141453510 @ 0x141453510
 * 176 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145353f sub_141455290
 *   0x14145358d memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141453510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141453510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453510_0) == 16, "");

// 0x141453510 sub_141453510 (176 bytes)
// likely: that there is no result (heuristic)
void sub_141453510(struct s_141453510_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    sub_141455290(a1, a1, v2);
    if (v2 > v1) {
        v3 = (void *)(a1->f0x0_64 + (v1 << 3));
        for (v4 = 1; v2 != v1; v1 = 1, v3 = (uint64_t)v3 + 8, v4 = v2 - 1) {
            v2 = v4;
            if (v3 != NULL) {
                *(uint64_u *)v3 = 0;
            }
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - 1) {
        v6 = a1->f0x0_64 + (a2 << 3);
        memmove(v6 + 8, v6, ((v5 - a2) << 3) - 8) /* likely */;
    }
    v7 = a1->f0x0_64 + (a2 << 3);
    if (v7 != 0) {
        *(uint64_u *)v7 = *(uint64_u *)a3;
        *(uint64_u *)a3 = 0;
    }
    return;
}
