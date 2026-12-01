/* sub_14110c700 @ 0x14110c700
 * 1883 bytes, 80 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110c7d7 memset (import)
 *   0x14110c92d memset (import)
 *   0x14110c969 sub_1410cc150
 *   0x14110c9a0 memcpy (import)
 *   0x14110c9e5 memset (import)
 *   0x14110ca2b sub_1410cc150
 *   0x14110caaa memcpy (import)
 *   0x14110cae3 sub_14110c070
 *   0x14110cbe5 sub_1410cbcb0
 *   0x14110cc34 sub_1410cc420
 *   0x14110cc7a sub_1410cc420
 *   0x14110ccca sub_14110cfc0
 *   0x14110cd03 sub_14110cfc0
 *   0x14110cd4b sub_14110ce60
 *   0x14110cd89 sub_14110ce60
 *   0x14110cdf5 sub_14110ce60
 * structure: 40 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_14110c700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110c700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[16];
    uint32_t f0x138_32;
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint32_t f0x140_32;
    uint8_t _pad_0x144[52];
    uint32_t f0x178_32;
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[8];
    uint8_t f0x19c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c700_1) == 413, "");

struct s_14110c700_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c700_0) == 20, "");

// 0x14110c700 sub_14110c700 (1883 bytes)
// likely: that there is no result (heuristic)
void sub_14110c700(struct s_14110c700_0 *a1, struct s_14110c700_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v14, v15, v16, v17, v18, v19, v26, v31, v32, v44, v45, v48, v49,
        v56, v57, v61, v62, v64, v67;
    uint16_t v7, v8, v10, v13, v59;
    uint8_t v9, v58;
    uint64_t v11, v12, v20, v21, v22, v23, v24, v28, v29, v30, v33, v34, v36, v37, v38, v40, v63;
    void *v25, *v27, *v39, *v41, *v42, *v43, *v54, *v55, *v60;
    bool v35;
    float v46, v47;
    uint128_t v50, v51, v52, v53, v69, v70, v71;
    int32_t v65, v66, v68;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint16_t local_88;
    uint16_t local_86;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint16_t local_70;
    uint16_t local_6e;

    v1 = a2->f0x190_32;
    if (a1->f0xc_32 != 17) {
        a2->f0x188_32 = 0xffffffff;
    } else {
        v2 = a2->f0x188_32;
        if (v2 != 0) {
            if (v2 == -1) {
                a2->f0x188_32 = v1;
                v3 = v1;
                a2->f0x18c_32 = v1;
            } else if (a1->f0x12_16 != 0) {
                a2->f0x188_32 = v1;
                v3 = v1;
                a2->f0x18c_32 = v1;
            } else {
                v4 = a2->f0x18c_32;
                if (v1 <= v4) {
                    v3 = v2;
                } else {
                    v5 = v2 - v4 + v1;
                    a2->f0x188_32 = v5;
                    v3 = v5;
                    a2->f0x18c_32 = v1;
                }
            }
        } else {
            if (a1->f0x12_16 == 0) goto L_b18;
            a2->f0x188_32 = v1;
            v3 = v1;
            a2->f0x18c_32 = v1;
        }
        v6 = a1->f0x10_16 - (uint32_t)a1->f0x12_16;
        a2->f0x188_32 = v3 - (v3 >= v6 ? v6 : v3);
        v7 = a1->f0x10_16;
        v8 = a1->f0x12_16;
        v9 = a1->f0x8_8;
        v10 = v8 >= v7 ? v7 : v8;
        if (v7 != v10) {
            if (v9 != 0) {
                v11 = 0;
                v12 = v9;
                do {
                    memset(a1->f0x0_64 + ((a1->f0x10_16 * v11 + v10) << 2), 0, (uint64_t)(v7 - (uint32_t)v10) << 2) /* likely */;
                    v11 = v11 + 1;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            a1->f0x12_16 = a1->f0x10_16;
        }
        if (a2->f0x188_32 != 0) {
            a1->f0xc_32 = 45;
        }
    }
L_b18:
    v13 = a1->f0x12_16;
    if (v13 < 32) {
        return;
    }
    v14 = a1->f0x8_32;
    v15 = v14 >> 12;
    if (v15 == 8) {
        return;
    }
    v16 = a2->f0x120_32;
    v17 = v15 & 0xffff7;
    v18 = v14 - ((v15 - v17) >> 3);
    v19 = (v17 << 12) | (uint8_t)v18;
    local_74 = 43;
    local_80 = (uint64_t)a3;
    local_70 = v13;
    local_6e = v13;
    local_78 = 0x3102;
    local_8c = 43;
    local_98 = ((uint64_t)v13 << 3) + (uint64_t)a3;
    local_88 = v13;
    local_86 = v13;
    local_90 = 0x3102;
    if (v16 == 0) {
        v20 = a1->f0x0_64;
        memcpy(a3, v20, (uint64_t)v13 << 2, v18) /* likely */;
    } else if (v16 == 1) {
        if (((uint8_t)(v19 >> 12) & 1) == 0 || ((uint8_t)(v19 >> 12) & 4) == 0) {
            v21 = 0;
        } else {
            v21 = 8;
        }
        v22 = a1->f0x10_16 * v21 + a1->f0x0_64;
        memcpy(a3, v22, (uint64_t)v13 << 2, v18) /* likely */;
    } else if (v16 == 2) {
        if (((uint8_t)(v19 >> 12) & 1) == 0) {
            v23 = a1->f0x0_64;
            memcpy(a3, v23, (uint64_t)v13 << 2, v18) /* likely */;
        } else if (((uint8_t)(v19 >> 12) & 4) == 0) {
            v24 = a1->f0x0_64;
            memcpy(a3, v24, (uint64_t)v13 << 2, v18) /* likely */;
        } else {
            v25 = (void *)a1->f0x0_64;
            sub_1410cc150(v25, v25 + ((uint64_t)a1->f0x10_16 << 3), a3, 0.707f, 0x3f34fdf4, 0x3f34fdf4, 0x3f34fdf4, v13);
        }
    } else if (v16 == 3) {
        memset(a3, 0, (uint64_t)v13 << 2, v18) /* likely */;
    }
    v26 = a2->f0x124_32;
    v27 = (void *)(local_80 + ((uint64_t)local_70 << 2));
    if (v26 == 0) {
        v28 = a1->f0x0_64;
        v29 = (uint64_t)v13 << 2;
        if ((v19 >> 13) & 1) {
            v30 = v28 + ((uint64_t)a1->f0x10_16 << 2);
            memcpy(v27, v30, v29) /* likely */;
        } else {
            memcpy(v27, v28, v29) /* likely */;
        }
    } else if (v26 == 1) {
        if ((v19 & 0x6000) != 0x6000) {
            v31 = (uint64_t)(uint8_t)v18 - 1;
            v32 = v31 > 1 ? 1 : v31;
        } else {
            v32 = 2;
        }
        v33 = a1->f0x0_64 + ((a1->f0x10_16 * (uint64_t)v32) << 2);
        v34 = (uint64_t)v13 << 2;
        memcpy(v27, v33, v34) /* likely */;
    } else if (v26 == 2) {
        v35 = ((v19 >> 12) & 2) == 0;
        if (v35 || ((uint8_t)(v19 >> 12) & 4) == 0) {
            v36 = a1->f0x0_64;
            v37 = (uint64_t)v13 << 2;
            if (v35) {
                memcpy(v27, v36, v37) /* likely */;
            } else {
                v38 = v36 + ((uint64_t)a1->f0x10_16 << 2);
                memcpy(v27, v38, v37) /* likely */;
            }
        } else {
            v39 = (void *)a1->f0x0_64;
            v40 = a1->f0x10_16;
            sub_1410cc150(v39 + (v40 << 2), v39 + (v40 << 3), v27, 0.707f, 0x3f34fdf4, 0x3f34fdf4, 0x3f34fdf4, v13);
        }
    } else if (v26 == 3) {
        memset(v27, 0, (uint64_t)v13 << 2) /* likely */;
    }
    v41 = (void *)a2 + 264;
    v42 = (void *)a2 + 296;
    v43 = (void *)a2 + 328;
    sub_14110c070(a2, &local_80, &local_98, v43, v41, v42, a2->f0x19c_8);
    v44 = v19 >> 12;
    v45 = v44 & 0x210;
    if (v45 == 0) {
        v46 = 1.0f;
        v47 = 1.0f;
        v48 = 0x3f800000;
        v49 = 0x3f800000;
    } else {
        v50 = v_fconvert32to64x2((uint64_t)a2->f0x140_32);
        v51 = insert128(v50, as_u64(as_f64((uint64_t)v50) * 0.005 + 0.5), 0, 64) & u128(0x7fffffffffffffff, 0x7fffffffffffffff);
        v52 = v_fconvert32to64x2((uint64_t)a2->f0x180_32);
        v53 = insert128(v52, as_u64(as_f64((uint64_t)v52) * 0.005 + 0.5), 0, 64) & u128(0x7fffffffffffffff, 0x7fffffffffffffff);
        v46 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2(insert128(0x3ff0000000000000, as_u64(1.0 - as_f64((uint64_t)v53)), 0, 64))));
        v47 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2(insert128(0x3ff0000000000000, as_u64(1.0 - as_f64((uint64_t)v51)), 0, 64))));
        v48 = v_fconvert64to32x2(v_fsqrt64x2(v53));
        v49 = v_fconvert64to32x2(v_fsqrt64x2(v51));
    }
    v54 = (void *)local_98;
    v55 = v54 + ((uint64_t)local_88 << 2);
    if (v44 != 4) {
        if (((uint8_t)(v19 >> 12) & 1) != 0) {
            sub_1410cc420(a1->f0x0_64, v54, a2->f0x178_32, a2->f0x138_32, v47 * a2->f0x17c_f32, v46 * a2->f0x13c_f32, v13);
            sub_1410cc420(a1->f0x0_64 + ((uint64_t)a1->f0x10_16 << 2), v55, a2->f0x178_32, a2->f0x138_32, v47 * a2->f0x17c_f32, v46 * a2->f0x13c_f32, v13);
        }
    } else {
        v56 = a2->f0x13c_32;
        v57 = a2->f0x17c_32;
        sub_1410cbcb0(a1->f0x0_64, v54, v55, a2->f0x178_32, a2->f0x138_32, v57, v56, v57, v56, v13);
    }
    if ((v19 & 0x210000) != 0) {
        v58 = ((uint8_t)(v19 >> 14) & 1) | 2;
        sub_14110cfc0(&local_80, &local_98, a1, a2, v49, v48, v58, 1);
        if (v45 == 528) {
            sub_14110cfc0(&local_80, &local_98, a1, a2, v49, v48, (uint8_t)(v58 + 2), 2);
        }
    }
    if ((v19 >> 14) & 1 && (v19 & 0xfffff000) != 0x4000) {
        sub_14110ce60(a1->f0x0_64 + ((uint64_t)a1->f0x10_16 << 3), a2->f0x178_32, a2->f0x138_32, v13);
    }
    v59 = a1->f0x8_32;
    if ((v59 >> 15) & 1) {
        v60 = (void *)(a1->f0x0_64 + ((((uint32_t)(uint8_t)v59 - 1) * (uint64_t)a1->f0x10_16) << 2));
        if (v60 != NULL) {
            sub_14110ce60(v60, a2->f0x178_32, a2->f0x138_32, v13);
        }
    }
    v61 = v44 & 0xff9c0;
    if (v61 == 0) {
        v62 = 0;
    } else {
        v62 = 0;
        v63 = v61;
        do {
            v62 = v62 + 1;
            v64 = (uint32_t)v63 & (uint32_t)(v63 - 1);
            v63 = v64;
        } while (v64 != 0);
    }
    if ((uint8_t)v62 != 0) {
        v65 = (uint8_t)v19;
        v66 = v65 - (uint32_t)(uint8_t)v62;
        v67 = v66;
        while ((int32_t)v67 < v65) {
            sub_14110ce60(a1->f0x0_64 + ((a1->f0x10_16 * (uint64_t)v67) << 2), a2->f0x178_32, a2->f0x138_32, v13);
            v68 = v67 + 1;
            v67 = v68;
        }
    }
    v69 = *(uint128_u *)((void *)a2 + 280);
    *(uint128_u *)v43 = *(uint128_u *)v41;
    v70 = *(uint128_u *)v42;
    *(uint128_u *)((void *)a2 + 344) = v69;
    v71 = *(uint128_u *)&a2->f0x138_32;
    *(uint128_u *)((void *)a2 + 360) = v70;
    *(uint128_u *)&a2->f0x178_32 = v71;
    return;
}
