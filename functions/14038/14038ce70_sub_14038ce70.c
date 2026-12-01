/* sub_14038ce70 @ 0x14038ce70
 * 70 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038ce88 sub_14036c520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_14038ce70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c520_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14038ce70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038ce70_1) == 12, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

// 0x14038ce70 sub_14038ce70 (70 bytes)
// likely: the result (heuristic)
struct s_14038ce70_1 *sub_14038ce70(struct s_14036c520_1 *a1, struct s_14038ce70_1 *a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    sub_14036c520(&local_48, a1, &g_1423e7980);
    v1 = local_44;
    a2->f0x0_32 = local_48;
    a2->f0x8_32 = local_40;
    a2->f0x4_32 = v1;
    return a2;
}
