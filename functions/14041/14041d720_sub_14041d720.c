/* sub_14041d720 @ 0x14041d720
 * 197 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14041d720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041d720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d720_1) == 12, "");

struct s_14041d720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d720_0) == 276, "");

// 0x14041d720 sub_14041d720 (197 bytes)
// likely: the result (heuristic)
int32_t sub_14041d720(struct s_14041d720_0 *a1, struct s_14041d720_1 *a2, void *a3)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3;
    int32_t v5, v9;
    void *v6;
    uint128_t v8;

    v1 = a2->f0x8_32;
    v2 = a2->f0x0_64;
    v3 = a1->f0x100_64;
    v4 = *(uint32_u *)a3;
    v5 = a1->f0x110_32;
    if (v5 < 1) {
        return 1;
    }
    v6 = (void *)((v3 == 0 ? (uint64_t)a1 + 128 : 0) | v3);
    v7 = 0;
    for (;;) {
        v8 = v_fcmp_olt32x4(((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4)), v_fsub32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)(v6 + 16), ((uint128_t)(uint32_t)(v2 >> 32) << 96) | (((uint128_t)(uint32_t)(v2 >> 32) << 64) | (((uint64_t)(uint32_t)(v2 >> 32) << 32) | (uint32_t)(v2 >> 32)))), v_fmul32x4(*(uint128_u *)v6, ((uint128_t)(uint32_t)v2 << 96) | (((uint128_t)(uint32_t)v2 << 64) | (((uint64_t)(uint32_t)v2 << 32) | (uint32_t)v2)))), v_fmul32x4(*(uint128_u *)(v6 + 32), ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1)))), *(uint128_u *)(v6 + 48)));
        if ((((uint8_t)((int128_t)v8 < 0) << 3) | (((uint8_t)((v8 >> 95) & 1) << 2) | (((uint8_t)((v8 >> 63) & 1) << 1) | ((v8 >> 31) & 1)))) != 0) break;
        v9 = v7 + 4;
        if (v9 >= v5) {
            return 1;
        }
        v6 = v6 + 64;
        v7 = v9;
    }
    return 0;
}
