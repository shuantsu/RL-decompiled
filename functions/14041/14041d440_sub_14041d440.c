/* sub_14041d440 @ 0x14041d440
 * 343 bytes, 7 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f34e0 g_1424f34e0 read 16
 * interface:
 *   signature: i32@rax sub_14041d440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041d440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d440_1) == 12, "");

struct s_14041d440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d440_0) == 276, "");

struct s_14041d440_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d440_2) == 12, "");

// 0x14041d440 sub_14041d440 (343 bytes)
// likely: the result (heuristic)
int32_t sub_14041d440(struct s_14041d440_0 *a1, struct s_14041d440_1 *a2, struct s_14041d440_2 *a3)
{
    uint32_t v1, v8;
    uint64_t v2, v5;
    int32_t v3, v13;
    uint128_t v4, v6, v9, v10, v11, v12;
    void *v7;

    v1 = a2->f0x8_32;
    v2 = a1->f0x100_64;
    v3 = a1->f0x110_32;
    v4 = *(uint128_u *)&g_1424f34e0;
    v5 = a2->f0x0_64;
    v6 = (((uint128_t)(((uint64_t)0x3f800000 << 32) | a3->f0x8_32) << 64) | a3->f0x0_64) & v4;
    if (v3 < 1) {
        return 1;
    }
    v7 = (void *)((v2 == 0 ? (uint64_t)a1 + 128 : 0) | v2);
    v8 = 0;
    for (;;) {
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_u *)(v7 + 16);
        v11 = *(uint128_u *)(v7 + 32);
        v12 = v_fcmp_olt32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v10 & v4, v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v_fmul32x4(v9 & v4, v_shuffle32x4(v6, v6, 0, 0, 4, 4))), v_fmul32x4(v11 & v4, v_shuffle32x4(v6, v6, 2, 2, 6, 6))), v_fsub32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v10, ((uint128_t)(uint32_t)(v5 >> 32) << 96) | (((uint128_t)(uint32_t)(v5 >> 32) << 64) | (((uint64_t)(uint32_t)(v5 >> 32) << 32) | (uint32_t)(v5 >> 32)))), v_fmul32x4(v9, ((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)))), v_fmul32x4(v11, ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1)))), *(uint128_u *)(v7 + 48)));
        if ((((uint8_t)((int128_t)v12 < 0) << 3) | (((uint8_t)((v12 >> 95) & 1) << 2) | (((uint8_t)((v12 >> 63) & 1) << 1) | ((v12 >> 31) & 1)))) != 0) break;
        v13 = v8 + 4;
        if (v13 >= v3) {
            return 1;
        }
        v7 = v7 + 64;
        v8 = v13;
    }
    return 0;
}
