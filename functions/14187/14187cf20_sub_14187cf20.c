/* sub_14187cf20 @ 0x14187cf20
 * 115 bytes, 7 blocks, 23 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14187cf20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187cf20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14187cf20_32 * */
    uint64_t f0x8_64; /* struct s_14187cf20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cf20_1) == 16, "");

struct s_14187cf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[6];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[72];
    uint16_t f0x1ec_16;
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cf20_32) == 498, "");

struct s_14187cf20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[6];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[72];
    uint16_t f0x1ec_16;
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cf20_33) == 498, "");

// 0x14187cf20 sub_14187cf20 (115 bytes)
// likely: the result (heuristic)
int32_t sub_14187cf20(uint64_t a1, struct s_14187cf20_1 *a2)
{
    struct s_14187cf20_32 *v1;
    uint16_t v2, v4;
    struct s_14187cf20_33 *v3;

    v1 = (struct s_14187cf20_32 *)a2->f0x0_64;
    v2 = v1->f0x1a2_16;
    if (v1->f0x198_32 == 7) {
        if (v1->f0x1f0_16 != v1->f0x1ee_16) {
            v2 = v1->f0x1f0_16 | v1->f0x1ec_16;
        }
    }
    v3 = (struct s_14187cf20_33 *)a2->f0x8_64;
    v4 = v3->f0x1a2_16;
    if (v3->f0x198_32 == 7) {
        if (v3->f0x1f0_16 != v3->f0x1ee_16) {
            v4 = v3->f0x1f0_16 | v3->f0x1ec_16;
        }
    }
    return ((uint32_t)v4 << 16) | v2;
}
