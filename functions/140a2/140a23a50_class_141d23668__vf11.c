/* class_141d23668::vf11 @ 0x140a23a50
 * name: class_141d23668::vf11 (vtable); C name class_141d23668__vf11
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1409bcb50, this-adjust +0x1a0
 * tail calls:
 *   sub_1409bcb50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d23668 (slot 11, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 11 of 0x141d23668 vtable_141d23668 [code]
 * interface:
 *   signature: i32@rax class_141d23668__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23668; /* likely: a class, its layout is in types.h */

struct s_1409bcb50_1; /* likely: accessed elsewhere (types.h) */

// 0x140a23a50 class_141d23668__vf11 (12 bytes)
// likely: the result (heuristic)
int32_t class_141d23668__vf11(struct class_141d23668 *this, struct s_1409bcb50_1 *a2)
{
    return sub_1409bcb50((void *)this + 416, a2);
}
