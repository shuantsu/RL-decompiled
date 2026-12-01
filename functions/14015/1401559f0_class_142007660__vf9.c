/* class_142007660::vf9 @ 0x1401559f0
 * name: class_142007660::vf9 (vtable); C name class_142007660__vf9
 * 144 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155a80
 * calls:
 *   0x140155a14 sub_140155da0
 *   0x140155a21 CryptGenRandom (import)
 *   0x140155a69 class_141ffeeb0::class_141ffeeb0 (17)
 *   0x140155a79 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142220270 g_142220270 arg
 * class: class_142007660 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142007660 vtable_142007660 [code]
 * interface:
 *   signature: void class_142007660__vf9(i64 a0@rcx (unused, likely), i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401559f0 class_142007660__vf9 (144 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void class_142007660__vf9(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_80[64];
    uint8_t local_40[14];
    uint8_t local_32;
    uint128_t local_30;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    v1 = sub_140155da0();
    if ((uint32_t)CryptGenRandom(*(uint64_u *)v1, a3, a2) /* likely */ == 0) {
        local_30 = u128(0xf, 0xe);
        *(uint64_u *)&local_40[6] = 0x6d6f646e61526e65;
        *(uint64_u *)local_40 = 0x6e65477470797243;
        local_32 = 0;
        class_141ffeeb0__ctor_17((struct class_141ffeeb0 *)local_80, local_40);
        _CxxThrowException(local_80, &g_142220270) /* likely */;
        __trap("ud");
    }
    return;
}
