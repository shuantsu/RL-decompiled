/* class_141d70df8::vf13 @ 0x140bc8640
 * name: class_141d70df8::vf13 (vtable); C name class_141d70df8__vf13
 * 81 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc8655 sub_1403b6a50
 *   0x140bc8664 (indirect)
 *   0x140bc866e sub_14046a2e0
 * tail calls:
 *   sub_140bbe130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d70df8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d70df8 vtable_141d70df8 [code]
 * interface:
 *   signature: i64@rax class_141d70df8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc8640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8640_1) == 8, "");

struct class_141d70df8; /* likely: a class, its layout is in types.h */

struct s_14046a2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc8640 class_141d70df8__vf13 (81 bytes)
// likely: the result (heuristic)
uint64_t class_141d70df8__vf13(struct class_141d70df8 *this, struct s_140bc8640_1 *a2)
{
    sub_1403b6a50(this, a2);
    return sub_140bbe130(sub_14046a2e0(VCALL(a2, 7)(a2, (void *)this + 104) /* likely */, (void *)this + 112), (void *)this + 152);
}
