/* sub_1401557b0 @ 0x1401557b0
 * 247 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401558b0
 * calls:
 *   0x1401557e7 CryptAcquireContextA (import)
 *   0x1401557f1 GetLastError (import)
 *   0x140155814 CryptAcquireContextA (import)
 *   0x140155839 CryptAcquireContextA (import)
 *   0x140155853 SetLastError (import)
 *   0x140155884 sub_14008fb20
 *   0x140155890 class_141ffeeb0::class_141ffeeb0 (17)
 *   0x1401558a0 _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200763a "Crypto++ RNG"
 *   0x142007647 "CryptAcquireContext"
 * globals:
 *   0x142220270 g_142220270 arg
 * interface:
 *   signature: i64@rax sub_1401557b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401557b0 sub_1401557b0 (247 bytes)
// likely: the result (heuristic)
void *sub_1401557b0(void *a1)
{
    uint64_t v1;
    uint8_t local_80[64];
    uint8_t local_40;
    uint128_t local_30;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0;
    if ((uint32_t)CryptAcquireContextA(a1, 0, 0, 1, 0xf0000000) /* likely */ == 0) {
        v1 = GetLastError() /* likely */;
        if ((uint32_t)CryptAcquireContextA(a1, "Crypto++ RNG", 0, 1, 8) /* likely */ == 0) {
            if ((uint32_t)CryptAcquireContextA(a1, "Crypto++ RNG", 0, 1, 40) /* likely */ == 0) {
                SetLastError((uint32_t)v1) /* likely */;
                local_30 = u128(0xf, 0x0);
                local_40 = 0;
                sub_14008fb20(&local_40, 19, __noarg, "CryptAcquireContext") /* likely */;
                class_141ffeeb0__ctor_17((struct class_141ffeeb0 *)local_80, &local_40);
                _CxxThrowException(local_80, &g_142220270) /* likely */;
                __trap("ud");
            }
        }
    }
    return a1;
}
