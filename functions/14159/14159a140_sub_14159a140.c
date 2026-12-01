/* sub_14159a140 @ 0x14159a140
 * 1340 bytes, 19 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159a1a5 sub_141613380
 *   0x14159a1b0 sub_14165ad20
 *   0x14159a1c4 sub_1413c5580
 *   0x14159a24c sub_141613380
 *   0x14159a257 sub_14165ad20
 *   0x14159a26b sub_1413c5580
 *   0x14159a39e sub_1413e4540
 *   0x14159a42b sub_1413e3ff0
 *   0x14159a481 sub_1413e3ff0
 *   0x14159a4b2 sub_1413e44c0
 *   0x14159a4ec sub_1413e3ff0
 *   0x14159a519 sub_1413e3ff0
 *   0x14159a551 sub_1413e44c0
 *   0x14159a592 sub_1413e3ff0
 *   0x14159a5b8 sub_1413e3ff0
 *   0x14159a5d5 sub_1413e44c0
 *   0x14159a5f4 sub_1413e3ff0
 *   0x14159a610 sub_1413e3ff0
 *   0x14159a619 sub_1413ccf90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14159a140(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159a140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159a140_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1413e3ff0_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a140_0) == 80, "");

struct s_14159a140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a140_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159a140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a140_33) == 28, "");

struct s_14159a140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a140_34) == 28, "");

struct s_1413e3ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

// 0x14159a140 sub_14159a140 (1340 bytes)
// likely: that there is no result (heuristic)
void sub_14159a140(struct s_14159a140_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v18, v19;
    uint128_t v9, v17, v30, v33, v37, v41, v42, v43, v44, v47, v49, v52, v53;
    struct s_1413e3ff0_0 *v10, *v25, *v34;
    float v11, v12, v15, v16, v20, v21, v22, v23, v24, v26, v27, v28, v29, v31, v32, v35, v36, v38, v39,
        v40, v45, v46, v48, v50, v51;
    struct s_141613380_2 *v54, *v58;
    struct s_14159a140_34 *v55;
    uint32_t v56, v60;
    struct s_14159a140_32 *v57;
    struct s_14159a140_33 *v59;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;

    v1 = a5;
    a5 = v1;
    v2 = a5;
    if ((v2 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v2 & 0xfffffffffffff) == 0) {
        v3 = a6;
        a5 = v3;
        v4 = a5;
        if ((v4 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v4 & 0xfffffffffffff) == 0) {
            v5 = a7;
            a5 = v5;
            v6 = a5;
            if ((v6 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v6 & 0xfffffffffffff) == 0) {
                v7 = a8;
                a5 = v7;
                v8 = a5;
                if ((v8 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v8 & 0xfffffffffffff) == 0) {
                    v9 = v7;
                } else {
                    v9 = v5;
                }
                v10 = (struct s_1413e3ff0_0 *)a1->f0x40_64;
                v11 = (float)a3;
                v12 = (float)a4;
                v13 = v_fconvert64to32x2((uint128_t)v1);
                v14 = v_fconvert64to32x2((uint128_t)v3);
                *(float_u *)&a5 = v11;
                v15 = as_f32((uint32_t)v13) + v11;
                local_e8 = as_u32(v12);
                v16 = as_f32((uint32_t)v14) + v12;
                v17 = insert128((uint128_t)v13, as_u32(v15 * 20.0f), 0, 32);
                v18 = v_fconvert64to32x2(v9);
                v19 = v_fconvert64to32x2((uint128_t)v5);
                v20 = f32_min_x86(as_f32((uint32_t)v18) * 0.5f, as_f32((uint32_t)v14) * 0.5f);
                v21 = f32_min_x86(as_f32((uint32_t)v19) * 0.5f, as_f32((uint32_t)v13) * 0.5f);
                local_d8 = as_u32(v20);
                v22 = v16 - v20;
                local_e0 = as_u32(v21);
                v23 = v15 - v21;
                v24 = v22 * 20.0f;
                local_dc = as_u32(v24);
                sub_1413e4540(v10, v17, insert128((uint128_t)v14, as_u32(v24), 0, 32));
                v25 = (struct s_1413e3ff0_0 *)a1->f0x40_64;
                v26 = v20 * 0.70710677f;
                v27 = v20 * 0.41421357f;
                v28 = v21 * 0.70710677f;
                local_d4 = as_u32(v26);
                local_d0 = as_u32(v27);
                v29 = (v26 + v22) * 20.0f;
                v30 = insert128((uint128_t)v18, as_u32((v27 + v22) * 20.0f), 0, 32);
                v31 = (v28 + v23) * 20.0f;
                v32 = (v23 + v21) * 20.0f;
                v33 = insert128((uint128_t)v13, as_u32(v32), 0, 32);
                local_c8 = as_u32(v31);
                local_c0 = as_u32(v32);
                sub_1413e3ff0(v25, v33, v30, insert128((uint128_t)v19, as_u32(v31), 0, 32), v29);
                v34 = (struct s_1413e3ff0_0 *)a1->f0x40_64;
                v35 = v21 * 0.41421357f;
                v36 = v23 * 20.0f;
                v37 = insert128((uint128_t)v13, as_u32(v36), 0, 32);
                v38 = (v22 + v20) * 20.0f;
                local_cc = as_u32(v36);
                local_e4 = as_u32(v38);
                v39 = (v35 + v23) * 20.0f;
                local_c4 = as_u32(v39);
                sub_1413e3ff0(v34, insert128((uint128_t)v19, as_u32(v39), 0, 32), insert128((uint128_t)v14, as_u32(v38), 0, 32), v37, v38);
                v40 = v21 + as_f32((uint32_t)a5);
                v41 = insert128((uint128_t)v19, as_u32(v40 * 20.0f), 0, 32);
                sub_1413e44c0(a1->f0x40_64, v41, insert128((uint128_t)v14, as_u32(v16 * 20.0f), 0, 32));
                v42 = insert128((uint128_t)v19, as_u32((v40 - v28) * 20.0f), 0, 32);
                v43 = insert128((uint128_t)v19, as_u32((v40 - v35) * 20.0f), 0, 32);
                sub_1413e3ff0(a1->f0x40_64, v43, local_e4, v42, v29);
                v44 = insert128((uint128_t)v19, as_u32((v40 - as_f32(local_e0)) * 20.0f), 0, 32);
                sub_1413e3ff0(a1->f0x40_64, v44, v30, v44, local_dc);
                v45 = as_f32(local_d8);
                v46 = v45 + as_f32(local_e8);
                v47 = (uint128_t)as_u32(as_f32((uint32_t)a5) * 20.0f);
                v48 = v46 * 20.0f;
                sub_1413e44c0(a1->f0x40_64, v47, v48);
                v49 = (uint128_t)as_u32((v46 - as_f32(local_d0)) * 20.0f);
                v50 = (v46 - as_f32(local_d4)) * 20.0f;
                sub_1413e3ff0(a1->f0x40_64, v44, v49, v42, v50);
                v51 = (v46 - v45) * 20.0f;
                sub_1413e3ff0(a1->f0x40_64, v43, v51, v41, v51);
                v52 = (uint128_t)as_u32(as_f32(local_e8) * 20.0f);
                sub_1413e44c0(a1->f0x40_64, local_cc, v52);
                sub_1413e3ff0(a1->f0x40_64, local_c4, v51, local_c8, v50);
                v53 = local_c0;
                sub_1413e3ff0(a1->f0x40_64, v53, v49, v53, v48);
                sub_1413ccf90(a1->f0x48_64);
            } else {
                v54 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_14165ad20(v54, sub_141613380(local_b8, 1508, v54));
                v55 = (struct s_14159a140_34 *)local_b0;
                v56 = v55->f0x18_32;
                v55->f0x18_32 = v56 - 1;
                if (v56 == 1) {
                    sub_1413c5580(v55);
                    return;
                }
            }
            return;
        }
        v57 = (struct s_14159a140_32 *)a1->f0x28_64;
    } else {
        v57 = (struct s_14159a140_32 *)a1->f0x28_64;
    }
    v58 = (struct s_141613380_2 *)v57->f0x80_64;
    sub_14165ad20(v58, sub_141613380(local_b8, 1508, v58));
    v59 = (struct s_14159a140_33 *)local_b0;
    v60 = v59->f0x18_32;
    v59->f0x18_32 = v60 - 1;
    if (v60 != 1) {
        return;
    }
    sub_1413c5580(v59);
    return;
}
