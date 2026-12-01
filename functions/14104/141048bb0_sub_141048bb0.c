/* sub_141048bb0 @ 0x141048bb0
 * 86 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141048bdc (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141048bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141048bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048bb0_0) == 88, "");

// 0x141048bb0 sub_141048bb0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_141048bb0(struct s_141048bb0_0 *a1, void *a2, fn_t a3)
{
    int32_t v1, v3;
    uint64_t v2;

    if (*(uint8_t *)a2 != 0) {
        v1 = 0;
        do {
            v2 = a3(a2, (uint8_t)v1) /* likely */;
            v3 = v1 + 1;
            *(uint8_t *)(v1 + a1->f0x50_64) = v2;
            v1 = v3;
        } while (v1 < *(uint8_t *)a2);
    }
    return;
}
