/* sub_14186dc30 @ 0x14186dc30
 * 99 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186dc52 sub_1409c4930
 *   0x14186dc6a sub_14176de20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14186dc30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186dc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186dc30_0) == 448, "");

struct s_14176de20_2; /* likely: accessed elsewhere (types.h) */

// 0x14186dc30 sub_14186dc30 (99 bytes)
// likely: the result (heuristic)
void *sub_14186dc30(struct s_14186dc30_0 *a1)
{
    struct s_14176de20_2 *v1;
    uint8_t local_38[48];

    if (((uint8_t)(a1->f0x1bc_32 >> 12) & 1) == 0) {
        return (void *)a1 + 804;
    }
    sub_1409c4930(local_38, (void *)a1 + 296);
    v1 = (void *)a1 + 804;
    sub_14176de20((void *)a1 + 628, local_38, v1);
    a1->f0x1bc_32 = a1->f0x1bc_32 & 0xffffefff;
    return (void *)v1;
}
