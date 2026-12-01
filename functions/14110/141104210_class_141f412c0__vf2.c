/* class_141f412c0::vf2 @ 0x141104210
 * name: class_141f412c0::vf2 (vtable); C name class_141f412c0__vf2
 * 48 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110421f sub_141106170
 *   0x141104230 sub_1410db7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f412c0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f412c0 vtable_141f412c0 [code]
 * interface:
 *   signature: i32@rax class_141f412c0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f412c0; /* likely: a class, its layout is in types.h */

// 0x141104210 class_141f412c0__vf2 (48 bytes)
// likely: the result (heuristic)
int32_t class_141f412c0__vf2(struct class_141f412c0 *this)
{
    sub_141106170((void *)this + 112, 1);
    sub_1410db7d0((void *)this + 208, 0, 1);
    return 1;
}
