/* sub_1418210e0 @ 0x1418210e0
 * 59 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418210fc (indirect)
 *   0x141821108 sub_1417bdbe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418210e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418210e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418210e0_0) == 32, "");

struct s_1417bdbe0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bdbe0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417bdbe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418210e0 sub_1418210e0 (59 bytes)
// likely: the result (heuristic)
struct s_1417bdbe0_1 *sub_1418210e0(struct s_1418210e0_0 *a1, struct s_1417bdbe0_1 *a2, struct s_1417bdbe0_2 *a3)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x18_64;
    sub_1417bdbe0(VCALL(v1, 2)(v1, local_18) /* likely */, a2, a3);
    return a2;
}
