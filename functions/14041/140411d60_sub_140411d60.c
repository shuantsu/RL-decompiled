/* sub_140411d60 @ 0x140411d60
 * 83 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411d70 TryEnterCriticalSection (import)
 *   0x140411d81 EnterCriticalSection (import)
 *   0x140411d87 sub_140419be0
 *   0x140411d93 sub_14041f230
 *   0x140411d9f LeaveCriticalSection (import)
 * tail calls:
 *   sub_140411bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b6130 g_1422b6130 arg
 * interface:
 *   signature: void sub_140411d60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140410b50_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14041f230_0; /* likely: accessed elsewhere (types.h) */

// 0x140411d60 sub_140411d60 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140411d60(void *a1)
{
    struct s_14041f230_0 *v1;
    void *v2;

    if ((uint32_t)TryEnterCriticalSection(&g_1422b6130) /* likely */ == 0) {
        EnterCriticalSection(&g_1422b6130) /* likely */;
    }
    v1 = (struct s_14041f230_0 *)sub_140419be0();
    v2 = a1 + 8;
    sub_14041f230(v1, v2);
    LeaveCriticalSection(&g_1422b6130) /* likely */;
    sub_140411bf0(v2); return;
}
