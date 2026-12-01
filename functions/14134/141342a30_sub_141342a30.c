/* sub_141342a30 @ 0x141342a30
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_tdes_common.c
 * 171 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342a46 __chkstk
 *   0x141342a59 sub_14028edf0
 *   0x141342a7d sub_1411e1a00
 *   0x141342ab8 sub_14133e8a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd9f0 "providers\\implementations\\ciphers\\cipher_tdes_common.c"
 * interface:
 *   signature: i64@rax sub_141342a30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133e8a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141342a30 sub_141342a30 (171 bytes)
// likely: the result (heuristic)
uint64_t sub_141342a30(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    struct s_14133e8a0_0 *v4;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v4 = (struct s_14133e8a0_0 *)sub_1411e1a00(584);
        if (v4 != NULL) {
            sub_14133e8a0(v4, a3, a4, v2, a2, v1, v3, a1);
        }
    } else {
        v4 = NULL;
    }
    return (uint64_t)v4;
}
