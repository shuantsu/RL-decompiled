/* sub_141307920 @ 0x141307920
 * 80 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141307927 __chkstk
 *   0x141307937 sub_1413438d0
 *   0x141307965 sub_14133e8a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141307920(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133e8a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133e8a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141307920 sub_141307920 (80 bytes)
// likely: that there is no result (heuristic)
void sub_141307920(struct s_14133e8a0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1413438d0();
    sub_14133e8a0(a1, 256, 8, 128, 0, 2, v1, 0);
    return;
}
