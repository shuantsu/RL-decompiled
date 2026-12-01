/* sub_140800fc0 @ 0x140800fc0
 * 117 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140800ff0 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140801007 sub_1417096b8
 *   0x14080101d sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140800fc0: likely: the text leaves out a computation its likely facts hide: add at 0x140800ffc from mul at 0x140800ffc (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140801007
 * interface:
 *   signature: void sub_140800fc0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140800fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140800fc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800fc0_0) == 24, "");

// 0x140800fc0 sub_140800fc0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140800fc0(struct s_140800fc0_0 *a1)
{
    void *v1, *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1 - 8;
        eh_vector_destructor_iterator(v1, 24, *(uint64_u *)v2, sub_140800fc0, /*out xmm0*/ &v3);
        sub_14038f780(v2, *(uint64_u *)v2 * 24 + 8, v3);
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
