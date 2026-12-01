/* sub_140fb8b70 @ 0x140fb8b70
 * 58 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb8b83 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * tail calls:
 *   class_141f1cd38::class_141f1cd38
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb8b70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h */

// 0x140fb8b70 sub_140fb8b70 (58 bytes)
// likely: that there is no result (heuristic)
void sub_140fb8b70(uint64_t a1)
{
    struct class_141f1cd38 *v1;

    v1 = (struct class_141f1cd38 *)AK__MemoryMgr__Malloc(5, 224) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141f1cd38__ctor(v1, a1, sub_140fb8e10); return;
}
