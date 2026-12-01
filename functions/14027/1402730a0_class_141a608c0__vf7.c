/* class_141a608c0::vf7 @ 0x1402730a0
 * name: class_141a608c0::vf7 (vtable); C name class_141a608c0__vf7
 * 69 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402730c3 (indirect)
 *   0x1402730cf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a608c0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: void class_141a608c0__vf7(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a608c0::vf2 at 0x14027d065, through class_141a608c0::vf7
 */
struct s_1402730a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402730a0_1) == 24, "");

// 0x1402730a0 class_141a608c0__vf7 (69 bytes)
// likely: that there is no result (heuristic)
void class_141a608c0__vf7(uint64_t a1, struct s_1402730a0_1 *a2, void *a3)
{
    void *v1;

    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL && a3 != NULL) {
        VCALL(v1, 0)(v1, 0) /* likely */;
        VCALL(a3, 14)(a3, a2->f0x10_64) /* likely */;
        a2->f0x10_64 = 0;
    }
    return;
}
