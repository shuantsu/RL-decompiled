/* class_14200fc90::vf1 @ 0x1413b99c0
 * name: class_14200fc90::vf1 (vtable); C name class_14200fc90__vf1
 * 85 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b99dc EnterCriticalSection (import)
 *   0x1413b99f3 sub_1413be660
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14200fc90 vtable_14200fc90 [code]
 * interface:
 *   signature: void class_14200fc90__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h */

// 0x1413b99c0 class_14200fc90__vf1 (85 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void class_14200fc90__vf1(struct class_14200fc90 *this, void *a2)
{
    void *v1;

    v1 = (void *)this + 400;
    EnterCriticalSection(v1) /* likely */;
    sub_1413be660((void *)this + 496, a2, (void *)this + 232);
    LeaveCriticalSection(v1) /* likely */; return;
}
