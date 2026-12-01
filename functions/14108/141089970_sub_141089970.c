/* sub_141089970 @ 0x141089970
 * 142 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518f40 g_142518f40 read|addr|indexed 8
 *   0x142519360 g_142519360 read|write|addr|indexed 8
 *   0x142519368 g_142519368 read|write|addr|indexed 8
 *   0x142519370 g_142519370 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_141089970(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141089970_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089970_16) == 64, "");

// 0x141089970 sub_141089970 (142 bytes)
// likely: the result (heuristic)
struct s_141089970_16 *sub_141089970(int32_t a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_141089970_16 *v3;

    v1 = (int64_t)a1 * 1592;
    v2 = v1 + (uint64_t)g_142519360;
    v3 = *(ptr_u *)v2;
    v4 = *(uint64_u *)(g_142519370 + v1);
    if ((uint64_t)v3 != v4) {
        v3->f0x28_32 = 2;
        v3->f0x34_32 = ((uint64_t)v3 - v4) >> ((uint8_t)*(uint64_u *)(g_142518f40 + v1) & 0x3f);
        v3->f0x3c_32 = 0;
    }
    v3->f0x2c_32 = a2;
    v5 = v1 + (uint64_t)g_142519368;
    v6 = *(uint64_u *)v5;
    *(uint64_u *)v5 = v6 - a2;
    if (v6 == a2) {
        *(uint64_u *)v2 = 0;
        return v3;
    }
    *(ptr_u *)v2 = (void *)v3 + (a2 << ((uint8_t)*(uint64_u *)(g_142518f40 + v1) & 0x3f));
    return v3;
}
