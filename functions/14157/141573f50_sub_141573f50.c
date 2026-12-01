/* sub_141573f50 @ 0x141573f50
 * 44 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141573f65 sub_141645fd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141573f50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141573f50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141645fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573f50_0) == 24, "");

struct s_141645fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141573f50 sub_141573f50 (44 bytes)
// likely: the result (heuristic)
int8_t sub_141573f50(struct s_141573f50_0 *a1)
{
    if ((a1->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141645fd0(a1->f0x10_64) != 0) {
            return 1;
        }
    }
    return 0;
}
