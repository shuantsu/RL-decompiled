/* class_141b8deb0::vf9 @ 0x1404fa210
 * name: class_141b8deb0::vf9 (vtable); C name class_141b8deb0__vf9
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fa21d sub_14054aae0
 * tail calls:
 *   sub_1403a7810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8deb0 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141b8deb0 vtable_141b8deb0 [code]
 * interface:
 *   signature: i64@rax class_141b8deb0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h */

// 0x1404fa210 class_141b8deb0__vf9 (31 bytes)
// likely: the result (heuristic)
uint64_t class_141b8deb0__vf9(struct class_141b8deb0 *this)
{
    sub_14054aae0((void *)this + 96);
    return sub_1403a7810(this);
}
