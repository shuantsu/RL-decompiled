/* class_141c1f360::vf101 @ 0x14065f110
 * name: class_141c1f360::vf101 (vtable); C name class_141c1f360__vf101
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f119 class_141b7eaa0::vf101
 * tail calls:
 *   sub_140955b20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 101, overrides class_141b7eaa0::vf101; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 101 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 101 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 101 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 101 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: void class_141c1f360__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h */

struct s_140955b20_0; /* likely: accessed elsewhere (types.h) */

// 0x14065f110 class_141c1f360__vf101 (34 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf101(struct class_141c1f360 *this)
{
    class_141b7eaa0__vf101((struct class_141b7eaa0 *)this);
    sub_140955b20(*(uint64_u *)&g_1424ffc98, this); return;
}
