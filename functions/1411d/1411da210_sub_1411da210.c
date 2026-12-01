/* sub_1411da210 @ 0x1411da210
 * 36 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411da210(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411da210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[436];
    uint32_t f0x484_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da210_0) == 1160, "");

// 0x1411da210 sub_1411da210 (36 bytes)
// likely: the result (heuristic)
int32_t sub_1411da210(struct s_1411da210_0 *a1)
{
    if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
        a1->f0x484_32 = 1;
    }
    return 1;
}
