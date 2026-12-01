/* sub_141956c10 @ 0x141956c10
 * source (likely, from 1 reporter call): ..\..\software\src\PxsBroadPhaseMulti.cpp:41
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141956c19 class_1420a47f8::class_1420a47f8 (2)
 * tail calls:
 *   sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a48d0 "..\\..\\software\\src\\PxsBroadPhaseMulti.cpp"
 * interface:
 *   signature: void sub_141956c10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h */

// 0x141956c10 sub_141956c10 (40 bytes)
// likely: that there is no result (heuristic)
void sub_141956c10(struct class_1420a47f8 *a1)
{
    class_1420a47f8__ctor_2(a1);
    sub_1417dc600(); return;
}
