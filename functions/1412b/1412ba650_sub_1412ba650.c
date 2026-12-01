/* sub_1412ba650 @ 0x1412ba650
 * 101 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba663 __chkstk
 *   0x1412ba679 sub_1402cf3b0
 *   0x1412ba69c __stdio_common_vswprintf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ba650(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), ...)  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ba650 sub_1412ba650 (101 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
int32_t sub_1412ba650(uint64_t a1, uint64_t a2, uint64_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    int32_t v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_3 = r9;
    __chkstk();
    v1 = sub_1402cf3b0();
    v2 = (uint32_t)__stdio_common_vswprintf(*(uint64_u *)v1 | 1, a1, a2, a3, 0, &shadow_3) /* likely */;
    return v2 < 0 ? -1 : v2;
}
