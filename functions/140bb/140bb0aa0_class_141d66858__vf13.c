/* class_141d66858::vf13 @ 0x140bb0aa0
 * name: class_141d66858::vf13 (vtable); C name class_141d66858__vf13
 * 61 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb0ab0 sub_1403b6a50
 *   0x140bb0abf (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d66858 (slot 13, overrides sub_1403dbc60) [likely]
 * vtable slots:
 *   slot 13 of 0x141d66858 vtable_141d66858 [code]
 * interface:
 *   signature: i64@rax class_141d66858__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb0aa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0aa0_1) == 8, "");

struct class_141d66858; /* likely: a class, its layout is in types.h */

// 0x140bb0aa0 class_141d66858__vf13 (61 bytes)
// likely: the result (heuristic)
uint64_t class_141d66858__vf13(struct class_141d66858 *this, struct s_140bb0aa0_1 *a2)
{
    sub_1403b6a50(this, a2);
    VCALL(a2, 7)(a2, (void *)this + 96) /* likely */;
    return VCALL(a2, 7)(a2, (void *)this + 2736) /* likely */;
}
