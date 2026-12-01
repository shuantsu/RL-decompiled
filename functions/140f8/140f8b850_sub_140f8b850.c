/* sub_140f8b850 @ 0x140f8b850
 * 1509 bytes, 62 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f8b850(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8b850_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8b850_2) == 12, "");

// 0x140f8b850 sub_140f8b850 (1509 bytes)
// likely: that there is no result (heuristic)
void sub_140f8b850(uint64_t a1, void *a2, struct s_140f8b850_2 *a3)
{
    int32_t v1, v2, v3, v60;
    uint32_t v4;
    float v5, v6, v7, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53,
        v54, v55, v56, v57, v58, v59, v61, v62, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    void *v8, *v15, *v28, *v40, *v51, *v65, *v70;
    uint64_t v9, v10, v12, v63, v64, v66, v67;
    bool v14, v27, v39;

    v1 = a1 - 1;
    if ((int32_t)a1 < 4) {
        v2 = 0;
        v3 = v1;
        v4 = 0;
        v5 = 3.4028235e38f;
    } else {
        v6 = a3->f0x8_f32;
        v7 = a3->f0x0_f32;
        v8 = a2 + 20;
        v9 = (int64_t)v1 * 12;
        v4 = 0;
        v5 = 3.4028235e38f;
        v10 = 0;
        for (;;) {
            v11 = *(float_u *)(v8 - 12);
            v12 = v9 + (uint64_t)a2;
            v13 = *(float_u *)(v12 + 8);
            v14 = v11 > v6;
            if (v14 ^ (v13 > v6) && (v15 = (uint64_t)v8 - 20, (*(float_u *)v12 - *(float_u *)v15) * (v6 - v11) / (v13 - v11) + *(float_u *)v15 > v7)) {
                v4 = v4 == 0;
            }
            v16 = *(float_u *)v12;
            v17 = *(float_u *)(v8 - 20);
            v18 = v11 - v13;
            v19 = v17 - v16;
            v20 = v18 * v18 + v19 * v19;
            v21 = (v7 - v16) * v19 + (v6 - v13) * v18;
            if (v20 > 0.0f) {
                v21 = v21 / v20;
            }
            if (!(0.0f > v21)) {
                v22 = f32_min_x86(1.0f, v21);
            } else {
                v22 = 0.0f;
            }
            v23 = v22 * v18 + v13 - v6;
            v24 = v22 * v19 + v16 - v7;
            v25 = v23 * v23 + v24 * v24;
            if (!(v25 > v5)) {
                v5 = v25;
            }
            v26 = *(float_u *)v8;
            v27 = v26 > v6;
            if (v27 ^ v14 && (v28 = (uint64_t)v8 - 8, (v17 - *(float_u *)v28) * (v6 - v26) / (v11 - v26) + *(float_u *)v28 > v7)) {
                v4 = v4 == 0;
            }
            v29 = *(float_u *)(v8 - 8);
            v30 = v26 - v11;
            v31 = v29 - v17;
            v32 = v30 * v30 + v31 * v31;
            v33 = (v7 - v17) * v31 + (v6 - v11) * v30;
            if (v32 > 0.0f) {
                v33 = v33 / v32;
            }
            if (!(0.0f > v33)) {
                v34 = f32_min_x86(1.0f, v33);
            } else {
                v34 = 0.0f;
            }
            v35 = v34 * v30 + v11 - v6;
            v36 = v34 * v31 + v17 - v7;
            v37 = v35 * v35 + v36 * v36;
            if (!(v37 > v5)) {
                v5 = v37;
            }
            v38 = *(float_u *)(v8 + 12);
            v39 = v38 > v6;
            if (v39 ^ v27 && (v40 = (uint64_t)v8 + 4, (v29 - *(float_u *)v40) * (v6 - v38) / (v26 - v38) + *(float_u *)v40 > v7)) {
                v4 = v4 == 0;
            }
            v41 = *(float_u *)(v8 + 4);
            v42 = v38 - v26;
            v43 = v41 - v29;
            v44 = v42 * v42 + v43 * v43;
            v45 = (v7 - v29) * v43 + (v6 - v26) * v42;
            if (v44 > 0.0f) {
                v45 = v45 / v44;
            }
            if (!(0.0f > v45)) {
                v46 = f32_min_x86(1.0f, v45);
            } else {
                v46 = 0.0f;
            }
            v47 = v46 * v42 + v26 - v6;
            v48 = v46 * v43 + v29 - v7;
            v49 = v47 * v47 + v48 * v48;
            if (!(v49 > v5)) {
                v5 = v49;
            }
            v50 = *(float_u *)(v8 + 24);
            if ((v50 > v6) ^ v39 && (v51 = (uint64_t)v8 + 16, (v41 - *(float_u *)v51) * (v6 - v50) / (v38 - v50) + *(float_u *)v51 > v7)) {
                v4 = v4 == 0;
            }
            v52 = v50 - v38;
            v53 = *(float_u *)(v8 + 16) - v41;
            v54 = v52 * v52 + v53 * v53;
            v55 = (v7 - v41) * v53 + (v6 - v38) * v52;
            if (v54 > 0.0f) {
                v55 = v55 / v54;
            }
            if (!(0.0f > v55)) {
                v56 = f32_min_x86(1.0f, v55);
            } else {
                v56 = 0.0f;
            }
            v57 = v56 * v52 + v38 - v6;
            v58 = v56 * v53 + v41 - v7;
            v59 = v57 * v57 + v58 * v58;
            if (!(v59 > v5)) {
                v5 = v59;
            }
            v60 = (uint32_t)v10 + 4;
            if (v60 < (int32_t)(a1 - 3)) {
                v9 = 16 - (uint64_t)a2 + (uint64_t)v8;
                v10 = (uint32_t)v60;
                v8 = v8 + 48;
            } else {
                break;
            }
        }
        v2 = v60;
        v3 = v10 + 3;
    }
    if (v2 >= (int32_t)a1) {
        return;
    }
    v61 = a3->f0x8_f32;
    v62 = a3->f0x0_f32;
    v63 = v2;
    v64 = (int64_t)v3 * 12;
    v65 = a2 + ((v63 + ((v63 + 1) << 1)) << 2);
    v66 = (uint32_t)a1 - v2;
    do {
        v67 = v64 + (uint64_t)a2;
        v68 = *(float_u *)(v67 + 8);
        v69 = *(float_u *)v65;
        if ((v69 > v61) ^ (v68 > v61) && (v70 = (uint64_t)v65 - 8, (*(float_u *)v67 - *(float_u *)v70) * (v61 - v69) / (v68 - v69) + *(float_u *)v70 > v62)) {
            v4 = v4 == 0;
        }
        v71 = *(float_u *)v67;
        v72 = v69 - v68;
        v73 = *(float_u *)(v65 - 8) - v71;
        v74 = v72 * v72 + v73 * v73;
        v75 = (v62 - v71) * v73 + (v61 - v68) * v72;
        if (v74 > 0.0f) {
            v75 = v75 / v74;
        }
        if (!(0.0f > v75)) {
            v76 = f32_min_x86(1.0f, v75);
        } else {
            v76 = 0.0f;
        }
        v77 = v76 * v72 + v68 - v61;
        v78 = v76 * v73 + v71 - v62;
        v79 = v77 * v77 + v78 * v78;
        if (!(v79 > v5)) {
            v5 = v79;
        }
        v64 = 0xfffffffffffffff8 - (uint64_t)a2 + (uint64_t)v65;
        v65 = v65 + 12;
        v66 = v66 - 1;
    } while (v66 != 0);
    return;
}
