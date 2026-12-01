/* sub_14085b9a0 @ 0x14085b9a0
 * 66 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_14085b9a0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14085b9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b9a0_0) == 268, "");

// 0x14085b9a0 sub_14085b9a0 (66 bytes)
// likely: the result (heuristic)
int32_t sub_14085b9a0(struct s_14085b9a0_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < 0 || a2 >= (int32_t)a1->f0x108_32) {
        return 0;
    }
    v1 = a1->f0x100_64 + (int64_t)a2 * 72 + 32;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 2) == 0 && (((uint8_t)v2 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v1 = v2 | 1;
        return 1;
    }
    return 0;
}
