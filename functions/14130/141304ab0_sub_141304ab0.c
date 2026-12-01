/* sub_141304ab0 @ 0x141304ab0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aria_ccm.c
 * 104 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141304ab5 __chkstk
 *   0x141304abd sub_14028edf0
 *   0x141304ae4 sub_1411e1a00
 *   0x141304af6 sub_141342360
 *   0x141304b06 sub_141341bd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe4640 "providers\\implementations\\ciphers\\cipher_aria_ccm.c"
 * interface:
 *   signature: i64@rax sub_141304ab0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141341bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141304ab0 sub_141304ab0 (104 bytes)
// likely: the result (heuristic)
struct s_141341bd0_0 *sub_141304ab0(void)
{
    struct s_141341bd0_0 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141341bd0_0 *)sub_1411e1a00(432);
    if (v1 != NULL) {
        sub_141341bd0(v1, 192, sub_141342360());
    }
    return v1;
}
