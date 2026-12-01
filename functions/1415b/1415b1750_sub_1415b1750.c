/* sub_1415b1750 @ 0x1415b1750
 * 78 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b176f sub_14157ac90
 *   0x1415b177d sub_1415b1f90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415b1750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1750_1) == 93, "");

struct s_1415b1f90_2; /* likely: accessed elsewhere (types.h) */

// 0x1415b1750 sub_1415b1750 (78 bytes)
// likely: the result (heuristic)
int32_t sub_1415b1750(struct s_14157ac90_1 *a1, struct s_1415b1750_1 *a2, struct s_1415b1f90_2 *a3)
{
    sub_14157ac90((void *)a2 + 80, a1);
    sub_1415b1f90(a1, a2, a3);
    return ~((uint32_t)a2->f0x5c_8 >> 2) & 1;
}
