/* sub_1405ae6a0 @ 0x1405ae6a0
 * 59 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ae6d1 sub_1405c3f60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1422c8da8 g_1422c8da8 read|write 4
 *   0x1422c8de0 g_1422c8de0 write 8
 * interface:
 *   signature: void sub_1405ae6a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c3f60_1; /* likely: accessed elsewhere (types.h) */

// 0x1405ae6a0 sub_1405ae6a0 (59 bytes)
// likely: that there is no result (heuristic)
void sub_1405ae6a0(uint64_t a1, struct s_1405c3f60_1 *a2, void *a3)
{
    *(uint32_u *)&g_1422c8da8 = *(uint32_u *)&g_1422c8da8 & 0xfffffffe;
    *(ptr_u *)&g_1422c8de0 = a3;
    sub_1405c3f60(__noarg, a2, a3, &g_1422b4bf0, 1, 0, 0xffffffff);
    return;
}
