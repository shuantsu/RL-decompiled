/* sub_14119e270 @ 0x14119e270
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e277 __chkstk
 *   0x14119e282 sub_140278d80
 * tail calls:
 *   sub_1411f5980
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14119e270(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14119e270 sub_14119e270 (52 bytes)
// likely: the result (heuristic)
int32_t sub_14119e270(struct s_140278d80_0 *a1)
{
    __chkstk();
    if (sub_140278d80(a1) != 0) {
        return sub_1411f5980(a1);
    }
    return 1;
}
