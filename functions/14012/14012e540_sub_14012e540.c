/* sub_14012e540 @ 0x14012e540
 * 113 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012e57f sub_1400c63a0
 *   0x14012e59b class_141ffeeb0::class_141ffeeb0 (15)
 *   0x14012e5aa _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142218f60 g_142218f60 arg
 *   0x14251bc60 g_14251bc60 stored
 * interface:
 *   signature: i8@rax sub_14012e540(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008ebe0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14012e540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e540_0) == 50, "");

// 0x14012e540 sub_14012e540 (113 bytes)
// likely: the result (heuristic)
int8_t sub_14012e540(struct s_14012e540_0 *a1, uint8_t a2)
{
    bool v1;
    uint8_t local_49;
    uint8_t local_48[64];

    a1->f0x31_8 = 1;
    if (a1->f0x30_8 != 0) {
        class_141ffeeb0__ctor_15((struct class_141ffeeb0 *)local_48);
        _CxxThrowException(local_48, &g_142218f60) /* likely */;
        __trap("ud");
    }
    local_49 = 0;
    v1 = sub_1400c63a0(a1, 1, &local_49, 1, 0, a2, &g_14251bc60) /* likely */ != 0;
    return v1;
}
