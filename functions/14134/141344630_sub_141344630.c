/* sub_141344630 @ 0x141344630
 * 129 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141344635 __chkstk
 *   0x14134464c sub_1410a6bb0
 *   0x14134466a sub_14134d450
 *   0x14134468b sub_14134d7a0
 *   0x14134469e sub_14134d630
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141344630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141344630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344630_0) == 5, "");

// 0x141344630 sub_141344630 (129 bytes)
// likely: the result (heuristic)
int8_t sub_141344630(struct s_141344630_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    bool v2, v3, v4, v5;

    __chkstk();
    v1 = (void *)a1 + 24;
    if (a3 == 0) {
        v2 = (uint32_t)sub_1410a6bb0(v1) == 0;
        return v2;
    }
    if (a2 == NULL) {
        v3 = (uint32_t)sub_14134d450(v1, a3, a4) /* likely */ == 1;
        return v3;
    }
    if ((a1->f0x4_8 & 1) == 0) {
        v4 = (int32_t)sub_14134d630(v1, a3, a2, a4) > 0;
        return v4;
    }
    v5 = (int32_t)sub_14134d7a0(v1, a3, a2, a4) > 0;
    return v5;
}
