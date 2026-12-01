/* class_141b90c80::vf11 @ 0x140453f40
 * name: class_141b90c80::vf11 (vtable); C name class_141b90c80__vf11
 * 45 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453f54 sub_1404fe900
 * tail calls:
 *   sub_1409bcdd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b90c80 (slot 11, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 11 of 0x141b90c80 vtable_141b90c80 [code]
 * interface:
 *   signature: i32@rax class_141b90c80__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90c80; /* likely: a class, its layout is in types.h */

struct s_1409bcdd0_1; /* likely: accessed elsewhere (types.h) */

// 0x140453f40 class_141b90c80__vf11 (45 bytes)
// likely: the result (heuristic)
int32_t class_141b90c80__vf11(struct class_141b90c80 *this, uint64_t a2)
{
    return sub_1409bcdd0((void *)this + 280, sub_1404fe900(a2, 1));
}
