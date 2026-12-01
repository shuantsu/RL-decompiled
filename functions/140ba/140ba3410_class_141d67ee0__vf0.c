/* class_141d67ee0::vf0 @ 0x140ba3410
 * name: class_141d67ee0::vf0 (vtable); C name class_141d67ee0__vf0
 * 42 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba342e sub_140ba0350
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d67ee0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d67ee0 vtable_141d67ee0 [code]
 * interface:
 *   signature: i32@rax class_141d67ee0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67ee0; /* likely: a class, its layout is in types.h */

// 0x140ba3410 class_141d67ee0__vf0 (42 bytes)
// likely: the result (heuristic)
int32_t class_141d67ee0__vf0(struct class_141d67ee0 *this, uint64_t a2, uint64_t a3)
{
    sub_140ba0350(this, a2, a3, 1, 0, sub_140b9dd2c);
    return 0;
}
