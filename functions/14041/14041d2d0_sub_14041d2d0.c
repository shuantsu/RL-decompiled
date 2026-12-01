/* sub_14041d2d0 @ 0x14041d2d0
 * 356 bytes, 7 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f34e0 g_1424f34e0 read 16
 * interface:
 *   signature: i32@rax sub_14041d2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140412650_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14041d2d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d2d0_1) == 12, "");

struct s_14041d2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d2d0_0) == 276, "");

struct s_14041d2d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d2d0_2) == 12, "");

struct s_14041d2d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d2d0_3) == 12, "");

// 0x14041d2d0 sub_14041d2d0 (356 bytes)
// likely: the result (heuristic)
int32_t sub_14041d2d0(struct s_14041d2d0_0 *a1, struct s_14041d2d0_1 *a2, struct s_14041d2d0_2 *a3, struct s_14041d2d0_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v8, v9, v10, v11;
    int32_t v4, v12;
    void *v6;
    uint32_t v7;

    v1 = a1->f0x100_64;
    v2 = *(uint128_u *)&g_1424f34e0;
    v3 = v_fadd32x4(((uint128_t)(((uint64_t)0x3f800000 << 32) | a2->f0x8_32) << 64) | a2->f0x0_64, ((uint128_t)(((uint64_t)0x3f800000 << 32) | a3->f0x8_32) << 64) | a3->f0x0_64);
    v4 = a1->f0x110_32;
    v5 = (((uint128_t)(((uint64_t)0x3f800000 << 32) | a4->f0x8_32) << 64) | a4->f0x0_64) & v2;
    if (v4 < 1) {
        return 1;
    }
    v6 = (void *)((v1 == 0 ? (uint64_t)a1 + 128 : 0) | v1);
    v7 = 0;
    for (;;) {
        v8 = *(uint128_u *)v6;
        v9 = *(uint128_u *)(v6 + 16);
        v10 = *(uint128_u *)(v6 + 32);
        v11 = v_fcmp_olt32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v9 & v2, v_shuffle32x4(v5, v5, 1, 1, 5, 5)), v_fmul32x4(v8 & v2, v_shuffle32x4(v5, v5, 0, 0, 4, 4))), v_fmul32x4(v10 & v2, v_shuffle32x4(v5, v5, 2, 2, 6, 6))), v_fsub32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v9, v_shuffle32x4(v3, v3, 1, 1, 5, 5)), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 4, 4))), v_fmul32x4(v10, v_shuffle32x4(v3, v3, 2, 2, 6, 6))), *(uint128_u *)(v6 + 48)));
        if ((((uint8_t)((int128_t)v11 < 0) << 3) | (((uint8_t)((v11 >> 95) & 1) << 2) | (((uint8_t)((v11 >> 63) & 1) << 1) | ((v11 >> 31) & 1)))) != 0) break;
        v12 = v7 + 4;
        if (v12 >= v4) {
            return 1;
        }
        v6 = v6 + 64;
        v7 = v12;
    }
    return 0;
}
