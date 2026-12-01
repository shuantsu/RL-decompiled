/* sub_1403de380 @ 0x1403de380
 * 57 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de38b sub_1403de5c0
 *   0x1403de3a2 class_141b76980::class_141b76980 (3)
 *   0x1403de3b3 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14229c8b8 g_14229c8b8 arg
 * interface:
 *   signature: ? sub_1403de380(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403de5c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403de380 sub_1403de380 (57 bytes)
void sub_1403de380(uint32_t a1)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[56];

    local_58 = *(uint128_u *)sub_1403de5c0(local_48, a1);
    class_141b76980__ctor_3((struct class_141b76980 *)local_38, &local_58);
    _CxxThrowException(local_38, &g_14229c8b8) /* likely */;
    __trap("bp");
}
