/* sub_140586340 @ 0x140586340
 * 159 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140586372 TryEnterCriticalSection (import)
 *   0x140586383 EnterCriticalSection (import)
 *   0x1405863a2 sub_1402e3790
 *   0x1405863af LeaveCriticalSection (import)
 *   0x1405863c9 InvalidateRect (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c48a0 g_1422c48a0 arg
 *   0x1424f73b8 g_1424f73b8 read 8
 *   0x1424f7598 g_1424f7598 read 8
 * interface:
 *   signature: void sub_140586340(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140586340 sub_140586340 (159 bytes)
// likely: that there is no result (heuristic)
void sub_140586340(int32_t a1, void *a2)
{
    uint64_t v1;

    if (*(uint64_u *)&g_1424f73b8 != 0) {
        if ((uint32_t)TryEnterCriticalSection(&g_1422c48a0) /* likely */ == 0) {
            EnterCriticalSection(&g_1422c48a0) /* likely */;
        }
        v1 = (int64_t)a1 << 4;
        sub_1402e3790(v1 + 0x1424f7470, a2);
        LeaveCriticalSection(&g_1422c48a0) /* likely */;
        InvalidateRect(*(uint64_u *)&g_1424f7598, v1 + 0x1424f7600, 0) /* likely */;
    }
    return;
}
