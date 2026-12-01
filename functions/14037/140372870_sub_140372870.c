/* sub_140372870 @ 0x140372870
 * 55 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140372870(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140372870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140372870_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372870_0) == 12, "");

// 0x140372870 sub_140372870 (55 bytes)
// likely: the result (heuristic)
int32_t sub_140372870(struct s_140372870_0 *a1, float a2)
{
    if (a2 > as_f32((uint32_t)((uint128_t)a1->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (a2 > as_f32((uint32_t)((uint128_t)a1->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (a2 > as_f32((uint32_t)((uint128_t)a1->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    }
    return 0;
}
