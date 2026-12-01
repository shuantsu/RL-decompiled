/* sub_14064f350 @ 0x14064f350
 * 40 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064f36e sub_1406306e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_14064f350(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406306e0_1; /* likely: accessed elsewhere (types.h) */

// 0x14064f350 sub_14064f350 (40 bytes)
// likely: that there is no result (heuristic)
void sub_14064f350(uint64_t a1, struct s_1406306e0_1 *a2, float a3, uint64_t a4)
{
    if (*(uint64_u *)&g_1424fb470 != 0) {
        sub_1406306e0(__noarg, a2, 1.0f, a4, a3);
    }
    return;
}
