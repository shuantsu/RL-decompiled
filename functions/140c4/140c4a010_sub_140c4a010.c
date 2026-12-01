/* sub_140c4a010 @ 0x140c4a010
 * 179 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a049 (indirect)
 *   0x140c4a055 ordinal_15 (import)
 *   0x140c4a064 ordinal_15 (import)
 *   0x140c4a06e ordinal_9 (import)
 *   0x140c4a09b ordinal_15 (import)
 *   0x140c4a0aa ordinal_15 (import)
 *   0x140c4a0bb (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c4a010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4a010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a010_1) == 4, "");

// 0x140c4a010 sub_140c4a010 (179 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140c4a010(void *a1, struct s_140c4a010_1 *a2, int32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7;
    int32_t v6;

    if (a3 < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = VCALL(a1, 3)(a1) /* likely */;
        v3 = a2->f0x2_16;
        if ((uint32_t)v2 == 1) break;
        if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v3) /* likely */ == 0) {
            return 0;
        }
        v4 = ((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16) /* likely */;
        v5 = ((fn_t)*(uint64_u *)&g_141a4be40)((uint32_t)(a4 + v4)) /* likely */;
        v6 = v1 + 1;
        a2->f0x2_16 = v5;
        if (v6 >= a3) {
            return 0;
        }
        v1 = v6;
    }
    if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v3) /* likely */ == 0) {
        v7 = VCALL(a1, 28)(a1) /* likely */;
        return v7;
    }
    v7 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16) /* likely */;
    return v7;
}
