/* sub_14196e020 @ 0x14196e020
 * 80 bytes, 7 blocks, 31 instructions; found by GapScan (Low confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14196e020(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196e020_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e020_0) == 24, "");

struct s_14196e020_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14196e020_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e020_2) == 12, "");

// 0x14196e020 sub_14196e020 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_14196e020(struct s_14196e020_0 *a1, uint32_t a2, struct s_14196e020_2 *a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_32 % v1;
    }
    v3 = v1 - v2;
    if (v3 < a2) {
        a1->f0x4_32 = a1->f0x4_32 + v3;
        if (v1 < a2) {
            return 0;
        }
        v2 = 0;
    }
    a3->f0x8_32 = a1->f0x4_32;
    a3->f0x0_64 = (uint64_t)a1;
    v4 = a1->f0x4_32;
    a1->f0x8_32 = v4;
    a1->f0x4_32 = v4 + a2;
    return v2 + a1->f0x10_64;
}
