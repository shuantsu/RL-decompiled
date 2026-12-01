/* sub_14154ada0 @ 0x14154ada0
 * 94 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ade2 sub_1416202b0
 *   0x14154adf0 sub_141620270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154ada0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154ada0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ada0_0) == 40, "");

struct s_14154ada0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14154ada0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ada0_1) == 16, "");

struct s_14154ada0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ada0_32) == 16, "");

// 0x14154ada0 sub_14154ada0 (94 bytes)
// likely: the result (heuristic)
struct s_14154ada0_0 *sub_14154ada0(struct s_14154ada0_0 *a1, struct s_14154ada0_1 *a2, uint64_t a3)
{
    struct s_14154ada0_32 *v1;
    uint32_t v2;

    a1->f0x0_64 = a3;
    a1->f0x10_64 = *(uint64_u *)a2->f0x0_64;
    v1 = (struct s_14154ada0_32 *)a2->f0x8_64;
    a1->f0x18_32 = v1->f0x0_32;
    a1->f0x20_64 = v1->f0x8_64;
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_1416202b0(v1);
            return a1;
        }
        sub_141620270(v1);
    }
    return a1;
}
