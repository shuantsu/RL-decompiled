/* sub_141300180 @ 0x141300180
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes.c
 * 142 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141300187 __chkstk
 *   0x141300192 sub_14028edf0
 *   0x1413001b2 sub_1411e1a00
 *   0x1413001c4 sub_14133f7a0
 *   0x1413001f3 sub_14133e8a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe20b0 "providers\\implementations\\ciphers\\cipher_aes.c"
 * interface:
 *   signature: i64@rax sub_141300180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133e8a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141300180 sub_141300180 (142 bytes)
// likely: the result (heuristic)
struct s_14133e8a0_0 *sub_141300180(uint64_t a1)
{
    struct s_14133e8a0_0 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14133e8a0_0 *)sub_1411e1a00(448);
    if (v1 != NULL) {
        v2 = sub_14133f7a0();
        sub_14133e8a0(v1, 256, 128, 0, 1, 0, v2, a1);
    }
    return v1;
}
