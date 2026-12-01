/* class_141c80908::vf3_off8 @ 0x140702930
 * name: class_141c80908::vf3_off8 (vtable); C name class_141c80908__vf3_off8
 * 29 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140702941 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c80908 (slot 3 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x141c80988 vtable_141c80988 [code]
 * interface:
 *   signature: i64@rax class_141c80908__vf3_off8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140702930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702930_0) == 64, "");

// 0x140702930 class_141c80908__vf3_off8 (29 bytes)
// likely: the result (heuristic)
uint64_t class_141c80908__vf3_off8(struct s_140702930_0 *a1, uint64_t a2)
{
    VCALL(&a1->f0x38_64, 3)((void *)a1 + 56) /* likely */;
    return a2;
}
