/* sub_14041d7f0 @ 0x14041d7f0
 * 248 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14041d7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041d7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d7f0_0) == 276, "");

struct s_14041d7f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d7f0_1) == 12, "");

// 0x14041d7f0 sub_14041d7f0 (248 bytes)
// likely: the result (heuristic)
int32_t sub_14041d7f0(struct s_14041d7f0_0 *a1, struct s_14041d7f0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3;
    uint128_t v5, v8, v9, v10;
    void *v6;
    int32_t v11;

    *(uint32_u *)a4 = 1;
    v1 = a2->f0x8_32;
    v2 = a2->f0x0_64;
    v3 = a1->f0x100_64;
    v4 = *(uint32_u *)a3;
    v5 = ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4));
    if ((int32_t)a1->f0x110_32 < 1) {
        return 1;
    }
    v6 = (void *)((v3 == 0 ? (uint64_t)a1 + 128 : 0) | v3);
    v7 = 0;
    for (;;) {
        v8 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)(v6 + 16), ((uint128_t)(uint32_t)(v2 >> 32) << 96) | (((uint128_t)(uint32_t)(v2 >> 32) << 64) | (((uint64_t)(uint32_t)(v2 >> 32) << 32) | (uint32_t)(v2 >> 32)))), v_fmul32x4(*(uint128_u *)v6, ((uint128_t)(uint32_t)v2 << 96) | (((uint128_t)(uint32_t)v2 << 64) | (((uint64_t)(uint32_t)v2 << 32) | (uint32_t)v2)))), v_fmul32x4(*(uint128_u *)(v6 + 32), ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1)))), *(uint128_u *)(v6 + 48));
        v9 = v_fcmp_olt32x4(v5, v8);
        if ((((uint8_t)((int128_t)v9 < 0) << 3) | (((uint8_t)((v9 >> 95) & 1) << 2) | (((uint8_t)((v9 >> 63) & 1) << 1) | ((v9 >> 31) & 1)))) != 0) break;
        v10 = v_fcmp_olt32x4(v_fsub32x4(0, v5), v8);
        if ((((uint8_t)((int128_t)v10 < 0) << 3) | (((uint8_t)((v10 >> 95) & 1) << 2) | (((uint8_t)((v10 >> 63) & 1) << 1) | ((v10 >> 31) & 1)))) != 0) {
            *(uint32_u *)a4 = 0;
        }
        v11 = v7 + 4;
        if (v11 >= (int32_t)a1->f0x110_32) {
            return 1;
        }
        v6 = v6 + 64;
        v7 = v11;
    }
    *(uint32_u *)a4 = 0;
    return 0;
}
