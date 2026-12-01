/* sub_14005d100 @ 0x14005d100
 * 96 bytes, 6 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 *   0x14255ce34 g_14255ce34 read 8
 * interface:
 *   signature: void sub_14005d100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005d14d_3; /* likely: accessed elsewhere (types.h) */

// 0x14005d100 sub_14005d100 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14005d100(void *a1, void *a2, uint64_t a3, struct s_14005d14d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14255ce30;
    v2 = *(uint64_u *)&g_14255ce34;
    if ((v2 >> 61) & 1) {
        sub_14005f68d(a1, a2, a3, a4, a5, a6, a7); return;
    }
    if (((v1 & 0x40000000) | ((uint32_t)v2 & 0x10000000)) == 0x50000000) {
        sub_14005e3ad(a1, a2, a3, a4, a5, a6, a7); return;
    }
    sub_14005d14d(a1, a2, a3, a4, a5, a6, a7); return;
}
