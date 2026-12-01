/* class_141f1ab28::vf1 @ 0x140ff8170
 * name: class_141f1ab28::vf1 (vtable); C name class_141f1ab28__vf1
 * 101 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff8187 EnterCriticalSection (import)
 *   0x140ff81ab sub_140ff7b30
 *   0x140ff81b8 sub_140ff8450
 *   0x140ff81c4 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425189c0 g_1425189c0 arg
 * class: class_141f1ab28 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1ab28 vtable_141f1ab28 [code]
 * interface:
 *   signature: void class_141f1ab28__vf1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab28; /* likely: a class, its layout is in types.h */

// 0x140ff8170 class_141f1ab28__vf1 (101 bytes)
// likely: that there is no result (heuristic)
void class_141f1ab28__vf1(struct class_141f1ab28 *this, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t local_18;
    uint64_t local_10;

    EnterCriticalSection(&g_1425189c0) /* likely */;
    v1 = (void *)a5;
    local_18 = 0;
    local_10 = 0;
    sub_140ff7b30(this, a2, *(uint32_u *)v1);
    sub_140ff8450(this, &local_18);
    LeaveCriticalSection(&g_1425189c0) /* likely */;
    return;
}
