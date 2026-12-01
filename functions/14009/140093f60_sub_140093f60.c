/* sub_140093f60 @ 0x140093f60
 * 188 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140094020
 * calls:
 *   0x140093ff9 sub_14008fb20
 *   0x140094005 class_141c3bf80::class_141c3bf80 (4)
 *   0x140094015 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff79b "RoundUpToMultipleOf: integer overflow"
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_140093f60(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140093f60 sub_140093f60 (188 bytes)
// likely: the result (heuristic)
uint64_t sub_140093f60(void *a1, void *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v2, v3, v4;
    uint8_t local_78[64];
    uint8_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a1;
    if (v2 > -v1) {
        local_28 = u128(0xf, 0x0);
        local_38 = 0;
        sub_14008fb20(&local_38, 37, r8, "RoundUpToMultipleOf: integer overflow") /* likely */;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_78, &local_38);
        _CxxThrowException(local_78, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    v3 = v1 + v2 - 1;
    if (v1 == 0 || ((v1 - 1) & v1) != 0) {
        v4 = v3 % v1;
    } else {
        v4 = ((v1 > 1 ? v1 : 1) - 1) & v3;
    }
    return v3 - v4;
}
