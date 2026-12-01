/* sub_141091640 @ 0x141091640
 * 134 bytes, 9 blocks, 31 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141090d10
 *   sub_141091330
 *   sub_141090950
 *   sub_141091020
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_141091640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141091640_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091640_0) == 1, "");

// 0x141091640 sub_141091640 (134 bytes)
// likely: the result (heuristic)
int32_t sub_141091640(struct s_141091640_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t v1;

    v1 = a1->f0x0_8;
    if (v1 == 10) {
        *(uint32_u *)a3 = 0;
        return sub_141091020(*(uint64_u *)&g_142517c40, a1, a2, a4);
    }
    if (v1 == 11) {
        *(uint32_u *)a3 = 0;
        return sub_141090950(*(uint64_u *)&g_142517c40, a1, a2, a4);
    }
    if (v1 == 12) {
        *(uint32_u *)a3 = 0;
        return sub_141091330(*(uint64_u *)&g_142517c40, a1, a2, a4);
    }
    if (v1 != 13) {
        return 3;
    }
    *(uint32_u *)a3 = 0;
    return sub_141090d10(*(uint64_u *)&g_142517c40, a1, a2, a4);
}
