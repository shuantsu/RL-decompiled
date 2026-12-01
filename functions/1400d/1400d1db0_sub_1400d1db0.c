/* sub_1400d1db0 @ 0x1400d1db0
 * 128 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d1e30
 * calls:
 *   0x1400d1e0d sub_14008fb20
 *   0x1400d1e19 class_141c3bf80::class_141c3bf80 (4)
 *   0x1400d1e29 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001b30 "CFB_Mode: invalid feedback size"
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_1400d1db0(i64 a0@rcx, i32 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d1db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1db0_0) == 100, "");

// 0x1400d1db0 sub_1400d1db0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_1400d1db0(struct s_1400d1db0_0 *a1, uint32_t a2)
{
    uint64_t r8; // = r8 at entry
    uint32_t v1;
    uint8_t local_78[64];
    uint8_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a1->f0x28_32;
    if (v1 < a2) {
        local_28 = u128(0xf, 0x0);
        local_38 = 0;
        sub_14008fb20(&local_38, 31, r8, "CFB_Mode: invalid feedback size") /* likely */;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_78, &local_38);
        _CxxThrowException(local_78, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    a1->f0x60_32 = a2 != 0 ? a2 : v1;
    return;
}
