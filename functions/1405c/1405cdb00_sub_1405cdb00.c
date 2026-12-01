/* sub_1405cdb00 @ 0x1405cdb00
 * 814 bytes, 5 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cdb96 sub_14036c520
 *   0x1405cdbae sub_14036c520
 *   0x1405cdda7 sub_1403886e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_1405cdb00(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_1405cdb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1405cdb00_32 * */
    uint8_t _pad_0xe8[240];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[28];
    uint64_t f0x1fc_64;
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdb00_0) == 520, "");

struct s_1405cdb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdb00_32) == 252, "");

struct s_1405cdb00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdb00_33) == 12, "");

// 0x1405cdb00 sub_1405cdb00 (814 bytes)
// likely: that there is no result (heuristic)
void sub_1405cdb00(struct s_1405cdb00_0 *a1)
{
    struct s_1405cdb00_32 *v1;
    uint128_t v2, v6, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1405cdb00_33 *v37;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1405cdb00_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((v1->f0xf8_32 & 0x100) == 0 && a1->f0x1d8_64 == 0) {
            sub_14036c520(&local_128, (void *)a1 + 156, &g_1423e7980);
            sub_14036c520(&local_188, (void *)v1 + 156, &g_1423e7980);
            v2 = local_128;
            v3 = local_174;
            v4 = local_158;
            v5 = local_164;
            v6 = local_17c;
            v7 = local_188;
            v8 = local_178;
            v9 = local_168;
            v10 = local_184;
            v11 = local_154;
            v12 = local_160;
            v13 = local_150;
            v14 = local_15c;
            v15 = local_14c;
            local_148 = local_180;
            v16 = insert128((uint128_t)(((uint64_t)v7 << 32) | 0), v8, 0, 32);
            v17 = insert128((uint128_t)(((uint64_t)v10 << 32) | 0), v3, 0, 32);
            v18 = insert128(v_shuffle32x4(v16, v16, 2, 1, 4, 7), v9, 0, 32);
            v19 = insert128(v_shuffle32x4(v17, v17, 2, 1, 4, 7), v5, 0, 32);
            v20 = insert128(v_shuffle32x4(v18, v18, 3, 1, 6, 4), v4, 0, 32);
            v21 = local_148;
            v22 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), local_170, 0, 32);
            local_138 = v6;
            v23 = local_138;
            v24 = insert128(v_shuffle32x4(v23, v23, 1, 0, 6, 7), local_16c, 0, 32);
            v25 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), v12, 0, 32);
            v26 = insert128(v_shuffle32x4(v24, v24, 2, 1, 4, 7), v14, 0, 32);
            v27 = insert128(v_shuffle32x4(v19, v19, 3, 1, 6, 4), v11, 0, 32);
            v28 = insert128(v_shuffle32x4(v25, v25, 3, 1, 6, 4), v13, 0, 32);
            v29 = v_shuffle32x4(v27, v27, 1, 2, 7, 4);
            v30 = insert128(v_shuffle32x4(v26, v26, 3, 1, 6, 4), v15, 0, 32);
            v31 = v_shuffle32x4(v20, v20, 1, 2, 7, 4);
            v32 = v_shuffle32x4(v28, v28, 1, 2, 7, 4);
            v33 = v_shuffle32x4(v30, v30, 1, 2, 7, 4);
            v34 = local_118;
            local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v33));
            v35 = local_108;
            local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v33));
            v36 = local_f8;
            local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v33));
            local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v33));
            v37 = (struct s_1405cdb00_33 *)sub_1403886e0(&local_e8, &local_148);
            a1->f0x1fc_64 = v37->f0x0_64;
            a1->f0x204_32 = v37->f0x8_32;
        }
    }
    return;
}
