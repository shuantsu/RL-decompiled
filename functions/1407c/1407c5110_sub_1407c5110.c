/* sub_1407c5110 @ 0x1407c5110
 * 364 bytes, 10 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c522a sub_1407c9970
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dc050 g_1422dc050 read 16
 *   0x1424fe150 g_1424fe150 read 16
 *   0x1424fe160 g_1424fe160 read 16
 * interface:
 *   signature: i32@rax sub_1407c5110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407c9970_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407c5110_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c5110_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5110_2) == 28, "");

struct s_1407c9970_2; /* likely: accessed elsewhere (types.h) */

struct s_1407c9970_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c5110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5110_32) == 104, "");

// 0x1407c5110 sub_1407c5110 (364 bytes)
// likely: the result (heuristic)
int32_t sub_1407c5110(struct s_1407c9970_1 *a1, struct s_1407c9970_2 *a2, struct s_1407c5110_2 *a3)
{
    uint64_t v1, v7, v10, v11;
    int32_t v2;
    uint128_t v3, v5, v8, v9, v12, v13, v14, v15, v16;
    int64_t v4;
    void *v6;
    uint128_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (uint64_t)*(uint16_u *)a3->f0x10_64 * 56 + *(uint64_u *)(a3->f0x0_64 + 96);
    v2 = a3->f0x18_32 - 1;
    if (v2 < 2) {
        return 0;
    }
    v3 = *(uint128_u *)&g_1424fe160;
    v4 = v2;
    do {
        v5 = *(uint128_u *)a2;
        v6 = *(ptr_u *)(a3->f0x0_64 + 96);
        v7 = a3->f0x10_64 + (v4 << 1);
        v8 = *(uint128_u *)v1 & v3;
        v9 = *(uint128_u *)a1 & v3;
        v10 = (uint64_t)*(uint16_u *)v7 * 56 + (uint64_t)v6;
        v11 = (uint64_t)*(uint16_u *)(v7 - 2) * 56 + (uint64_t)v6;
        v12 = *(uint128_u *)v10 & v3;
        v13 = v3 & *(uint128_u *)v11;
        v14 = v_fadd32x4(v_shuffle32x4(v5, insert128(*(uint128_u *)&g_1424fe150, (uint64_t)(v5 >> 64), 0, 64), 0, 1, 4, 7), *(uint128_u *)&g_1422dc050);
        v15 = v_fcmp_olt32x4(v_fadd32x4(v14, v9), v_fmin_x86_32x4(v_fmin_x86_32x4(v8, v12), v13));
        if ((((uint8_t)((int128_t)v15 < 0) << 3) | (((uint8_t)((v15 >> 95) & 1) << 2) | (((uint8_t)((v15 >> 63) & 1) << 1) | ((v15 >> 31) & 1)))) != 0 || (v16 = v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v8, v12), v13), v_fsub32x4(v9, v14)), (((uint8_t)((int128_t)v16 < 0) << 3) | (((uint8_t)((v16 >> 95) & 1) << 2) | (((uint8_t)((v16 >> 63) & 1) << 1) | ((v16 >> 31) & 1)))) != 0)) goto continue_b6;
        local_50 = v11;
        local_68 = 0;
        local_60 = v1;
        local_78 = u128(0x47c3500000000000, 0x0);
        local_58 = v10;
        if ((uint32_t)sub_1407c9970(&local_78, a1, a2) != 0) {
            return 1;
        }
        v3 = *(uint128_u *)&g_1424fe160;
    continue_b6:
        v4 = v4 - 1;
    } while (v4 > 1);
    return 0;
}
