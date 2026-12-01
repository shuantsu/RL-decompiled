/* sub_1405d7f90 @ 0x1405d7f90
 * 115 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d7fc3 __security_check_cookie
 *   0x1405d7fdc sub_1403c5ab0
 *   0x1405d7fec class_141c3bf80::class_141c3bf80 (4)
 *   0x1405d7ffd _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141c3c950 "AllocatorBase: requested size would cause integer overflow"
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_1405d7f90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405d7f90 sub_1405d7f90 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1405d7f90(uint64_t a1)
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a1 > 0x3fffffffffffffff) {
        sub_1403c5ab0(local_78, "AllocatorBase: requested size would cause integer overflow");
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_58, local_78);
        _CxxThrowException(local_58, &g_14229ca10) /* likely */;
        __trap("bp");
    }
    return;
}
