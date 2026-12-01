/* sub_14186cf60 @ 0x14186cf60
 * 84 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186cf7d sub_14186d8e0
 *   0x14186cf8c sub_1417e9e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_14186cf60(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186cf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[337];
    uint8_t f0x151_8;
    uint8_t _pad_0x152[94];
    uint64_t f0x1b0_64; /* struct s_1417e9e30_0 * */
    uint8_t _pad_0x1b8[4];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186cf60_0) == 448, "");

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x14186cf60 sub_14186cf60 (84 bytes)
// likely: the result; parameter a2 (heuristic)
uint128_t sub_14186cf60(struct s_14186cf60_0 *a1, uint128_t a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_18;

    v1 = (void *)a1 + 296;
    local_18 = *(uint128_u *)v1;
    sub_14186d8e0(a1, &local_18, a2) /* likely */;
    sub_1417e9e30(a1->f0x1b0_64, a1);
    v2 = local_18;
    *(uint128_u *)v1 = v2;
    a1->f0x1bc_32 = a1->f0x1bc_32 | 0x1000;
    a1->f0x151_8 = 1;
    return v2;
}
