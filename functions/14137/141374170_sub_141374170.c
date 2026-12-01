/* sub_141374170 @ 0x141374170
 * 51 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374195 sub_141374640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 stored
 *   0x1423a1478 g_1423a1478 read|write 4
 * interface:
 *   signature: i64@rax sub_141374170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374170_0) == 8, "");

// 0x141374170 sub_141374170 (51 bytes)
// likely: the result (heuristic)
struct s_141374170_0 *sub_141374170(struct s_141374170_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)&g_1423a1470;
    *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
    if (a2 != NULL) {
        sub_141374640(a1, a2);
    }
    return a1;
}
