/* sub_1407d5b20 @ 0x1407d5b20
 * 2024 bytes, 43 blocks, 425 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d5dc7 sub_1407b8ab0
 *   0x1407d5e43 sub_1407b4210
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407d5b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d5b20_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d5b20_3) == 12, "");

struct s_1407d5b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d5b20_32 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5b20_0) == 88, "");

struct s_1407d5b20_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d5b20_1) == 12, "");

struct s_1407d5b20_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d5b20_2) == 12, "");

struct s_1407d5b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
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
_Static_assert(sizeof(struct s_1407d5b20_32) == 924, "");

struct s_1407d5b20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5b20_33) == 12, "");

struct s_1407d5b20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5b20_34) == 12, "");

struct s_1407d5b20_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d5b20_35) == 12, "");

// 0x1407d5b20 sub_1407d5b20 (2024 bytes)
// likely: the result (heuristic)
int32_t sub_1407d5b20(struct s_1407d5b20_0 *a1, struct s_1407d5b20_1 *a2, struct s_1407d5b20_2 *a3, struct s_1407d5b20_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v21, v27, v45, v47, v69, v75, v79;
    float v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v31, v32, v34, v35, v36, v37, v38, v39, v46, v49, v51, v52, v53, v54, v55, v56, v57,
        v59, v60, v61, v66, v67, v68, v70, v72, v73, v74, v76;
    struct s_1407d5b20_32 *v5, *v65, *v71;
    uint32_t v28, v29, v63, v78;
    struct s_1407d5b20_34 *v30;
    int32_t v33, v41, v44;
    void *v40, *v42, *v48, *v50;
    int64_t v43;
    uint128_t v58;
    bool v62;
    struct s_1407d5b20_35 *v64;
    struct s_1407d5b20_33 *v77;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;

    if (a6 == 0) {
        v1 = a2->f0x0_64;
        v2 = a3->f0x8_f32;
        v3 = a3->f0x0_64;
        v4 = a2->f0x8_f32;
        *(uint64_u *)local_c0 = v1;
    } else {
        v5 = (struct s_1407d5b20_32 *)a1->f0x0_64;
        if (v5->f0x2bc_32 == 0) {
            v1 = a2->f0x0_64;
            v2 = a3->f0x8_f32;
            v3 = a3->f0x0_64;
            v4 = a2->f0x8_f32;
            *(uint64_u *)local_c0 = v1;
        } else {
            v6 = a2->f0x0_f32;
            v7 = a2->f0x4_f32;
            v8 = a2->f0x8_f32;
            v9 = v5->f0x370_f32;
            v10 = v5->f0x360_f32;
            v11 = v5->f0x380_f32;
            v12 = v5->f0x374_f32;
            v13 = v5->f0x364_f32;
            v14 = v5->f0x368_f32;
            v15 = v5->f0x384_f32;
            v16 = v5->f0x390_f32;
            v17 = v5->f0x394_f32;
            v18 = a3->f0x8_f32;
            v19 = a3->f0x4_f32;
            v4 = v6 * v14 + v7 * v5->f0x378_f32 + v8 * v5->f0x388_f32 + v5->f0x398_f32;
            v20 = a3->f0x0_f32;
            v21 = ((uint64_t)as_u32(v6 * v13 + v7 * v12 + v8 * v15 + v17) << 32) | as_u32(v6 * v10 + v7 * v9 + v8 * v11 + v16);
            *(uint64_u *)local_d0 = v21;
            *(uint64_u *)local_c0 = v21;
            v3 = ((uint64_t)as_u32(v20 * v13 + v19 * v12 + v18 * v15 + v17) << 32) | as_u32(v20 * v10 + v19 * v9 + v18 * v11 + v16);
            v2 = v20 * v14 + v19 * v5->f0x378_f32 + v18 * v5->f0x388_f32 + v5->f0x398_f32;
            v1 = *(uint64_u *)local_d0;
        }
    }
    v22 = *(float_u *)local_c0;
    v23 = *(float_u *)&local_c0[4];
    *(uint64_u *)local_d0 = v3;
    v24 = *(float_u *)local_d0;
    v25 = *(float_u *)&local_d0[4];
    local_c8 = as_u32(v2);
    v26 = as_f32(local_c8);
    local_e0 = as_u32(v22);
    local_dc = as_u32(v4);
    local_d8 = as_u32(v23);
    if (!(0.1f > as_f32(as_u32(v22 - v24) & 0x7fffffff)) || !(0.1f > as_f32(as_u32(v23 - v25) & 0x7fffffff)) || !(0.1f > as_f32(as_u32(v4 - v26) & 0x7fffffff))) {
        v27 = a1->f0x4c_64;
        v28 = a1->f0x54_32;
        *(uint64_u *)local_c0 = v27;
        v29 = *(uint32_u *)&local_c0[4];
        local_e8 = v28;
        local_e4 = v29;
        *(uint64_u *)local_d0 = v27;
        if (!(0.0001f > as_f32((uint32_t)v27 & 0x7fffffff)) || !(0.0001f > as_f32(v29 & 0x7fffffff)) || !(0.0001f > as_f32(v28 & 0x7fffffff))) {
            v30 = (void *)a1 + 16;
            v31 = as_f32((uint32_t)v27);
            v32 = as_f32(local_e8);
        } else {
            v30 = (void *)a1 + 16;
            sub_1407b4210(local_c0, v30, a1->f0x0_64, 0);
            v31 = *(float_u *)local_c0;
            v22 = as_f32(local_e0);
            local_e4 = *(uint32_u *)&local_c0[4];
            v32 = as_f32(local_b8);
            local_e8 = as_u32(v32);
            *(uint64_u *)local_d0 = (uint64_t)as_u32(v31);
        }
        v33 = a1->f0x18_32;
        v34 = v24 - v22;
        v35 = v25 - v23;
        v36 = v26 - v4;
        if (v33 < 1) {
            v37 = 0.0f;
            v38 = 1.0f;
            v39 = v4;
        } else {
            v40 = (void *)v30->f0x0_64;
            v41 = v30->f0x8_32;
            v42 = *(ptr_u *)(a1->f0x0_64 + 96);
            v43 = 0;
            v44 = 1;
            v37 = 0.0f;
            v38 = 1.0f;
            for (;;) {
                v45 = (uint64_t)*(uint16_u *)(v40 + (v43 << 1)) * 56 + (uint64_t)v42;
                v46 = *(float_u *)v45;
                v47 = (uint64_t)*(uint16_u *)(v40 + ((int64_t)(v44 % v41) << 1)) * 56 + (uint64_t)v42;
                v48 = (void *)(v45 + 4);
                v49 = *(float_u *)(v47 + 4) - *(float_u *)v48;
                v50 = (void *)(v45 + 8);
                v51 = *(float_u *)(v47 + 8) - *(float_u *)v50;
                v52 = *(float_u *)v47 - v46;
                v53 = v49 * v32 - v51 * as_f32(local_e4);
                v54 = v51 * v31 - v52 * as_f32(local_e8);
                v55 = v52 * as_f32(local_e4) - v49 * v31;
                v56 = v54 * v54 + v53 * v53 + v55 * v55;
                if (f32_unordered(v56, 1.0f) || f32_lessgreater(v56, 1.0f)) {
                    if (!(1e-8f > v56)) {
                        v57 = 1.0f / f32_sqrt(v56);
                        v58 = insert128(0x3f800000, as_u32(v57 * v53), 0, 32);
                        v54 = v57 * v54;
                        v55 = v57 * v55;
                    } else {
                        v58 = 0;
                        v54 = 0.0f;
                        v55 = 0.0f;
                    }
                } else {
                    v58 = (uint128_t)as_u32(v53);
                }
                v59 = as_f32((uint32_t)v58) * v34 + v54 * v35 + v55 * v36;
                v60 = as_f32((uint32_t)((uint128_t)as_u32((as_f32(local_d8) - *(float_u *)v48) * v54 + (as_f32(local_e0) - v46) * as_f32((uint32_t)v58) + (as_f32(local_dc) - *(float_u *)v50) * v55) ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (!(0.0001f > as_f32((uint32_t)(insert128(v58, as_u32(v59), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    v61 = v60 / v59;
                    if (!(0.0f > v59)) {
                        if (!(v59 > 0.0f)) {
                            v62 = 1;
                        } else {
                            v38 = f32_min_x86(v61, v38);
                            v62 = !(-0.0001f > v38 - v37);
                        }
                    } else {
                        v37 = f32_max_x86(v61, v37);
                        v62 = !(v37 - v38 > 0.0001f);
                    }
                } else {
                    v62 = !(-0.0001f > v60);
                }
                if (!v62) {
                    return 0;
                }
                v43 = v43 + 1;
                if (v43 >= v33) break;
                v44 = v44 + 1;
                v31 = as_f32((uint32_t)*(uint64_u *)local_d0);
                v32 = as_f32(local_e8);
            }
            v22 = as_f32(local_e0);
            v23 = as_f32(local_d8);
            v39 = as_f32(local_dc);
        }
        v63 = a6;
        v64 = (struct s_1407d5b20_35 *)a5;
        a4->f0x0_f32 = v34 * v37 + v22;
        a4->f0x4_f32 = v35 * v37 + v23;
        a4->f0x8_f32 = v36 * v37 + v39;
        v64->f0x0_f32 = v34 * v38 + v22;
        v64->f0x4_f32 = v35 * v38 + v23;
        v64->f0x8_f32 = v36 * v38 + v39;
        if (v63 == 0) {
            return 1;
        }
        v65 = (struct s_1407d5b20_32 *)a1->f0x0_64;
        if (v65->f0x2bc_32 != 0) {
            v66 = a4->f0x0_f32;
            v67 = a4->f0x4_f32;
            v68 = a4->f0x8_f32;
            v69 = ((uint64_t)as_u32(v66 * v65->f0x324_f32 + v67 * v65->f0x334_f32 + v68 * v65->f0x344_f32 + v65->f0x354_f32) << 32) | as_u32(v67 * v65->f0x330_f32 + v66 * v65->f0x320_f32 + v68 * v65->f0x340_f32 + v65->f0x350_f32);
            v70 = v66 * v65->f0x328_f32 + v67 * v65->f0x338_f32 + v68 * v65->f0x348_f32 + v65->f0x358_f32;
        } else {
            v69 = a4->f0x0_64;
            v70 = a4->f0x8_f32;
        }
        a4->f0x0_64 = v69;
        a4->f0x8_f32 = v70;
        v71 = (struct s_1407d5b20_32 *)a1->f0x0_64;
        if (v71->f0x2bc_32 != 0) {
            v72 = v64->f0x0_f32;
            v73 = v64->f0x4_f32;
            v74 = v64->f0x8_f32;
            v75 = ((uint64_t)as_u32(v72 * v71->f0x324_f32 + v73 * v71->f0x334_f32 + v74 * v71->f0x344_f32 + v71->f0x354_f32) << 32) | as_u32(v73 * v71->f0x330_f32 + v72 * v71->f0x320_f32 + v74 * v71->f0x340_f32 + v71->f0x350_f32);
            v76 = v72 * v71->f0x328_f32 + v73 * v71->f0x338_f32 + v74 * v71->f0x348_f32 + v71->f0x358_f32;
        } else {
            v75 = v64->f0x0_64;
            v76 = v64->f0x8_f32;
        }
        v64->f0x0_64 = v75;
        v64->f0x8_f32 = v76;
        return 1;
    }
    v77 = (struct s_1407d5b20_33 *)a5;
    v78 = a6;
    v77->f0x0_64 = v1;
    v77->f0x8_f32 = v4;
    a4->f0x0_64 = v1;
    a4->f0x8_f32 = v4;
    v79 = sub_1407b8ab0(a1, a2, v78, 1.0f);
    return v79;
}
