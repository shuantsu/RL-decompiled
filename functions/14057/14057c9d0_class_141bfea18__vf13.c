/* class_141bfea18::vf13 @ 0x14057c9d0
 * name: class_141bfea18::vf13 (vtable); C name class_141bfea18__vf13
 * 61 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c9f3 sub_14043adc0
 * tail calls:
 *   class_141b8be28::vf13
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bfea18 (slot 13, overrides class_141b8be28::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: void class_141bfea18__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057c9d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057c9d0_1) == 12, "");

struct class_141bfea18; /* likely: a class, its layout is in types.h */

// 0x14057c9d0 class_141bfea18__vf13 (61 bytes)
// likely: that there is no result (heuristic)
void class_141bfea18__vf13(struct class_141bfea18 *this, struct s_14057c9d0_1 *a2)
{
    if ((int32_t)a2->f0x8_32 >= 682) {
        sub_14043adc0(a2, (void *)this + 848);
    }
    class_141b8be28__vf13((struct class_141b8be28 *)this, a2); return;
}
