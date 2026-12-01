/* class_1420a47f8::vf12 @ 0x141958550
 * name: class_1420a47f8::vf12 (vtable); C name class_1420a47f8__vf12
 * source (likely, from 1 reporter call): ..\..\software\src\PxsBroadPhaseMulti.cpp:41
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141958559 class_1420a47f8::class_1420a47f8 (2)
 * tail calls:
 *   sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a48d0 "..\\..\\software\\src\\PxsBroadPhaseMulti.cpp"
 * class: class_1420a47f8 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x1420a47f8 vtable_1420a47f8 [code]
 * interface:
 *   signature: void class_1420a47f8__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h */

// 0x141958550 class_1420a47f8__vf12 (40 bytes)
// likely: that there is no result (heuristic)
void class_1420a47f8__vf12(struct class_1420a47f8 *this)
{
    class_1420a47f8__ctor_2(this);
    sub_1417dc600(); return;
}
