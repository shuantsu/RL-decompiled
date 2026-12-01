/* sub_14108b280 @ 0x14108b280
 * 60 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518f40 g_142518f40 read|addr|indexed 8
 * interface:
 *   signature: void sub_14108b280(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108b280_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b280_2) == 64, "");

// 0x14108b280 sub_14108b280 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14108b280(int32_t a1, void *a2, struct s_14108b280_2 *a3, uint32_t a4)
{
    if (a3 != a2) {
        a3->f0x28_32 = 2;
        a3->f0x34_32 = ((uint64_t)a3 - (uint64_t)a2) >> ((uint8_t)*(uint64_u *)(g_142518f40 + (int64_t)a1 * 1592) & 0x3f);
        a3->f0x3c_32 = 0;
    }
    a3->f0x2c_32 = a4;
    return;
}
