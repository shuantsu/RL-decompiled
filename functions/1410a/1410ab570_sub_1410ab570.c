/* sub_1410ab570 @ 0x1410ab570
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab584 EnterCriticalSection (import)
 *   0x1410ab590 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410ab570(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

// 0x1410ab570 sub_1410ab570 (51 bytes)
// likely: the result (heuristic)
int32_t sub_1410ab570(struct class_141f23f78 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x68_32;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
