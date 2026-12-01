/* sub_1413075c0 @ 0x1413075c0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_chacha20.c
 * 134 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413075c5 __chkstk
 *   0x1413075cd sub_14028edf0
 *   0x1413075f4 sub_1411e1a00
 *   0x141307606 sub_1413438d0
 *   0x141307634 sub_14133e8a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8558 "providers\\implementations\\ciphers\\cipher_chacha20.c"
 * interface:
 *   signature: i64@rax sub_1413075c0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133e8a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413075c0 sub_1413075c0 (134 bytes)
// likely: the result (heuristic)
struct s_14133e8a0_0 *sub_1413075c0(void)
{
    struct s_14133e8a0_0 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14133e8a0_0 *)sub_1411e1a00(312);
    if (v1 != NULL) {
        v2 = sub_1413438d0();
        sub_14133e8a0(v1, 256, 8, 128, 0, 2, v2, 0);
    }
    return v1;
}
