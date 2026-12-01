/* sub_1400d2f70 @ 0x1400d2f70
 * 54 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d2f7c (indirect)
 *   0x1400d2f88 (indirect)
 *   0x1400d2f98 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d2f70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2f70_0) == 49, "");

// 0x1400d2f70 sub_1400d2f70 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1400d2f70(struct s_1400d2f70_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)VCALL(a1, 15)(a1) /* likely */;
    v2 = VCALL(v1, 9)(v1) /* likely */;
    VCALL(v1, 4)(v1, a1->f0x28_64, (uint32_t)v2) /* likely */;
    a1->f0x30_8 = 1;
    return;
}
