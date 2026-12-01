/* sub_1407c4f70 @ 0x1407c4f70
 * 411 bytes, 10 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c50b6 sub_1407c9970
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dc050 g_1422dc050 read 16
 *   0x1424fe150 g_1424fe150 read 16
 *   0x1424fe160 g_1424fe160 read 16
 * interface:
 *   signature: i32@rax sub_1407c4f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407c9970_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407c4f70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c4f70_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4f70_2) == 12, "");

struct s_1407c9970_2; /* likely: accessed elsewhere (types.h) */

struct s_1407c9970_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c4f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4f70_32) == 12, "");

// 0x1407c4f70 sub_1407c4f70 (411 bytes)
// likely: the result (heuristic)
int32_t sub_1407c4f70(struct s_1407c9970_1 *a1, struct s_1407c9970_2 *a2, struct s_1407c4f70_2 *a3)
{
    struct s_1407c4f70_32 *v1;
    int32_t v2;
    uint64_t v3, v8;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    int64_t v5;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_1407c4f70_32 *)a3->f0x0_64;
    *(uint64_u *)local_a8 = v1->f0x0_64;
    *(uint32_u *)&local_a8[8] = v1->f0x8_32;
    v2 = a3->f0x8_32 - 1;
    if (v2 < 2) {
        return 0;
    }
    v3 = (int64_t)v2 * 12;
    v4 = *(uint128_u *)&g_1424fe160;
    v5 = v2;
    do {
        v6 = *(uint128_u *)a2;
        v7 = *(uint128_u *)local_a8;
        v8 = v3 + a3->f0x0_64;
        v9 = *(uint128_u *)a1;
        *(uint64_u *)local_98 = *(uint64_u *)v8;
        v10 = v7 & v4;
        *(uint32_u *)&local_98[8] = *(uint32_u *)(v8 + 8);
        v11 = v9 & v4;
        v12 = *(uint128_u *)local_98;
        *(uint64_u *)local_88 = *(uint64_u *)(v8 - 12);
        v13 = v12 & v4;
        v14 = v_fadd32x4(v_shuffle32x4(v6, insert128(*(uint128_u *)&g_1424fe150, (uint64_t)(v6 >> 64), 0, 64), 0, 1, 4, 7), *(uint128_u *)&g_1422dc050);
        *(uint32_u *)&local_88[8] = *(uint32_u *)(v8 - 4);
        v15 = *(uint128_u *)local_88 & v4;
        v16 = v_fcmp_olt32x4(v_fadd32x4(v14, v11), v_fmin_x86_32x4(v_fmin_x86_32x4(v10, v13), v15));
        if ((((uint8_t)((int128_t)v16 < 0) << 3) | (((uint8_t)((v16 >> 95) & 1) << 2) | (((uint8_t)((v16 >> 63) & 1) << 1) | ((v16 >> 31) & 1)))) != 0 || (v17 = v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v10, v13), v15), v_fsub32x4(v11, v14)), (((uint8_t)((int128_t)v17 < 0) << 3) | (((uint8_t)((v17 >> 95) & 1) << 2) | (((uint8_t)((v17 >> 63) & 1) << 1) | ((v17 >> 31) & 1)))) != 0)) goto continue_b6;
        local_68 = 0;
        local_60 = (uint64_t)local_a8;
        local_58 = (uint64_t)local_98;
        local_50 = (uint64_t)local_88;
        local_78 = u128(0x47c3500000000000, 0x0);
        if ((uint32_t)sub_1407c9970(&local_78, a1, a2) != 0) {
            return 1;
        }
        v4 = *(uint128_u *)&g_1424fe160;
    continue_b6:
        v5 = v5 - 1;
        v3 = v3 - 12;
    } while (v5 > 1);
    return 0;
}
