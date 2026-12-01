/* sub_140368d30 @ 0x140368d30
 * 526 bytes, 3 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140368d78 (indirect)
 *   0x140368d99 (indirect)
 *   0x140368dc4 (indirect)
 *   0x140368dda sub_14036c520
 *   0x140368df0 sub_14036c520
 *   0x140368f07 sub_1403886e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140368d30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140368d30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368d30_2) == 12, "");

struct s_140368d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368d30_1) == 48, "");

struct s_140368d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368d30_32) == 12, "");

// 0x140368d30 sub_140368d30 (526 bytes)
// likely: that there is no result (heuristic)
void sub_140368d30(uint64_t a1, struct s_140368d30_1 *a2, struct s_140368d30_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_140368d30_32 *v16;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_e8) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_d8) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    sub_14036c520(&local_78, local_e8, &g_1423e7980);
    sub_14036c520(&local_c8, local_d8, &g_1423e7980);
    v8 = local_78;
    v9 = local_c8;
    v10 = local_b8;
    v11 = local_a8;
    v12 = local_98;
    v13 = local_68;
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v12));
    v14 = local_58;
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v12));
    v15 = local_48;
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v12));
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v12));
    v16 = (struct s_140368d30_32 *)sub_1403886e0(&local_c8, local_88);
    a3->f0x0_64 = v16->f0x0_64;
    a3->f0x8_32 = v16->f0x8_32;
    return;
}
