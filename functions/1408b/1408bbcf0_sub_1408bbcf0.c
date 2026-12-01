/* sub_1408bbcf0 @ 0x1408bbcf0
 * 476 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bbd60 sub_1403747c0
 *   0x1408bbd8b sub_1403747c0
 *   0x1408bbd9f sub_140382150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 * interface:
 *   signature: i64@rax sub_1408bbcf0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bbcf0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408bbcf0_32 * */
    uint8_t _pad_0x288[176];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbcf0_3) == 832, "");

struct s_1408bbcf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbcf0_32) == 208, "");

// 0x1408bbcf0 sub_1408bbcf0 (476 bytes)
// likely: the result (heuristic)
void *sub_1408bbcf0(uint64_t a1, void *a2, int32_t a3, struct s_1408bbcf0_3 *a4)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_1408bbcf0_32 *v4;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a4->f0x338_64;
    v2 = a3;
    local_88 = 0x3f800000;
    local_80 = 0;
    v3 = *(uint128_u *)(v1 + (v2 << 5));
    v4 = (struct s_1408bbcf0_32 *)a4->f0x280_64;
    local_58 = v3;
    v5 = *(uint128_u *)(v4->f0xc8_64 + v2 * 80 + 16);
    sub_1403747c0(&local_58, local_68, &local_88);
    local_58 = v5;
    local_88 = 0x3f800000;
    local_80 = 0;
    sub_1403747c0(&local_58, local_78, &local_88);
    sub_140382150(&local_48, local_68, local_78);
    v6 = local_48;
    v7 = v5 ^ 0x80000000;
    v8 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
    v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 3, 2, 5, 4), v_shuffle32x4(v6, v6, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v3)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 2, 3, 4, 5), v_shuffle32x4(v6, v6, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 7, 6), v_shuffle32x4(v6, v6, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
    v10 = insert128(v_shuffle32x4(v8, v8, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
    v11 = insert128(v_shuffle32x4(v10, v10, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7), 0, 32);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 7, 4);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v_shuffle32x4(v9, v9, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle32x4(v9, v9, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v9, v9, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    return a2;
}
