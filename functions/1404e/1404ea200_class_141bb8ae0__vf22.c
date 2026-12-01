/* class_141bb8ae0::vf22 @ 0x1404ea200
 * name: class_141bb8ae0::vf22 (vtable); C name class_141bb8ae0__vf22
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ea209 sub_1403b2190
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141bb8ae0 (slot 22, overrides sub_1403b2190; also inherited by 130 classes) [likely]
 * vtable slots:
 *   slot 22 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 22 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 22 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 22 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 22 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 22 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 22 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 22 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 22 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 22 of 0x141bba700 vtable_141bba700 [code]
 *   slot 22 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 22 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 22 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 22 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 22 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 22 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: void class_141bb8ae0__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h */

// 0x1404ea200 class_141bb8ae0__vf22 (41 bytes)
// likely: that there is no result (heuristic)
void class_141bb8ae0__vf22(struct class_141bb8ae0 *this)
{
    void *v1;

    sub_1403b2190(this);
    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 5)(v1, 32, this) /* likely */; return;
}
