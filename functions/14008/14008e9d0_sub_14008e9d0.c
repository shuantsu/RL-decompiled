/* sub_14008e9d0 @ 0x14008e9d0
 * 116 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008ea50
 * calls:
 *   0x14008ea14 sub_14008fb20
 *   0x14008ea22 class_141c3bf80::class_141c3bf80 (2)
 *   0x14008ea3d _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff14a "NullRNG: NullRNG should only be passed to functions that don..."
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca50 g_14229ca50 arg
 * interface:
 *   signature: ? sub_14008e9d0()  [parameters likely, at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008e9d0 sub_14008e9d0 (116 bytes)
void sub_14008e9d0(void)
{
    uint64_t r8; // = r8 at entry
    uint64_t local_78;
    uint8_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_28 = u128(0xf, 0x0);
    local_38 = 0;
    sub_14008fb20(&local_38, 92, r8, "NullRNG: NullRNG should only be passed to functions that don't need to generate random bytes") /* likely */;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_78, 0, &local_38);
    local_78 = (uint64_t)&g_141c3bf80;
    _CxxThrowException(&local_78, &g_14229ca50) /* likely */;
    __trap("ud");
}
