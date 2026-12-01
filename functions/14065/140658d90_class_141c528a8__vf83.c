/* class_141c528a8::vf83 @ 0x140658d90
 * name: class_141c528a8::vf83 (vtable); C name class_141c528a8__vf83
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140658da0 sub_14065d470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c528a8 (slot 83, overrides sub_1402f0a60) [likely]
 * vtable slots:
 *   slot 83 of 0x141c528a8 vtable_141c528a8 [code]
 * interface:
 *   signature: i64@rax class_141c528a8__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8acf0::vf82 at 0x1402f1992, through class_141a8acf0::vf83
 */
struct class_141c528a8; /* likely: a class, its layout is in types.h */

struct s_14065d470_1; /* likely: accessed elsewhere (types.h) */

// 0x140658d90 class_141c528a8__vf83 (30 bytes)
// likely: the result (heuristic)
struct s_14065d470_1 *class_141c528a8__vf83(struct class_141c528a8 *this, struct s_14065d470_1 *a2)
{
    sub_14065d470(this, a2, (void *)this + 128);
    return a2;
}
