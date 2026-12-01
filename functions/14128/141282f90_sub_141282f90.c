/* sub_141282f90 @ 0x141282f90
 * 113 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282f97 __chkstk
 *   0x141282fbb sub_1412ba090
 *   0x141282fee sub_141246ac0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141282f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141282f90 sub_141282f90 (113 bytes)
// likely: the result (heuristic)
void *sub_141282f90(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 != NULL && a3 != NULL) {
        v1 = (uint32_t)sub_1412ba090(a2, a3, 0);
        shadow_0 = v1;
        if (v1 != 0) {
            return (void *)sub_141246ac0(&shadow_0, a1 + 8, *(uint32_u *)a1, 24, sub_1410ee690, 0);
        }
    }
    return NULL;
}
