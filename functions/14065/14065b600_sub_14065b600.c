/* sub_14065b600 @ 0x14065b600
 * 97 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065b620 sub_14065ba20
 *   0x14065b631 sub_14065bc20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14065b600(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065b600_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14065b600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint8_t f0x388_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b600_0) == 905, "");

// 0x14065b600 sub_14065b600 (97 bytes)
// likely: the result (heuristic)
int32_t sub_14065b600(struct s_14065b600_0 *a1, int32_t a2, uint32_t a3)
{
    if ((a1->f0x388_8 & 0x60) == 0) {
        if ((uint32_t)sub_14065ba20(a1, (uint32_t)a2, a3) == 0) {
            if ((uint32_t)sub_14065bc20(a1, (uint32_t)a2, a3) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
