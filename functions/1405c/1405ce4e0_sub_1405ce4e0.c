/* sub_1405ce4e0 @ 0x1405ce4e0
 * 120 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ce502 strlen (import)
 *   0x1405ce510 sub_140605eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405ce4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ce4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce4e0_0) == 32, "");

struct s_140605eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ce4e0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce4e0_32) == 32, "");

// 0x1405ce4e0 sub_1405ce4e0 (120 bytes)
// likely: the result (heuristic)
struct s_1405ce4e0_0 *sub_1405ce4e0(struct s_1405ce4e0_0 *a1, struct s_140605eb0_0 *a2, uint64_t a3)
{
    struct s_1405ce4e0_32 *v1;

    v1 = (struct s_1405ce4e0_32 *)sub_140605eb0(a2, a3, strlen(a3) /* likely */);
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)a1 = *(uint128_u *)v1;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&v1->f0x10_64;
    v1->f0x10_64 = 0;
    v1->f0x0_8 = 0;
    v1->f0x18_64 = 15;
    return a1;
}
