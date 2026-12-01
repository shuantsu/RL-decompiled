/* sub_1416e9ad0 @ 0x1416e9ad0
 * 125 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9afb sub_1417009c0
 *   0x1416e9b09 ordinal_15 (import)
 *   0x1416e9b2f _errno (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416e9ad0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e9ad0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9ad0_0) == 4, "");

// 0x1416e9ad0 sub_1416e9ad0 (125 bytes)
// likely: the result (heuristic)
int8_t sub_1416e9ad0(struct s_1416e9ad0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    if (a1->f0x0_16 == 2) {
        if (sub_1417009c0(2, (void *)a1 + 4, a3, 46) != 0) {
            *(uint32_u *)a4 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a1->f0x2_16) /* likely */;
            return 1;
        }
    }
    *(uint8_t *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)_errno() /* likely */ = 0x273f;
    return 0;
}
