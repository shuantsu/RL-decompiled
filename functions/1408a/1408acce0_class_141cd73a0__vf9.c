/* class_141cd73a0::vf9 @ 0x1408acce0
 * name: class_141cd73a0::vf9 (vtable); C name class_141cd73a0__vf9
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408acce9 sub_1403a7810
 *   0x1408accfb sub_14054ace0
 * tail calls:
 *   sub_14054aae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd73a0 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141cd73a0 vtable_141cd73a0 [code]
 * interface:
 *   signature: void class_141cd73a0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd73a0; /* likely: a class, its layout is in types.h */

// 0x1408acce0 class_141cd73a0__vf9 (49 bytes)
// likely: that there is no result (heuristic)
void class_141cd73a0__vf9(struct class_141cd73a0 *this)
{
    sub_1403a7810(this);
    sub_14054ace0(this == NULL ? 0 : (uint64_t)this + 96);
    sub_14054aae0((void *)this + 192); return;
}
