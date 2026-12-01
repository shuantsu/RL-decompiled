/* sub_1408d2b10 @ 0x1408d2b10
 * 877 bytes, 3 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d2b83 (indirect)
 *   0x1408d2bde sub_14036c520
 *   0x1408d2cf8 sub_140375a70
 *   0x1408d2e21 sub_1403886e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_1408d2b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d2b10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d2b10_2) == 12, "");

struct s_1408d2b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408d2b10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d2b10_0) == 648, "");

struct s_1408d2b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d2b10_1) == 48, "");

struct s_1408d2b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d2b10_32) == 188, "");

struct s_1408d2b10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d2b10_33) == 12, "");

// 0x1408d2b10 sub_1408d2b10 (877 bytes)
// likely: that there is no result (heuristic)
void sub_1408d2b10(struct s_1408d2b10_0 *a1, struct s_1408d2b10_1 *a2, struct s_1408d2b10_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1408d2b10_32 *v4;
    uint32_t v5, v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_1408d2b10_33 *v23;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_1408d2b10_32 *)a1->f0x280_64;
    v5 = v4->f0xb0_32;
    v6 = v4->f0xb4_32;
    v7 = v4->f0xb8_32;
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    sub_14036c520(&local_168, (void *)v4 + 188, &g_1423e7980);
    v8 = local_158;
    v9 = local_168;
    v10 = local_148;
    v11 = local_138;
    v12 = insert128(*(uint128_u *)local_f8, v5, 0, 32);
    v13 = v_fmul32x4(0, v11);
    v14 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), v6, 0, 32);
    v15 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), v7, 0, 32);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v17 = v_fmul32x4(0, v9);
    v18 = sub_140375a70(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), v17), v_fmul32x4(0, v10)), v13), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v8), v17), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10)), v13), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v8), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v10)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v11)));
    v19 = *(uint128_u *)((void *)a1 + 224);
    v20 = *(uint128_u *)((void *)a1 + 208);
    v21 = *(uint128_u *)((void *)a1 + 240);
    v22 = *(uint128_u *)((void *)a1 + 256);
    local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v22));
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), v22));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), v22));
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 0, 0, 4, 4), v20), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5), v19)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), v22));
    v23 = (struct s_1408d2b10_33 *)sub_1403886e0(&local_e8, local_178);
    a3->f0x0_64 = v23->f0x0_64;
    a3->f0x8_32 = v23->f0x8_32;
    return;
}
