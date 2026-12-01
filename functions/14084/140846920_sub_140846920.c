/* sub_140846920 @ 0x140846920
 * 107 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140846943 TryEnterCriticalSection (import)
 *   0x140846950 EnterCriticalSection (import)
 *   0x140846977 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dd038 g_1422dd038 addr
 *   0x1422dd068 g_1422dd068 addr
 *   0x1424fed08 g_1424fed08 addr
 *   0x1424fed10 g_1424fed10 addr
 * interface:
 *   signature: i64@rax sub_140846920(i32 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140846920 sub_140846920 (107 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140846920(uint32_t a1)
{
    bool v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1 == 0;
    v2 = v1 ? (uint64_t)&g_1422dd038 : (uint64_t)&g_1422dd068;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    v3 = v1 ? (uint64_t)&g_1424fed08 : (uint64_t)&g_1424fed10;
    v4 = *(ptr_u *)v3;
    *(uint64_u *)v3 = 0;
    LeaveCriticalSection(v2) /* likely */;
    return v4;
}
