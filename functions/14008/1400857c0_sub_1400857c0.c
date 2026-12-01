/* sub_1400857c0 @ 0x1400857c0
 * 270 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400858d0, unwind sub_140085930
 * calls:
 *   0x1400857e0 sub_1400d6d40
 *   0x1400857e9 sub_1400d6d60
 *   0x1400857f2 sub_1400d6d70
 *   0x1400857fb sub_1400d6d60
 *   0x14008583d sub_14008fb20
 *   0x14008584e class_141c3bf80::class_141c3bf80 (2)
 *   0x140085869 _CxxThrowException (import)
 *   0x14008589b sub_14008fb20
 *   0x1400858ac class_141c3bf80::class_141c3bf80 (2)
 *   0x1400858c7 _CxxThrowException (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffeb10 "Cryptographic algorithms are disabled before the power-up se..."
 *   0x141ffeb64 "Cryptographic algorithms are disabled after a power-up self ..."
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 *   0x1421fc190 g_1421fc190 arg
 * interface:
 *   signature: i64@rax sub_1400857c0(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400857c0 sub_1400857c0 (270 bytes)
// likely: the result (heuristic)
void *sub_1400857c0(void *a1, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t local_b8;
    uint64_t local_78;
    uint8_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a2 == 0) {
        return a1;
    }
    if ((uint8_t)sub_1400d6d40() == 0) {
        return a1;
    }
    if ((uint32_t)sub_1400d6d60() == 0) {
        if ((uint8_t)sub_1400d6d70() == 0) {
            local_28 = u128(0xf, 0x0);
            local_38 = 0;
            sub_14008fb20(&local_38, 83, r8, "Cryptographic algorithms are disabled before the power-up self tests are performed.") /* likely */;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_b8, 6, &local_38);
            local_b8 = (uint64_t)&g_141ffeeb0;
            _CxxThrowException(&local_b8, &g_1421fc190) /* likely */;
            __trap("ud");
        }
    }
    if ((uint32_t)sub_1400d6d60() == 1) {
        local_28 = u128(0xf, 0x0);
        local_38 = 0;
        sub_14008fb20(&local_38, 72, r8, "Cryptographic algorithms are disabled after a power-up self test failed.") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_78, 6, &local_38);
        local_78 = (uint64_t)&g_141ffeeb0;
        _CxxThrowException(&local_78, &g_1421fc190) /* likely */;
        __trap("ud");
    }
    return a1;
}
