/* sub_1408ad010 @ 0x1408ad010
 * 1507 bytes, 17 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ad523 sub_1403963c0
 *   0x1408ad561 sub_1403963c0
 *   0x1408ad59f sub_1403963c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd54d0 u"BuildMatrixFromVectors : Bad Determinant (%f)"
 *   0x141cd5530 u"Vec1: %d (%f %f %f)"
 *   0x141cd5558 u"Vec2: %d (%f %f %f)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i64@rax sub_1408ad010(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ad010_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad010_2) == 12, "");

struct s_1408ad010_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad010_0) == 64, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ad010_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad010_32) == 12, "");

// 0x1408ad010 sub_1408ad010 (1507 bytes)
// likely: the result (heuristic)
struct s_1408ad010_0 *sub_1408ad010(struct s_1408ad010_0 *a1, uint8_t a2, struct s_1408ad010_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1408ad010_32 *v1;
    uint128_t v2, v7, v8, v20;
    float v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = (struct s_1408ad010_32 *)a5;
    v2 = *(uint128_u *)&g_1422b4c00;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x0_f32;
    v5 = a3->f0x8_f32;
    v6 = v1->f0x8_f32;
    *(uint128_u *)a1 = *(uint128_u *)&g_1422b4bf0;
    v7 = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)&a1->f0x10_32 = v2;
    v8 = *(uint128_u *)&g_1422b4c20;
    *(uint128_u *)&a1->f0x20_32 = v7;
    local_c4 = as_u32(v3);
    *(uint128_u *)&a1->f0x30_32 = v8;
    if (a2 != 1) {
        v9 = v1->f0x0_f32;
        v10 = v1->f0x4_f32;
        v11 = v5 * v10;
        v12 = v4 * v6;
        v13 = v3 * v9;
        v14 = v3 * v6;
        v15 = v5 * v9;
        v16 = v4 * v10;
        if (a2 != 2) {
            a1->f0x20_f32 = v4;
            a1->f0x24_f32 = v3;
            a1->f0x28_f32 = v5;
            if (a4 != 1) {
                v17 = v12 - v15;
                a1->f0x10_f32 = v9;
                a1->f0x14_f32 = v10;
                v18 = v11 - v14;
                a1->f0x18_f32 = v6;
                local_c8 = as_u32(v9);
                a1->f0x4_f32 = v17;
                local_c4 = as_u32(v17);
                a1->f0x0_f32 = v18;
                v19 = v13 - v16;
                v20 = (uint128_t)as_u32(v10);
                a1->f0x8_f32 = v19;
                v21 = v5;
                v22 = v4;
                v23 = v9;
                v4 = v18;
                v24 = v3;
                v3 = v17;
            } else {
                v23 = v14 - v11;
                a1->f0x0_f32 = v9;
                v25 = v16 - v13;
                a1->f0x4_f32 = v10;
                v26 = v15 - v12;
                a1->f0x8_f32 = v6;
                local_c4 = as_u32(v10);
                local_c8 = as_u32(v23);
                a1->f0x10_f32 = v23;
                a1->f0x14_f32 = v26;
                a1->f0x18_f32 = v25;
                v21 = v5;
                v19 = v6;
                v20 = (uint128_t)as_u32(v26);
                v22 = v4;
                v4 = v9;
                v24 = v3;
                v6 = v25;
                v3 = v10;
            }
        } else {
            a1->f0x10_f32 = v4;
            a1->f0x14_f32 = v3;
            a1->f0x18_f32 = v5;
            if (a4 != 1) {
                v27 = v14 - v11;
                a1->f0x24_f32 = v10;
                a1->f0x20_f32 = v9;
                a1->f0x28_f32 = v6;
                v19 = v16 - v13;
                v21 = v6;
                v22 = v9;
                v24 = v10;
                v9 = v27;
                v10 = v15 - v12;
            } else {
                v22 = v11 - v14;
                v21 = v13 - v16;
                v24 = v12 - v15;
                a1->f0x20_f32 = v22;
                a1->f0x28_f32 = v21;
                a1->f0x24_f32 = v24;
                v19 = v6;
                v27 = v9;
            }
            a1->f0x0_f32 = v9;
            a1->f0x4_f32 = v10;
            local_c4 = as_u32(v10);
            local_c8 = as_u32(v4);
            v20 = (uint128_t)as_u32(v3);
            a1->f0x8_f32 = v19;
            v6 = v5;
            v23 = v4;
            v3 = v10;
            v4 = v27;
        }
    } else {
        v28 = v1->f0x0_f32;
        v29 = v1->f0x4_f32;
        v30 = v28 * v3;
        v31 = v29 * v5;
        v32 = v28 * v5;
        v33 = v29 * v4;
        a1->f0x0_f32 = v4;
        a1->f0x4_f32 = v3;
        a1->f0x8_f32 = v5;
        v34 = v6 * v4;
        v35 = v6 * v3;
        if (a4 != 2) {
            v23 = v31 - v35;
            a1->f0x20_f32 = v28;
            a1->f0x24_f32 = v29;
            a1->f0x28_f32 = v6;
            local_c8 = as_u32(v23);
            v20 = (uint128_t)as_u32(v34 - v32);
            v21 = v6;
            v22 = v28;
            v24 = v29;
            v28 = v23;
            v6 = v30 - v33;
        } else {
            v24 = v32 - v34;
            local_c8 = as_u32(v28);
            v22 = v35 - v31;
            v21 = v33 - v30;
            a1->f0x20_f32 = v22;
            a1->f0x24_f32 = v24;
            a1->f0x28_f32 = v21;
            v20 = (uint128_t)as_u32(v29);
            v23 = v28;
        }
        a1->f0x10_f32 = v28;
        a1->f0x14_32 = v20;
        a1->f0x18_f32 = v6;
        v19 = v5;
    }
    v36 = a1->f0x1c_f32;
    v37 = a1->f0xc_f32;
    v38 = a1->f0x2c_f32;
    v39 = a1->f0x3c_f32;
    v40 = a1->f0x38_f32;
    v41 = v36 * v19 - v37 * v6;
    v42 = v38 * v19 - v37 * v21;
    v43 = v38 * v6 - v36 * v21;
    v44 = a1->f0x34_f32;
    v45 = v39 * v19 - v40 * v37;
    v46 = v39 * v21 - v40 * v38;
    v47 = v39 * v6 - v40 * v36;
    v48 = (as_f32((uint32_t)v20) * v46 - v47 * v24 + v44 * v43) * v4 - (v46 * v3 - v45 * v24 + v44 * v42) * v23 + (v47 * v3 - as_f32((uint32_t)v20) * v45 + v44 * v41) * v22 - (v43 * v3 - as_f32((uint32_t)v20) * v42 + v41 * v24) * a1->f0x30_f32;
    if (0.0f >= v48) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"BuildMatrixFromVectors : Bad Determinant (%f)", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v20, as_u32((as_f32((uint32_t)v20) * v21 - v6 * v24) * v4 - (v21 * v3 - v19 * v24) * v23 + (v6 * v3 - v19 * as_f32((uint32_t)v20)) * v22), 0, 32)), insert128(v20, as_u32(v48), 0, 32)) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Vec1: %d (%f %f %f)", a2, (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x0_32), (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x4_32), (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x8_32)) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Vec2: %d (%f %f %f)", a4, (uint64_t)v_fconvert32to64x2((uint64_t)v1->f0x0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v1->f0x4_32), (uint64_t)v_fconvert32to64x2((uint64_t)v1->f0x8_32)) /* likely */;
    }
    return a1;
}
