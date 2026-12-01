/* sub_1407b8ab0 @ 0x1407b8ab0
 * 2215 bytes, 71 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * structure: 36 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407b8ab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407b8ab0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407b8ab0_32 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[24];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[12];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b8ab0_0) == 112, "");

struct s_1407b8ab0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b8ab0_1) == 12, "");

struct s_1407b8ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[104];
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[12];
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[12];
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[12];
    union { uint32_t f0x358_32; float f0x358_f32; };
    uint8_t _pad_0x35c[4];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b8ab0_32) == 924, "");

// 0x1407b8ab0 sub_1407b8ab0 (2215 bytes)
// likely: the result (heuristic)
int32_t sub_1407b8ab0(struct s_1407b8ab0_0 *a1, struct s_1407b8ab0_1 *a2, uint32_t a3, float a4)
{
    float v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v18, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v39, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v71,
        v73, v76, v79, v82, v86, v88;
    struct s_1407b8ab0_32 *v2, *v15;
    uint64_t v9, v23, v24, v26, v40, v41, v42, v43, v44, v52, v53, v66, v69, v70, v72, v75, v78, v81,
        v83, v84, v85, v87;
    int32_t v17, v22, v35, v61, v68;
    void *v19, *v20, *v37, *v38, *v62, *v63;
    int64_t v21;
    uint32_t v36, v64, v65, v67;
    bool v74, v77, v80;
    uint8_t local_d8[8];

    if (a3 == 0) {
        v1 = a2->f0x8_f32;
        *(uint64_u *)local_d8 = a2->f0x0_64;
    } else {
        v2 = (struct s_1407b8ab0_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            v1 = a2->f0x8_f32;
            *(uint64_u *)local_d8 = a2->f0x0_64;
        } else if (v2->f0x2bc_32 == 0) {
            v1 = a2->f0x8_f32;
            *(uint64_u *)local_d8 = a2->f0x0_64;
        } else {
            v3 = a2->f0x0_f32;
            v4 = a2->f0x4_f32;
            v5 = a2->f0x8_f32;
            v6 = v5 * v2->f0x388_f32;
            v7 = v4 * v2->f0x378_f32 + v3 * v2->f0x368_f32;
            v8 = v4 * v2->f0x374_f32 + v3 * v2->f0x364_f32 + v5 * v2->f0x384_f32;
            *(float_u *)local_d8 = v4 * v2->f0x370_f32 + v3 * v2->f0x360_f32 + v5 * v2->f0x380_f32 + v2->f0x390_f32;
            v1 = v7 + v6 + v2->f0x398_f32;
            *(float_u *)&local_d8[4] = v8 + v2->f0x394_f32;
        }
    }
    v9 = *(uint64_u *)local_d8;
    v10 = a1->f0x5c_f32 - a4;
    v11 = a4 + a1->f0x64_f32;
    v12 = a1->f0x60_f32 - a4;
    v13 = a4 + a1->f0x68_f32;
    v14 = a4 + a1->f0x6c_f32;
    if (!(as_f32((uint32_t)v9) > a1->f0x58_f32 - a4) || !(v11 > as_f32((uint32_t)v9))) {
        return 0;
    }
    if (!(as_f32((uint32_t)(v9 >> 32)) > v10) || !(v13 > as_f32((uint32_t)(v9 >> 32))) || !(v1 > v12) || !(v14 > v1)) {
        return 0;
    }
    v15 = (struct s_1407b8ab0_32 *)a1->f0x0_64;
    if (v15->f0x2bc_32 != 0) {
        v16 = v15->f0x328_f32 * a1->f0x4c_f32 + v15->f0x338_f32 * a1->f0x50_f32 + v15->f0x348_f32 * a1->f0x54_f32 + v15->f0x358_f32 * 0.0f;
    } else {
        v16 = a1->f0x54_f32;
    }
    if (!(as_f32(as_u32(v16) & 0x7fffffff) >= 0.5f)) {
        v17 = a1->f0x18_32;
        if (v17 < 1) {
            return 1;
        }
        v18 = a1->f0x50_f32;
        v19 = (void *)v15->f0x60_64;
        v20 = (void *)a1->f0x10_64;
        v21 = 0;
        v22 = 1;
        do {
            v23 = (uint64_t)*(uint16_u *)(v20 + (v21 << 1)) * 56 + (uint64_t)v19;
            v24 = *(uint64_u *)v23;
            v25 = *(float_u *)(v23 + 8);
            v26 = (uint64_t)*(uint16_u *)(v20 + ((int64_t)(v22 % v17) << 1)) * 56 + (uint64_t)v19;
            v27 = *(float_u *)(v26 + 8) - v25;
            v28 = as_f32((uint32_t)*(uint64_u *)v26) - as_f32((uint32_t)v24);
            v29 = as_f32((uint32_t)(*(uint64_u *)v26 >> 32)) - as_f32((uint32_t)(v24 >> 32));
            v30 = v29 * a1->f0x54_f32 - v27 * v18;
            v31 = v27 * a1->f0x4c_f32 - v28 * a1->f0x54_f32;
            v32 = v28 * v18 - v29 * a1->f0x4c_f32;
            v33 = v31 * v31 + v30 * v30 + v32 * v32;
            if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
                if (!(1e-8f > v33)) {
                    v34 = 1.0f / f32_sqrt(v33);
                    v30 = v34 * v30;
                    v31 = v34 * v31;
                    v32 = v34 * v32;
                } else {
                    v30 = 0.0f;
                    v31 = 0.0f;
                    v32 = 0.0f;
                }
            }
            if ((as_f32((uint32_t)v9) - as_f32((uint32_t)v24)) * v30 + (as_f32((uint32_t)(v9 >> 32)) - as_f32((uint32_t)(v24 >> 32))) * v31 + (v1 - v25) * v32 > 0.0001f) {
                return 0;
            }
            v21 = v21 + 1;
            v22 = v22 + 1;
        } while (v21 < v17);
        return 1;
    }
    if (!(0.0001f > a4)) {
        v35 = a1->f0x18_32;
        if (v35 < 1) {
            v36 = 0;
            return v36;
        }
        v37 = (void *)v15->f0x60_64;
        v38 = (void *)a1->f0x10_64;
        v39 = a1->f0x34_f32;
        v40 = 0;
        v41 = (int64_t)(int32_t)(a1->f0x18_32 - 1) << 1;
        v36 = 0;
        v42 = (uint32_t)v35;
        do {
            v43 = (uint64_t)*(uint16_u *)(v38 + v40) * 56 + (uint64_t)v37;
            v44 = *(uint64_u *)v43;
            v45 = *(float_u *)(v43 + 8) - a1->f0x3c_f32;
            v46 = as_f32((uint32_t)v44) - v39;
            v47 = as_f32((uint32_t)(v44 >> 32)) - a1->f0x38_f32;
            v48 = v47 * v47 + v46 * v46 + v45 * v45;
            if (f32_unordered(v48, 1.0f) || f32_lessgreater(v48, 1.0f)) {
                if (!(1e-8f > v48)) {
                    v49 = 1.0f / f32_sqrt(v48);
                    v47 = v49 * v47;
                    v46 = v49 * v46;
                } else {
                    v47 = 0.0f;
                    v46 = 0.0f;
                }
            }
            v50 = a4 * v47 + as_f32((uint32_t)(v44 >> 32));
            v51 = v46 * a4 + as_f32((uint32_t)v44);
            v52 = (uint64_t)*(uint16_u *)(v38 + v41) * 56 + (uint64_t)v37;
            v53 = *(uint64_u *)v52;
            v54 = *(float_u *)(v52 + 8) - a1->f0x3c_f32;
            v55 = as_f32((uint32_t)v53) - v39;
            *(uint64_u *)local_d8 = v53;
            v56 = *(float_u *)&local_d8[4];
            v57 = v56 - a1->f0x38_f32;
            v58 = v57 * v57 + v55 * v55 + v54 * v54;
            if (f32_unordered(v58, 1.0f) || f32_lessgreater(v58, 1.0f)) {
                if (!(1e-8f > v58)) {
                    v59 = 1.0f / f32_sqrt(v58);
                    v57 = v59 * v57;
                    v55 = v59 * v55;
                } else {
                    v57 = 0.0f;
                    v55 = 0.0f;
                }
            }
            v60 = a4 * v57 + v56;
            if (!((v50 > as_f32((uint32_t)(v9 >> 32))) ^ (v60 > as_f32((uint32_t)(v9 >> 32))))) goto continue_b56;
            if ((v55 * a4 + as_f32((uint32_t)v53) - v51) * (as_f32((uint32_t)(v9 >> 32)) - v50) / (v60 - v50) + v51 > as_f32((uint32_t)v9)) {
                v36 = v36 == 0;
            }
        continue_b56:
            v41 = v40;
            v42 = v42 - 1;
            v40 = v40 + 2;
        } while (v42 != 0);
        return v36;
    }
    v61 = a1->f0x18_32;
    v62 = (void *)v15->f0x60_64;
    v63 = (void *)a1->f0x10_64;
    if (v61 < 4) {
        if (v61 < 1) {
            v64 = 0;
            return v64;
        }
        v65 = 0;
        v66 = *(uint16_u *)(v63 + ((int64_t)v61 << 1) - 2);
        v64 = 0;
    } else {
        v67 = ((uint32_t)(v61 - 4) >> 2) + 1;
        v68 = v67 << 2;
        v66 = *(uint16_u *)(v63 + ((int64_t)v61 << 1) - 2);
        v64 = 0;
        v69 = v67;
        do {
            v70 = (uint64_t)*(uint16_u *)v63 * 56 + (uint64_t)v62;
            v71 = *(float_u *)(v70 + 4);
            v72 = (uint64_t)(uint16_t)v66 * 56 + (uint64_t)v62;
            v73 = *(float_u *)(v72 + 4);
            v74 = v71 > as_f32((uint32_t)(v9 >> 32));
            if (v74 ^ (v73 > as_f32((uint32_t)(v9 >> 32)))) {
                if ((as_f32((uint32_t)(v9 >> 32)) - v71) * (*(float_u *)v72 - *(float_u *)v70) / (v73 - v71) + *(float_u *)v70 > as_f32((uint32_t)v9)) {
                    v64 = v64 == 0;
                }
            }
            v75 = (uint64_t)*(uint16_u *)(v63 + 2) * 56 + (uint64_t)v62;
            v76 = *(float_u *)(v75 + 4);
            v77 = v76 > as_f32((uint32_t)(v9 >> 32));
            if (v77 ^ v74) {
                if ((as_f32((uint32_t)(v9 >> 32)) - v76) * (*(float_u *)v70 - *(float_u *)v75) / (v71 - v76) + *(float_u *)v75 > as_f32((uint32_t)v9)) {
                    v64 = v64 == 0;
                }
            }
            v78 = (uint64_t)*(uint16_u *)(v63 + 4) * 56 + (uint64_t)v62;
            v79 = *(float_u *)(v78 + 4);
            v80 = v79 > as_f32((uint32_t)(v9 >> 32));
            if (v80 ^ v77) {
                if ((as_f32((uint32_t)(v9 >> 32)) - v79) * (*(float_u *)v75 - *(float_u *)v78) / (v76 - v79) + *(float_u *)v78 > as_f32((uint32_t)v9)) {
                    v64 = v64 == 0;
                }
            }
            v66 = *(uint16_u *)(v63 + 6);
            v81 = v66 * 56 + (uint64_t)v62;
            v82 = *(float_u *)(v81 + 4);
            if (!((v82 > as_f32((uint32_t)(v9 >> 32))) ^ v80)) goto continue_b30;
            if ((as_f32((uint32_t)(v9 >> 32)) - v82) * (*(float_u *)v78 - *(float_u *)v81) / (v79 - v82) + *(float_u *)v81 > as_f32((uint32_t)v9)) {
                v64 = v64 == 0;
            }
        continue_b30:
            v63 = v63 + 8;
            v69 = v69 - 1;
        } while (v69 != 0);
        if (v68 >= v61) {
            return v64;
        }
        v65 = v68;
    }
    v83 = v61 - v65;
    for (;;) {
        v84 = *(uint16_u *)v63;
        v85 = v84 * 56 + (uint64_t)v62;
        v86 = *(float_u *)(v85 + 4);
        v87 = (uint64_t)(uint16_t)v66 * 56 + (uint64_t)v62;
        v88 = *(float_u *)(v87 + 4);
        if (!((v86 > as_f32((uint32_t)(v9 >> 32))) ^ (v88 > as_f32((uint32_t)(v9 >> 32))))) goto continue_b39;
        if ((as_f32((uint32_t)(v9 >> 32)) - v86) * (*(float_u *)v87 - *(float_u *)v85) / (v88 - v86) + *(float_u *)v85 > as_f32((uint32_t)v9)) {
            v64 = v64 == 0;
        }
    continue_b39:
        if (v83 == 1) {
            return v64;
        }
        v63 = v63 + 2;
        v66 = v84;
        v83 = v83 - 1;
    }
}
