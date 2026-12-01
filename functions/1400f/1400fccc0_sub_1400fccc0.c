/* sub_1400fccc0 @ 0x1400fccc0
 * 96 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fcce7 sub_14008be00
 *   0x1400fcd0a class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fcd19 _CxxThrowException (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fccc0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400fccc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1400fccc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fccc0_0) == 58, "");

// 0x1400fccc0 sub_1400fccc0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1400fccc0(struct s_1400fccc0_0 *a1)
{
    uint16_t local_4a;
    uint8_t local_48[64];

    a1->f0x38_8 = 1;
    if (a1->f0x39_8 == 0) {
        if (sub_14008be00(a1->f0x28_64, &local_4a, 1) == 2) {
            if (local_4a == 0) {
                return;
            }
        }
    } else if (a1->f0x30_64 == 0) {
        return;
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_48);
    _CxxThrowException(local_48, &g_142202438) /* likely */;
    __trap("ud");
}
