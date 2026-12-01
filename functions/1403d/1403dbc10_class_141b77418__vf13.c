/* class_141b77418::vf13 @ 0x1403dbc10
 * name: class_141b77418::vf13 (vtable); C name class_141b77418__vf13
 * 70 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dbc20 class_141a8bc00::vf13
 *   0x1403dbc32 (indirect)
 *   0x1403dbc48 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77418 (slot 13, overrides class_141a8bc00::vf13; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141b77418 vtable_141b77418 [code]
 *   slot 13 of 0x141b77788 vtable_141b77788 [code]
 * interface:
 *   signature: i64@rax class_141b77418__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dbc10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbc10_1) == 20, "");

struct class_141b77418; /* likely: a class, its layout is in types.h */

// 0x1403dbc10 class_141b77418__vf13 (70 bytes)
// likely: the result (heuristic)
uint64_t class_141b77418__vf13(struct class_141b77418 *this, struct s_1403dbc10_1 *a2)
{
    uint64_t v1;

    class_141a8bc00__vf13((struct class_141a8bc00 *)this, a2);
    v1 = VCALL(a2, 7)(a2, (void *)this + 200) /* likely */;
    if ((int32_t)a2->f0x10_32 >= 17) {
        v1 = VCALL(a2, 8)(a2, (void *)this + 208) /* likely */;
    }
    return v1;
}
