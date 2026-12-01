/* sub_1403081e0 @ 0x1403081e0
 * 53 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140308200 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_1403081e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403081e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403081e0_1) == 12, "");

// 0x1403081e0 sub_1403081e0 (53 bytes)
// likely: the result (heuristic)
int32_t sub_1403081e0(uint64_t a1, struct s_1403081e0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    int64_t v4;

    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(ptr_u *)v1;
    if (a2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a2->f0x0_64;
    }
    v4 = VTCALL(v2, 24)(v1, v3) /* likely */;
    return v4 > 0 ? (uint32_t)v4 : 0;
}
