/* sub_1411e79e0 @ 0x1411e79e0
 * source (likely, from 1 reporter call): crypto\x509\x_pubkey.c
 * 129 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e79f0 __chkstk
 *   0x1411e7a0d sub_1411e1a00
 *   0x1411e7a4c sub_14121fc60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 * globals:
 *   0x141f64e00 g_141f64e00 arg
 * interface:
 *   signature: i64@rax sub_1411e79e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e79e0 sub_1411e79e0 (129 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e79e0(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = sub_1411e1a00(48);
    shadow_3 = v1;
    if (v1 != 0) {
        return sub_14121fc60(&shadow_3, a1, a2, &g_141f64e00, a3, 0);
    }
    return v1;
}
