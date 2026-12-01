/* sub_140285880 @ 0x140285880
 * 1435 bytes, 20 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140285c4e (indirect)
 *   0x140285c69 (indirect)
 *   0x140285c83 (indirect)
 *   0x140285d31 (indirect)
 *   0x140285d68 (indirect)
 *   0x140285d7c (indirect)
 *   0x140285da3 (indirect)
 *   0x140285dcc __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423afe20 g_1423afe20 read 8
 * interface:
 *   signature: void sub_140285880(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140285880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140285880_32 * */
    uint64_t f0x8_64; /* struct s_140285880_34 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_140285880_35 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285880_0) == 56, "");

struct s_140285880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140285880_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285880_32) == 32, "");

struct s_140285880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285880_33) == 48, "");

struct s_140285880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285880_34) == 32, "");

struct s_140285880_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140285880_36 * */
    uint64_t f0x18_64; /* struct s_140285880_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285880_35) == 32, "");

struct s_140285880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285880_36) == 24, "");

// 0x140285880 sub_140285880 (1435 bytes)
// likely: that there is no result (heuristic)
void sub_140285880(struct s_140285880_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v9, v53, v56, v58, v60, v61;
    struct s_140285880_32 *v2, *v55;
    void *v3, *v49, *v52, *v57, *v59, *v66;
    uint128_t v4, v5, v6, v7, v20, v21, v25, v29, v31, v32, v33, v34, v35, v37, v39, v40, v41, v43, v44,
        v46, v47;
    struct s_140285880_33 *v8;
    float v10, v11, v12, v14, v15, v16, v17, v18, v19, v22, v23, v24, v26, v27, v28, v30, v36, v38, v42,
        v45, v48, v50;
    uint32_t v13;
    struct s_140285880_34 *v51;
    uint8_t v54;
    struct s_140285880_35 *v62, *v64, *v65, *v67;
    struct s_140285880_36 *v63;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;

    v1 = a3;
    v2 = (struct s_140285880_32 *)a1->f0x0_64;
    *(uint32_u *)&local_188[12] = 0;
    v3 = (void *)v2->f0x18_64;
    v4 = *(uint128_u *)v3;
    *(uint128_u *)local_1c8 = v4;
    v5 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    *(uint128_u *)local_1f8 = *(uint128_u *)(v3 + 16);
    v6 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    *(uint128_u *)local_1e8 = *(uint128_u *)(v3 + 32);
    v7 = *(uint128_u *)(v3 + 48);
    v8 = (struct s_140285880_33 *)v2->f0x8_64;
    local_1b8 = v6;
    local_1a8 = v7;
    v9 = v8->f0x28_64 + v1 * 96;
    v10 = *(float_u *)v9;
    v11 = *(float_u *)(v9 + 4);
    v12 = *(float_u *)(v9 + 16);
    v13 = *(uint32_u *)(v9 + 56);
    v14 = *(float_u *)(v9 + 32);
    v15 = *(float_u *)(v9 + 20);
    v16 = *(float_u *)(v9 + 8);
    v17 = *(float_u *)(v9 + 36);
    v18 = *(float_u *)(v9 + 24);
    v19 = *(float_u *)(v9 + 40);
    local_208 = *(uint32_u *)(v9 + 52);
    local_20c = *(uint32_u *)(v9 + 48);
    local_204 = v13;
    local_214 = as_u32(v16);
    *(uint128_u *)local_1d8 = v5;
    local_218 = as_u32(v10);
    local_210 = as_u32(v11);
    v20 = *(uint128_u *)local_1f8;
    v21 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    v22 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 2, 2, 6, 6));
    local_198 = v21;
    v23 = as_f32(local_214);
    *(uint32_u *)&local_178[12] = 0;
    *(uint32_u *)&local_168[12] = 0;
    v24 = v23 * as_f32((uint32_t)*(uint128_u *)local_1f8) + v18 * as_f32((uint32_t)v21) + v19 * v22;
    v25 = *(uint128_u *)local_1e8;
    v26 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 5, 5));
    v27 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 2, 2, 6, 6));
    v28 = as_f32(local_210) * as_f32((uint32_t)v25);
    local_218 = as_u32(as_f32(local_218) * as_f32((uint32_t)v25) + v12 * v26 + v14 * v27);
    v29 = insert128(*(uint128_u *)local_188, as_u32(v10 * as_f32((uint32_t)v4) + v12 * as_f32((uint32_t)v5) + v14 * as_f32((uint32_t)v6)), 0, 32);
    v30 = as_f32(local_214);
    v31 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), as_u32(v11 * as_f32((uint32_t)v4) + v15 * as_f32((uint32_t)v5) + v17 * as_f32((uint32_t)v6)), 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), as_u32(v16 * as_f32((uint32_t)v4) + v18 * as_f32((uint32_t)v5) + v19 * as_f32((uint32_t)v6)), 0, 32);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v34 = *(uint128_u *)local_178;
    *(uint128_u *)local_188 = v33;
    v35 = insert128(v34, as_u32(v10 * as_f32((uint32_t)v20) + v12 * as_f32((uint32_t)v21) + v14 * v22), 0, 32);
    v36 = as_f32(local_204);
    local_158 = v33;
    v37 = insert128(v_shuffle32x4(v35, v35, 1, 0, 6, 7), as_u32(v11 * as_f32((uint32_t)v20) + v15 * as_f32((uint32_t)v21) + v17 * v22), 0, 32);
    v38 = as_f32((uint32_t)*(uint128_u *)local_1c8);
    v39 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v24), 0, 32);
    v40 = insert128(*(uint128_u *)local_168, local_218, 0, 32);
    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v42 = as_f32(local_208);
    v43 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), as_u32(v28 + v15 * v26 + v17 * v27), 0, 32);
    *(uint128_u *)local_178 = v41;
    v44 = local_1a8;
    local_148 = v41;
    v45 = as_f32(local_20c);
    v46 = insert128(v_shuffle32x4(v43, v43, 2, 1, 4, 7), as_u32(v30 * as_f32((uint32_t)v25) + v18 * v26 + v19 * v27), 0, 32);
    v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    *(uint128_u *)local_168 = v47;
    local_138 = v47;
    v48 = v38 * v45 + as_f32((uint32_t)*(uint128_u *)local_1d8) * v42 + as_f32((uint32_t)local_1b8) * v36 + as_f32((uint32_t)v44);
    v49 = *(ptr_u *)a2;
    v50 = as_f32((uint32_t)local_198) * v42;
    local_11c = 0;
    local_128 = as_u32(v48);
    local_124 = as_u32(as_f32((uint32_t)*(uint128_u *)local_1f8) * v45 + v50 + v22 * v36 + as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 5, 5)));
    local_120 = as_u32(as_f32((uint32_t)v25) * v45 + v26 * v42 + v27 * v36 + as_f32((uint32_t)v_shuffle32x4(v44, v44, 2, 2, 6, 6)));
    VTCALL(v49, 1)(a2, &local_158, local_1f8, local_1e8) /* likely */;
    v51 = (struct s_140285880_34 *)a1->f0x8_64;
    v52 = (void *)v51->f0x8_64;
    VCALL(v52, 1)(v52, v51->f0x18_64, local_1c8, local_1d8) /* likely */;
    v53 = *(uint64_u *)&g_1423afe20;
    if (v53 != 0) {
        v53 = ((fn_t)v53)(*(uint64_u *)(a1->f0x8_64 + 8), a2) /* likely */;
        if ((uint8_t)v53 == 0) {
            return;
        }
    }
    if (*(float_u *)local_1f8 > *(float_u *)local_1d8 || *(float_u *)local_1c8 > *(float_u *)local_1e8) {
        v54 = 0;
    } else {
        v54 = 1;
    }
    if (*(float_u *)&local_1f8[8] > *(float_u *)&local_1d8[8] || *(float_u *)&local_1c8[8] > *(float_u *)&local_1e8[8]) {
        v54 = 0;
    }
    if (*(float_u *)&local_1f8[4] > *(float_u *)&local_1d8[4]) {
        return;
    }
    if (*(float_u *)&local_1c8[4] > *(float_u *)&local_1e8[4] || v54 == 0) {
        return;
    }
    v55 = (struct s_140285880_32 *)a1->f0x0_64;
    v56 = v55->f0x10_64;
    *(ptr_u *)local_188 = v55;
    *(ptr_u *)&local_178[8] = &local_158;
    v57 = (void *)a1->f0x28_64;
    *(ptr_u *)&local_188[8] = a2;
    *(uint64_u *)local_178 = v56;
    *(uint32_u *)local_168 = 0xffffffff;
    *(uint32_u *)&local_168[4] = a3;
    v58 = v1 << 3;
    if (*(uint64_u *)(v57 + v58) == 0) {
        v59 = (void *)a1->f0x10_64;
        v60 = VCALL(v59, 1)(v59, local_188, a1->f0x8_64, a1->f0x30_64) /* likely */;
        *(uint64_u *)(a1->f0x28_64 + v58) = v60;
    }
    v61 = (uint32_t)a3;
    v62 = (struct s_140285880_35 *)a1->f0x20_64;
    v63 = (struct s_140285880_36 *)v62->f0x10_64;
    if (v63->f0x10_64 != *(uint64_u *)(a1->f0x0_64 + 16)) {
        v63 = (struct s_140285880_36 *)v62->f0x18_64;
        v62->f0x18_64 = (uint64_t)local_188;
        v64 = (struct s_140285880_35 *)a1->f0x20_64;
        VCALL(v64, 2)(v64, 0xffffffff, v61, v62) /* likely */;
    } else {
        v62->f0x10_64 = (uint64_t)local_188;
        v65 = (struct s_140285880_35 *)a1->f0x20_64;
        VCALL(v65, 1)(v65, 0xffffffff, v61, v62) /* likely */;
    }
    v66 = *(ptr_u *)(a1->f0x28_64 + v58);
    VCALL(v66, 1)(v66, local_188, a1->f0x8_64, a1->f0x18_64, a1->f0x20_64) /* likely */;
    v67 = (struct s_140285880_35 *)a1->f0x20_64;
    if (*(uint64_u *)(v67->f0x10_64 + 16) != *(uint64_u *)(a1->f0x0_64 + 16)) {
        v67->f0x18_64 = (uint64_t)v63;
        return;
    }
    v67->f0x10_64 = (uint64_t)v63;
    return;
}
