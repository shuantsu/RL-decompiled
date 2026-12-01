/* sub_14154ae00 @ 0x14154ae00
 * 103 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ae4b sub_1416202b0
 *   0x14154ae59 sub_141620270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154ae00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154ae00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ae00_1) == 40, "");

struct s_14154ae00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ae00_0) == 40, "");

// 0x14154ae00 sub_14154ae00 (103 bytes)
// likely: the result (heuristic)
struct s_14154ae00_0 *sub_14154ae00(struct s_14154ae00_0 *a1, struct s_14154ae00_1 *a2)
{
    uint32_t v1;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x20_64 = a2->f0x20_64;
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)((void *)a2 + 40);
    v1 = a2->f0x18_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_1416202b0((void *)a2 + 24);
            return a1;
        }
        sub_141620270((void *)a2 + 24);
    }
    return a1;
}
