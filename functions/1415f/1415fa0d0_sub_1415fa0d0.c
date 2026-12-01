/* sub_1415fa0d0 @ 0x1415fa0d0
 * 156 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fa10e sub_1416202b0
 *   0x1415fa115 sub_141620270
 *   0x1415fa146 sub_1416202b0
 *   0x1415fa159 sub_141620270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415fa0d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fa0d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa0d0_0) == 48, "");

struct s_1415fa0d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415fa0d0_32 * */
    uint64_t f0x8_64; /* struct s_1415fa0d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa0d0_1) == 16, "");

struct s_1415fa0d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa0d0_32) == 16, "");

struct s_1415fa0d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa0d0_33) == 16, "");

// 0x1415fa0d0 sub_1415fa0d0 (156 bytes)
// likely: the result (heuristic)
struct s_1415fa0d0_0 *sub_1415fa0d0(struct s_1415fa0d0_0 *a1, struct s_1415fa0d0_1 *a2)
{
    struct s_1415fa0d0_32 *v1;
    uint32_t v2, v4;
    struct s_1415fa0d0_33 *v3;

    v1 = (struct s_1415fa0d0_32 *)a2->f0x0_64;
    a1->f0x0_32 = v1->f0x0_32;
    a1->f0x8_64 = v1->f0x8_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141620270(v1);
        } else {
            sub_1416202b0(v1);
        }
    }
    v3 = (struct s_1415fa0d0_33 *)a2->f0x8_64;
    a1->f0x20_32 = v3->f0x0_32;
    a1->f0x28_64 = v3->f0x8_64;
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)v3 + 16);
    v4 = v3->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_1416202b0(v3);
            return a1;
        }
        sub_141620270(v3);
    }
    return a1;
}
