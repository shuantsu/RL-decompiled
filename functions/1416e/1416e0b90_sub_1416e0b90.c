/* sub_1416e0b90 @ 0x1416e0b90
 * 52 bytes, 8 blocks, 16 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416e0b90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e0b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0b90_0) == 160, "");

// 0x1416e0b90 sub_1416e0b90 (52 bytes)
// likely: the result (heuristic)
int32_t sub_1416e0b90(struct s_1416e0b90_0 *a1, int64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        a2 = a2 + a1->f0x98_64;
    } else if (a3 == 2) {
        a2 = a2 + a1->f0x78_64;
    }
    if (a2 < 0 || a2 > (int64_t)a1->f0x78_64) {
        return 1;
    }
    a1->f0x98_64 = a2;
    return 0;
}
