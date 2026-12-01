/* sub_14008f060 @ 0x14008f060
 * 234 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008f150
 * calls:
 *   0x14008f094 (indirect)
 *   0x14008f0a4 (indirect)
 *   0x14008f117 sub_14008fb20
 *   0x14008f128 class_141c3bf80::class_141c3bf80 (2)
 *   0x14008f143 _CxxThrowException (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff3c3 "Unflushable<T>: this object has buffered input that cannot b..."
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 *   0x1421fc300 g_1421fc300 arg
 * interface:
 *   signature: i64@rax sub_14008f060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008f060 sub_14008f060 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_14008f060(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t local_90;
    uint8_t local_50;
    uint128_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    if ((uint8_t)a3 != 0) {
        if ((uint8_t)VCALL(a1, 48)(a1) /* likely */ == 0) {
            local_40 = u128(0xf, 0x0);
            local_50 = 0;
            sub_14008fb20(&local_50, 69, __noarg, "Unflushable<T>: this object has buffered input that cannot be flushed") /* likely */;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_90, 2, &local_50);
            local_90 = (uint64_t)&g_141ffeeb0;
            _CxxThrowException(&local_90, &g_1421fc300) /* likely */;
            __trap("ud");
        }
    }
    v1 = (void *)VCALL(a1, 42)(a1) /* likely */;
    if (a4 == 0 || v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 37)(v1, a2, a3, a4 - 1) /* likely */;
}
