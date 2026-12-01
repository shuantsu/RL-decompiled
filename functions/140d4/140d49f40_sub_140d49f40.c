/* sub_140d49f40 @ 0x140d49f40
 * 101 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d49f55 QueryPerformanceCounter (import)
 *   0x140d49f95 sub_1409192e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: void sub_140d49f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e187a0; /* likely: a class, its layout is in types.h */

// 0x140d49f40 sub_140d49f40 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140d49f40(struct class_141e187a0 *a1, uint64_t a2)
{
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    local_18 = a2;
    local_10 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    sub_1409192e0((void *)a1 + 40, &shadow_0, &local_18, 0);
    return;
}
