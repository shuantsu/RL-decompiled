/* sub_140605e10 @ 0x140605e10
 * 159 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140605e4a __security_check_cookie
 *   0x140605e5f sub_140092130
 *   0x140605e6f __security_check_cookie
 *   0x140605e88 sub_1403c5ab0
 *   0x140605e98 class_141c3bf80::class_141c3bf80 (4)
 *   0x140605ea9 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141c3c950 "AllocatorBase: requested size would cause integer overflow"
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_140605e10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140605e10 sub_140605e10 (159 bytes)
// likely: the result (heuristic)
uint64_t sub_140605e10(uint64_t a1, uint64_t a2)
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a2 > 0x3fffffffffffffff) {
        sub_1403c5ab0(local_78, "AllocatorBase: requested size would cause integer overflow");
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_58, local_78);
        _CxxThrowException(local_58, &g_14229ca10) /* likely */;
        __trap("bp");
    }
    if (a2 != 0) {
        return sub_140092130(a2 << 2) /* likely */;
    }
    return 0;
}
