/* sub_141026190 @ 0x141026190
 * 58 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410261af (indirect)
 * tail calls:
 *   sub_1410261d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a1e8 slot 2, class_141f1a200 slot 2
 * vtable slots:
 *   slot 2 of 0x141f1a1e8 vtable_141f1a1e8 [code]
 *   slot 2 of 0x141f1a200 vtable_141f1a200 [code]
 * interface:
 *   signature: void sub_141026190(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140fd2ed0 at 0x140fd3264, through class_141f1a200::vf2
 */
struct s_141026190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026190_0) == 160, "");

// 0x141026190 sub_141026190 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141026190(struct s_141026190_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, &g_14238fea0) /* likely */;
        a1->f0x98_64 = 0;
    }
    sub_1410261d0(a1); return;
}
