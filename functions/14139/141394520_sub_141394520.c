/* sub_141394520 @ 0x141394520
 * 100 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141394558 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141394520(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141394520_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141394520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394520_0) == 16, "");

// 0x141394520 sub_141394520 (100 bytes)
// likely: that there is no result (heuristic)
void sub_141394520(struct s_141394520_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x8_64;
    v2 = (void *)(a1->f0x0_64 - 64 + (v1 << 6));
    while (v1 != 0) {
        VCALL(v2, 0)(v2, 0) /* likely */;
        v2 = v2 - 64;
        v1 = v1 - 1;
    }
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
}
