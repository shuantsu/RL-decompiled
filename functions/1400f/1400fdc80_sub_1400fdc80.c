/* sub_1400fdc80 @ 0x1400fdc80
 * 63 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fdca9 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fdcb8 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i64@rax sub_1400fdc80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fdc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fdc80_0) == 58, "");

// 0x1400fdc80 sub_1400fdc80 (63 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fdc80(struct s_1400fdc80_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_48[64];

    if (a1->f0x39_8 != 0) {
        v1 = a1->f0x30_64;
        if (v1 < a2) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_48);
            _CxxThrowException(local_48, &g_142202438) /* likely */;
            __trap("ud");
        }
        a1->f0x30_64 = v1 - a2;
    }
    return a2;
}
