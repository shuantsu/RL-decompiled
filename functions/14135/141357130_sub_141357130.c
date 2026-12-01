/* sub_141357130 @ 0x141357130
 * 1959 bytes, 33 blocks, 404 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135788d __security_check_cookie
 * structure: 19 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141357130(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141357130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141357130_33 * */
    uint64_t f0x18_64; /* struct s_141357130_32 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141357130_0) == 64, "");

struct s_141357130_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141357130_32) == 16, "");

struct s_141357130_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141357130_33) == 16, "");

// 0x141357130 sub_141357130 (1959 bytes)
// likely: that there is no result (heuristic)
void sub_141357130(struct s_141357130_0 *a1)
{
    uint64_t v1, v2, v6, v15, v17, v22, v24, v27, v28, v31, v37, v51, v57, v58, v61, v66, v81, v88, v89,
        v91, v93, v97, v104, v105, v109, v112;
    struct s_141357130_32 *v3;
    void *v4, *v5, *v36, *v52, *v54, *v77, *v80, *v82, *v92, *v100, *v108;
    uint32_t v7;
    struct s_141357130_33 *v8;
    float v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v23, v47, v48, v49, v50, v53, v75, v76,
        v78, v79, v83, v84, v85, v86, v87, v98, v99, v101, v110, v111;
    v256_t v25, v26, v29, v30, v38, v39, v40, v41, v42, v43, v44, v45, v46, v55, v56, v59, v60, v67, v68,
        v69, v70, v71, v72, v73, v74, v90, v94, v95, v96, v102, v103, v106, v107;
    uint128_t v32, v33, v34, v35, v62, v63, v64, v65;
    uint8_t local_1d8[32];
    uint8_t local_1b8[272];

    v1 = (uint64_t)local_1b8 & 0xffffffffffffffe0;
    v2 = v1 + 256;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1d8;
    v3 = (struct s_141357130_32 *)a1->f0x18_64;
    v4 = (void *)a1->f0x0_64;
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x24_64;
    v7 = a1->f0x3c_32;
    v8 = (struct s_141357130_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v9 = v3->f0x0_f32;
        v10 = v8->f0x0_f32;
        v11 = v8->f0x8_f32;
        v12 = v3->f0x8_f32;
        v13 = v3->f0x4_f32;
        v14 = v3->f0xc_f32;
        v15 = v1 + 128;
        *(float_u *)v15 = v10;
        *(float_u *)(v1 + 136) = v10 + v9;
        *(float_u *)(v1 + 132) = v11;
        *(float_u *)(v1 + 140) = v11 + v12;
        *(float_u *)v1 = v9;
        *(float_u *)(v1 + 144) = v9 + v9 + v10;
        *(float_u *)(v1 + 148) = v12 + v12 + v11;
        v16 = v8->f0x4_f32;
        v17 = v1 + 160;
        *(float_u *)v17 = v16;
        *(float_u *)(v1 + 152) = v9 * 3.0f + v10;
        v18 = v8->f0xc_f32;
        *(float_u *)(v1 + 164) = v18;
        *(float_u *)(v1 + 156) = v12 * 3.0f + v11;
        *(float_u *)(v1 + 172) = v18 + v14;
        *(float_u *)(v1 + 168) = v16 + v13;
        *(float_u *)(v1 + 180) = v14 + v14 + v18;
        *(float_u *)(v1 + 176) = v13 + v13 + v16;
        v19 = v9 * 4.0f;
        *(float_u *)(v1 + 188) = v14 * 3.0f + v18;
        v20 = v13 * 4.0f;
        *(float_u *)(v1 + 184) = v13 * 3.0f + v16;
        v21 = v12 * 4.0f;
        v22 = v1 + 192;
        *(float_u *)v22 = v19;
        *(float_u *)(v1 + 200) = v19;
        *(float_u *)(v1 + 196) = v21;
        *(float_u *)(v1 + 204) = v21;
        *(float_u *)(v1 + 212) = v21;
        *(float_u *)(v1 + 220) = v21;
        v23 = v14 * 4.0f;
        *(float_u *)(v1 + 208) = v19;
        *(float_u *)(v1 + 216) = v19;
        *(float_u *)(v1 + 228) = v23;
        *(float_u *)(v1 + 236) = v23;
        *(float_u *)(v1 + 244) = v23;
        v24 = v1 + 224;
        *(float_u *)v24 = v20;
        *(float_u *)(v1 + 232) = v20;
        *(float_u *)(v1 + 240) = v20;
        *(float_u *)(v1 + 248) = v20;
        *(float_u *)(v1 + 252) = v23;
        if (v7 != 0) {
            v25 = *(v256_t *)v15;
            v26 = *(v256_t *)v17;
            v27 = v1 + 64;
            *(v256_t *)v27 = v25;
            v28 = v1 + 32;
            *(v256_t *)v28 = v26;
            if (v6 >= 16) {
                v29 = *(v256_t *)v22;
                v30 = *(v256_t *)v24;
                v31 = v6 >> 4;
                v32 = trunc128_256(v25);
                v33 = extract128_256(v25, 128);
                v34 = trunc128_256(v26);
                v35 = extract128_256(v26, 128);
                v36 = v5 + 32;
                v37 = v31;
                do {
                    v38 = *(v256_t *)v4;
                    v39 = *(v256_t *)(v4 + 32);
                    v40 = concat256_128(v33, v32);
                    v41 = concat256_128(v35, v34);
                    v42 = v_fadd32x8(v30, v41);
                    v43 = v_fadd32x8(v29, v40);
                    v44 = v_fadd32x8(v29, v43);
                    v45 = v_fadd32x8(v30, v42);
                    v46 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v39, v39, 1, 1, 11, 11, 5, 5, 15, 15), v42), v_fmul32x8(v_shuffle32x8(v39, v39, 0, 0, 10, 10, 4, 4, 14, 14), v43)), *(v256_t *)v36);
                    *(v256_t *)v5 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v38, v38, 1, 1, 11, 11, 5, 5, 15, 15), v41), v_fmul32x8(v_shuffle32x8(v38, v38, 0, 0, 10, 10, 4, 4, 14, 14), v40)), *(v256_t *)v5);
                    v5 = v5 + 64;
                    v4 = v4 + 64;
                    *(v256_t *)v36 = v46;
                    v32 = trunc128_256(v44);
                    v33 = extract128_256(v44, 128);
                    v34 = trunc128_256(v45);
                    v35 = extract128_256(v45, 128);
                    v36 = v36 + 64;
                    v37 = v37 - 1;
                } while (v37 != 0);
                v9 = *(float_u *)v1;
                *(v256_t *)v27 = v44;
                *(v256_t *)v28 = v45;
                v6 = v6 + v31 * 0xfffffffffffffff0;
            }
            if (v6 != 0) {
                v47 = *(float_u *)v28;
                v48 = *(float_u *)v27;
                v49 = *(float_u *)(v1 + 68);
                v50 = *(float_u *)(v1 + 36);
                v51 = ((v6 - 1) >> 1) + 1;
                do {
                    v52 = v4 + 4;
                    v53 = v49 * *(float_u *)v4 + v50 * *(float_u *)v52;
                    *(float_u *)v5 = v48 * *(float_u *)v4 + v47 * *(float_u *)v52 + *(float_u *)v5;
                    v54 = v5 + 4;
                    *(float_u *)v54 = v53 + *(float_u *)v54;
                    v47 = v47 + v13;
                    v48 = v48 + v9;
                    v4 = v4 + 8;
                    v49 = v49 + v12;
                    v50 = v50 + v14;
                    v5 = v5 + 8;
                    v51 = v51 - 1;
                } while (v51 != 0);
            }
        } else {
            v55 = *(v256_t *)v15;
            v56 = *(v256_t *)v17;
            v57 = v1 + 32;
            *(v256_t *)v57 = v55;
            v58 = v1 + 64;
            *(v256_t *)v58 = v56;
            if (v6 >= 16) {
                v59 = *(v256_t *)v22;
                v60 = *(v256_t *)v24;
                v61 = v6 >> 4;
                v62 = trunc128_256(v55);
                v63 = extract128_256(v55, 128);
                v64 = trunc128_256(v56);
                v65 = extract128_256(v56, 128);
                v66 = v61;
                do {
                    v67 = *(v256_t *)v4;
                    v68 = *(v256_t *)(v4 + 32);
                    v69 = concat256_128(v63, v62);
                    v70 = v_fadd32x8(v59, v69);
                    v71 = concat256_128(v65, v64);
                    v72 = v_fadd32x8(v60, v71);
                    v73 = v_fadd32x8(v59, v70);
                    *(v256_t *)v5 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v67, v67, 1, 1, 11, 11, 5, 5, 15, 15), v71), v_fmul32x8(v_shuffle32x8(v67, v67, 0, 0, 10, 10, 4, 4, 14, 14), v69));
                    v74 = v_fadd32x8(v60, v72);
                    *(v256_t *)(v5 + 32) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v68, v68, 1, 1, 11, 11, 5, 5, 15, 15), v72), v_fmul32x8(v_shuffle32x8(v68, v68, 0, 0, 10, 10, 4, 4, 14, 14), v70));
                    v5 = v5 + 64;
                    v4 = v4 + 64;
                    v62 = trunc128_256(v73);
                    v63 = extract128_256(v73, 128);
                    v64 = trunc128_256(v74);
                    v65 = extract128_256(v74, 128);
                    v66 = v66 - 1;
                } while (v66 != 0);
                *(v256_t *)v57 = v73;
                *(v256_t *)v58 = v74;
                v6 = v6 + v61 * 0xfffffffffffffff0;
            }
            if (v6 != 0) {
                v75 = *(float_u *)v58;
                v76 = *(float_u *)v57;
                v77 = v4 + 4;
                v78 = *(float_u *)(v1 + 36);
                v79 = *(float_u *)(v1 + 68);
                v80 = v5 + 4;
                v81 = ((v6 - 1) >> 1) + 1;
                do {
                    v82 = v77 - 4;
                    v83 = v78 * *(float_u *)v82 + v79 * *(float_u *)v77;
                    *(float_u *)(v5 - (uint64_t)v4 + (uint64_t)v77 - 4) = v76 * *(float_u *)v82 + v75 * *(float_u *)v77;
                    *(float_u *)v80 = v83;
                    v75 = v75 + v13;
                    v76 = v76 + v9;
                    v77 = v77 + 8;
                    v78 = v78 + v12;
                    v79 = v79 + v14;
                    v80 = v80 + 8;
                    v81 = v81 - 1;
                } while (v81 != 0);
            }
        }
    } else {
        v84 = v8->f0x0_f32;
        v85 = v8->f0x8_f32;
        v86 = v8->f0x4_f32;
        v87 = v8->f0xc_f32;
        v88 = v1 + 64;
        *(float_u *)v88 = v84;
        *(float_u *)(v1 + 68) = v85;
        *(float_u *)(v1 + 72) = v84;
        *(float_u *)(v1 + 76) = v85;
        *(float_u *)(v1 + 80) = v84;
        *(float_u *)(v1 + 84) = v85;
        *(float_u *)(v1 + 88) = v84;
        *(float_u *)(v1 + 92) = v85;
        v89 = v1 + 96;
        *(float_u *)v89 = v86;
        *(float_u *)(v1 + 100) = v87;
        *(float_u *)(v1 + 104) = v86;
        *(float_u *)(v1 + 108) = v87;
        *(float_u *)(v1 + 112) = v86;
        *(float_u *)(v1 + 116) = v87;
        *(float_u *)(v1 + 120) = v86;
        *(float_u *)(v1 + 124) = v87;
        if (v7 != 0) {
            if (v6 >= 16) {
                v90 = *(v256_t *)v89;
                v91 = v6 >> 4;
                v92 = v5 + 32;
                v93 = v91;
                do {
                    v94 = *(v256_t *)(v4 + 32);
                    v95 = *(v256_t *)v4;
                    v96 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v94, v94, 1, 1, 11, 11, 5, 5, 15, 15), v90), v_fmul32x8(v_shuffle32x8(v94, v94, 0, 0, 10, 10, 4, 4, 14, 14), *(v256_t *)v88)), *(v256_t *)v92);
                    *(v256_t *)v5 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v95, v95, 1, 1, 11, 11, 5, 5, 15, 15), v90), v_fmul32x8(v_shuffle32x8(v95, v95, 0, 0, 10, 10, 4, 4, 14, 14), *(v256_t *)v88)), *(v256_t *)v5);
                    v5 = v5 + 64;
                    v4 = v4 + 64;
                    *(v256_t *)v92 = v96;
                    v92 = v92 + 64;
                    v93 = v93 - 1;
                } while (v93 != 0);
                v6 = v6 + v91 * 0xfffffffffffffff0;
            }
            if (v6 != 0) {
                v97 = ((v6 - 1) >> 1) + 1;
                do {
                    v98 = *(float_u *)(v4 + 4);
                    v99 = *(float_u *)v4;
                    v100 = v5 + 4;
                    v101 = v98 * v87 + v99 * v85 + *(float_u *)v100;
                    *(float_u *)v5 = v98 * v86 + v99 * v84 + *(float_u *)v5;
                    *(float_u *)v100 = v101;
                    v4 = v4 + 8;
                    v5 = v5 + 8;
                    v97 = v97 - 1;
                } while (v97 != 0);
            }
        } else {
            if (v6 >= 16) {
                v102 = *(v256_t *)v88;
                v103 = *(v256_t *)v89;
                v104 = v6 >> 4;
                v105 = v104;
                do {
                    v106 = *(v256_t *)v4;
                    v107 = *(v256_t *)(v4 + 32);
                    *(v256_t *)v5 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v106, v106, 1, 1, 11, 11, 5, 5, 15, 15), v103), v_fmul32x8(v_shuffle32x8(v106, v106, 0, 0, 10, 10, 4, 4, 14, 14), v102));
                    *(v256_t *)(v5 + 32) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v107, v107, 1, 1, 11, 11, 5, 5, 15, 15), v103), v_fmul32x8(v_shuffle32x8(v107, v107, 0, 0, 10, 10, 4, 4, 14, 14), v102));
                    v5 = v5 + 64;
                    v4 = v4 + 64;
                    v105 = v105 - 1;
                } while (v105 != 0);
                v6 = v6 + v104 * 0xfffffffffffffff0;
            }
            if (v6 != 0) {
                v108 = v4;
                v109 = ((v6 - 1) >> 1) + 1;
                do {
                    v110 = *(float_u *)(v108 + 4);
                    v111 = *(float_u *)v108;
                    v112 = (uint64_t)v5 - (uint64_t)v4 + (uint64_t)v108;
                    *(float_u *)v112 = v110 * v86 + v111 * v84;
                    *(float_u *)(v112 + 4) = v110 * v87 + v111 * v85;
                    v108 = v108 + 8;
                    v109 = v109 - 1;
                } while (v109 != 0);
            }
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1d8) /* likely */;
    return;
}
