/* sub_1403f3950 @ 0x1403f3950
 * 709 bytes, 28 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f39ed sqrt (import)
 *   0x1403f3a50 sqrt (import)
 *   0x1403f3ab0 sqrt (import)
 *   0x1403f3b13 sqrt (import)
 *   0x1403f3bb9 sqrt (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403f3950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403f2f70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403f3950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f3950_1) == 12, "");

struct s_1403f3950_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f3950_0) == 36, "");

// 0x1403f3950 sub_1403f3950 (709 bytes)
// likely: that there is no result (heuristic)
void sub_1403f3950(struct s_1403f3950_0 *a1, struct s_1403f3950_1 *a2)
{
    int32_t v1;
    int64_t v2;
    float v3, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v26, v27, v30, v31, v32, v33,
        v34, v37, v38, v41, v42, v43, v44, v45, v48, v49, v53, v54, v55, v56, v57, v60, v61;
    double v4, v14, v17, v25, v28, v36, v39;
    uint64_t v5, v6, v7, v18, v29, v40, v50, v51, v52;
    uint128_t v13, v24, v35, v46, v47, v58, v59;

    v1 = a2->f0x8_32;
    if (v1 < 4) {
        if (v1 < 1) {
            a1->f0x20_32 = 6;
            return;
        }
        v2 = 0;
        v3 = a1->f0x0_f32;
        v4 = a1->f0x8_f64;
    } else {
        v5 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v2 = v5 << 2;
        v6 = 0;
        v3 = a1->f0x0_f32;
        v4 = a1->f0x8_f64;
        do {
            v7 = v6 + a2->f0x0_64;
            v8 = *(float_u *)v7;
            v9 = *(float_u *)(v7 + 4);
            v10 = *(float_u *)(v7 + 8);
            v11 = v10 * v10;
            v12 = v9 * v9 + v8 * v8 + v11;
            v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
            if (0.0 > as_f64((uint64_t)v13)) {
                v14 = as_f64((uint64_t)sqrt(v13, v12, v11) /* likely */);
            } else {
                v14 = as_f64((uint64_t)v_fsqrt64x2(v13));
            }
            v15 = (float)v14;
            v16 = f32_max_x86(v3, v15);
            v17 = (double)v15 + v4;
            a1->f0x0_f32 = v16;
            a1->f0x8_f64 = v17;
            v18 = v6 + a2->f0x0_64;
            v19 = *(float_u *)(v18 + 12);
            v20 = *(float_u *)(v18 + 16);
            v21 = *(float_u *)(v18 + 20);
            v22 = v21 * v21;
            v23 = v20 * v20 + v19 * v19 + v22;
            v24 = v_fconvert32to64x2((uint64_t)as_u32(v23));
            if (0.0 > as_f64((uint64_t)v24)) {
                v25 = as_f64((uint64_t)sqrt(v24, v23, v22) /* likely */);
            } else {
                v25 = as_f64((uint64_t)v_fsqrt64x2(v24));
            }
            v26 = (float)v25;
            v27 = f32_max_x86(v16, v26);
            v28 = (double)v26 + v17;
            a1->f0x0_f32 = v27;
            a1->f0x8_f64 = v28;
            v29 = v6 + a2->f0x0_64;
            v30 = *(float_u *)(v29 + 24);
            v31 = *(float_u *)(v29 + 28);
            v32 = *(float_u *)(v29 + 32);
            v33 = v32 * v32;
            v34 = v31 * v31 + v30 * v30 + v33;
            v35 = v_fconvert32to64x2((uint64_t)as_u32(v34));
            if (0.0 > as_f64((uint64_t)v35)) {
                v36 = as_f64((uint64_t)sqrt(v35, v34, v33) /* likely */);
            } else {
                v36 = as_f64((uint64_t)v_fsqrt64x2(v35));
            }
            v37 = (float)v36;
            v38 = f32_max_x86(v27, v37);
            v39 = (double)v37 + v28;
            a1->f0x0_f32 = v38;
            a1->f0x8_f64 = v39;
            v40 = v6 + a2->f0x0_64;
            v41 = *(float_u *)(v40 + 36);
            v42 = *(float_u *)(v40 + 40);
            v43 = *(float_u *)(v40 + 44);
            v44 = v43 * v43;
            v45 = v42 * v42 + v41 * v41 + v44;
            v46 = v_fconvert32to64x2((uint64_t)as_u32(v45));
            if (0.0 > as_f64((uint64_t)v46)) {
                v47 = sqrt(v46, v45, v44) /* likely */;
            } else {
                v47 = v_fsqrt64x2(v46);
            }
            v48 = (float)as_f64((uint64_t)v47);
            v49 = f32_max_x86(v38, v48);
            v3 = v49;
            a1->f0x0_f32 = v49;
            v4 = (double)v48 + v39;
            a1->f0x8_f64 = v4;
            v6 = v6 + 48;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v2 >= v1) {
            a1->f0x20_32 = 6;
            return;
        }
    }
    v50 = v2 * 12;
    v51 = v1 - v2;
    do {
        v52 = a2->f0x0_64 + v50;
        v53 = *(float_u *)v52;
        v54 = *(float_u *)(v52 + 4);
        v55 = *(float_u *)(v52 + 8);
        v56 = v55 * v55;
        v57 = v54 * v54 + v53 * v53 + v56;
        v58 = v_fconvert32to64x2((uint64_t)as_u32(v57));
        if (0.0 > as_f64((uint64_t)v58)) {
            v59 = sqrt(v58, v57, v56) /* likely */;
        } else {
            v59 = v_fsqrt64x2(v58);
        }
        v60 = (float)as_f64((uint64_t)v59);
        v61 = f32_max_x86(v3, v60);
        a1->f0x0_f32 = v61;
        v4 = (double)v60 + v4;
        a1->f0x8_f64 = v4;
        v50 = v50 + 12;
        v3 = v61;
        v51 = v51 - 1;
    } while (v51 != 0);
    a1->f0x20_32 = 6;
    return;
}
