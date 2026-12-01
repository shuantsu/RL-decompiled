/* sub_1411126a0 @ 0x1411126a0
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411126c5 sub_1411126e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411126a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411126a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411126a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411126a0_0) == 248, "");

struct s_1411126e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411126a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411126a0_1) == 20, "");

// 0x1411126a0 sub_1411126a0 (51 bytes)
// likely: the result (heuristic)
struct s_1411126a0_1 *sub_1411126a0(struct s_1411126a0_0 *a1, struct s_1411126a0_1 *a2, struct s_1411126e0_1 *a3, uint128_t a4)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 228);
    a2->f0x10_32 = a1->f0xf4_32;
    sub_1411126e0(a1, a3, a2, a4);
    return a2;
}
