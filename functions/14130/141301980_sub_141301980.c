/* sub_141301980 @ 0x141301980
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_xts.c
 * 115 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301987 __chkstk
 *   0x14130199f sub_1411e1a00
 *   0x1413019b1 sub_14133fa80
 *   0x1413019e5 sub_14133e8a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe2400 "providers\\implementations\\ciphers\\cipher_aes_xts.c"
 * interface:
 *   signature: void sub_141301980()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133e8a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141301980 sub_141301980 (115 bytes)
// likely: that there is no result (heuristic)
void sub_141301980(void)
{
    struct s_14133e8a0_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14133e8a0_0 *)sub_1411e1a00(728);
    if (v1 != NULL) {
        v2 = sub_14133fa80();
        sub_14133e8a0(v1, 256, 8, 128, 0x10001, 2, v2, 0);
    }
    return;
}
