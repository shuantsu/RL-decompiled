/* class_141b92158::vf88 @ 0x140451920
 * name: class_141b92158::vf88 (vtable); C name class_141b92158__vf88
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140451929 class_141b91990::vf88
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b92158 (slot 88, overrides class_141b91990::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141b92158 vtable_141b92158 [code]
 * interface:
 *   signature: i64@rax class_141b92158__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140451920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451920_1) == 252, "");

struct class_141b92158; /* likely: a class, its layout is in types.h */

// 0x140451920 class_141b92158__vf88 (30 bytes)
// likely: the result (heuristic)
uint64_t class_141b92158__vf88(struct class_141b92158 *this, struct s_140451920_1 *a2)
{
    uint64_t v1;

    v1 = class_141b91990__vf88((struct class_141b91990 *)this, a2);
    a2->f0xf8_32 = a2->f0xf8_32 | 0x80000000;
    return v1;
}
