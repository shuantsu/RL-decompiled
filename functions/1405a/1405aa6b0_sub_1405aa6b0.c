/* sub_1405aa6b0 @ 0x1405aa6b0
 * 43 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14094a650
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1405aa6b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405aa6b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa6b0_0) == 24, "");

struct s_14094a650_0; /* likely: accessed elsewhere (types.h) */

// 0x1405aa6b0 sub_1405aa6b0 (43 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1405aa6b0(struct s_1405aa6b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        if ((a1->f0x14_32 | a1->f0x10_32 | a1->f0xc_32 | a1->f0x8_32) != 0) {
            return sub_14094a650(*(uint64_u *)&g_1424ffc98, (void *)a1 + 8, 0);
        }
        v1 = NULL;
    }
    return v1;
}
