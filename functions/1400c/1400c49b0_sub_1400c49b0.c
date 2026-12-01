/* sub_1400c49b0 @ 0x1400c49b0
 * 135 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c4a40
 * calls:
 *   0x1400c4a04 sub_14008fb20
 *   0x1400c4a15 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c4a30 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff760 "AllocatorBase: requested size would cause integer overflow"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_1400c49b0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400c49b0 sub_1400c49b0 (135 bytes)
void sub_1400c49b0(uint64_t a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t local_78;
    uint8_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1 >> 61 != 0) {
        local_28 = u128(0xf, 0x0);
        local_38 = 0;
        sub_14008fb20(&local_38, 58, r8, "AllocatorBase: requested size would cause integer overflow") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_78, 1, &local_38);
        local_78 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_78, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    return;
}
