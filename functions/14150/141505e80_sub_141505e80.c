/* sub_141505e80 @ 0x141505e80
 * 135 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505ece sub_1414cc1b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141505e80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141505e80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505e80_1) == 20, "");

struct s_141505e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505e80_0) == 48, "");

// 0x141505e80 sub_141505e80 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_141505e80(struct s_141505e80_0 *a1, struct s_141505e80_1 *a2)
{
    uint32_t v1;
    uint128_t v2;
    int64_t v3;
    uint64_t v4, v5;
    uint8_t local_28[16];
    uint32_t local_18;

    v1 = a2->f0x0_32;
    if (((v1 - 64) & 0xffffffbf) == 0) {
        *(uint32_u *)local_28 = v1;
        *(uint64_u *)&local_28[4] = 0;
        *(uint8_t *)&local_28[12] = 0;
        local_18 = 0xff00;
    } else {
        v2 = *(uint128_u *)a2;
        local_18 = a2->f0x10_32;
        *(uint128_u *)local_28 = v2;
    }
    v3 = sub_1414cc1b0((void *)a1 + 40, local_28);
    if (v3 < 0) {
        v4 = 0;
    } else {
        v4 = a1->f0x28_64 + 32 + (v3 << 6);
    }
    v5 = v4 == 0 ? 0 : v4 + 24;
    return (v5 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
}
