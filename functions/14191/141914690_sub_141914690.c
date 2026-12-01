/* sub_141914690 @ 0x141914690
 * 1553 bytes, 62 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191475d sub_14174c340
 *   0x141914770 sub_14194aa40
 *   0x141914816 (indirect)
 *   0x141914826 (indirect)
 *   0x14191482f (indirect)
 *   0x141914840 sub_1417bd820
 *   0x14191490c sub_14191b9e0
 *   0x1419149b6 (indirect)
 *   0x1419149c6 (indirect)
 *   0x1419149cf (indirect)
 *   0x141914a5a sub_14191b9e0
 *   0x141914c5b (indirect)
 * structure: 35 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141914690(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141914690_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141914690_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[92];
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[396];
            uint8_t f0x230_8;
            uint8_t _pad_0x231[7];
            uint32_t f0x238_32;
            uint8_t _pad_0x23c[12];
            uint64_t f0x248_64; /* pointer */
            uint64_t f0x250_64;
            uint8_t _pad_0x258[32];
            uint64_t f0x278_64;
            uint8_t _pad_0x280[208];
            uint64_t f0x350_64; /* pointer */
            uint64_t f0x358_64;
            uint8_t _pad_0x360[8];
            uint64_t f0x368_64; /* pointer */
            uint64_t f0x370_64;
            uint8_t _pad_0x378[488];
            uint64_t f0x560_64; /* struct s_14194aa40_0 * */
            uint64_t f0x568_64; /* struct s_14174c340_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[560];
            uint16_t f0x230_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_0) == 1392, "");

struct s_14174c340_0; /* likely: accessed elsewhere (types.h) */

struct s_14194aa40_0; /* likely: accessed elsewhere (types.h) */

struct s_141914690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_141914690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_32) == 384, "");

struct s_141914690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_33) == 8, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_141914690_34 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_34) == 48, "");

struct s_141914690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_141914690_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_35) == 384, "");

struct s_141914690_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_36) == 8, "");

struct s_141914690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141914690_38 * */
    uint8_t _pad_0x50[344];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_37) == 428, "");

struct s_141914690_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914690_38) == 137, "");

// 0x141914690 sub_141914690 (1553 bytes)
// likely: the result (heuristic)
uint64_t sub_141914690(struct s_141914690_0 *a1, float a2)
{
    uint64_t r8; // = r8 at entry
    uint32_t v1, v4, v12, v15, v34, v44, v49, v52, v58, v65, v72, v73, v74, v75, v76;
    uint64_t v2, v3, v5, v11, v16, v17, v18, v35, v36, v37, v41, v50, v51, v53, v66, v67, v68, v69, v70,
        v71;
    float v6, v7, v8, v25, v26, v27, v28, v29, v30, v31, v32, v45, v47, v48, v77;
    struct s_14174c340_0 *v9;
    struct s_14194aa40_0 *v10;
    int64_t v13, v33;
    struct s_141914690_38 *v14;
    void *v19, *v23, *v38, *v42, *v46;
    struct s_141914690_32 *v20;
    struct s_141914690_33 *v21;
    uint8_t v22;
    struct s_141914690_34 *v24;
    struct s_141914690_35 *v39;
    struct s_141914690_36 *v40;
    struct s_141914690_37 *v43;
    uint128_t v54, v55, v56, v57, v59, v60, v61, v62, v63, v64;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    if ((a1->f0xc_32 & 0x8000) != 0) {
        v1 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
        if (v1 != 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v5 = v2 + a1->f0x248_64;
                v6 = *(float_u *)v5;
                if (v6 >= a1->f0x8c_f32 && !(v6 > a1->f0x98_f32)) {
                    v7 = *(float_u *)(v5 + 4);
                    if (v7 >= a1->f0x90_f32 && !(v7 > a1->f0x9c_f32)) {
                        v8 = *(float_u *)(v5 + 8);
                        if (v8 >= a1->f0x94_f32 && !(v8 > a1->f0xa0_f32)) goto continue_b15;
                    }
                }
                if ((*(uint16_u *)(a1->f0x278_64 + v3) & 0x400) != 0) goto continue_b15;
                v9 = (struct s_14174c340_0 *)a1->f0x568_64;
                if (v9 != NULL) {
                    sub_14174c340(v9, v4);
                    r8 = __clobbered_r8;
                }
                v10 = (struct s_14194aa40_0 *)a1->f0x560_64;
                if (v10 != NULL) {
                    sub_14194aa40(v10, v4);
                    r8 = __clobbered_r8;
                }
                v11 = a1->f0x278_64 + v3;
                *(uint16_u *)v11 = *(uint16_u *)v11 | 0x400;
            continue_b15:
                v12 = v4 + 1;
                v2 = v2 + 16;
                v3 = v3 + 2;
                v4 = v12;
            } while (v4 < v1);
        }
    }
    v13 = a1->f0x370_64 - a1->f0x368_64;
    v14 = (struct s_141914690_38 *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v13, 0x6666666666666667) >> 4) >> 63);
    v15 = v13 / 40;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = v16 + a1->f0x368_64;
            v19 = (void *)(v18 + 32);
            v20 = *(ptr_u *)v19;
            if (v20 == NULL) goto continue_b24;
            v21 = (struct s_141914690_33 *)v20->f0x178_64;
            if (v21 == NULL) goto continue_b24;
            v14 = (struct s_141914690_38 *)a1->f0x278_64;
            v22 = *(uint8_t *)((void *)v14 + ((uint64_t)*(uint32_u *)(v18 + 12) << 1)) & 7;
            if (v22 != 1) goto continue_b24;
            if ((int8_t)VCALL(v21, 30)(v21, v22) /* likely */ <= -1) {
                v23 = (void *)VCALL(a1, 2)(a1) /* likely */;
                v14 = (struct s_141914690_38 *)VCALL(v23, 2)(v23) /* likely */;
                if (v14 == NULL) {
                    r8 = __clobbered_r8;
                    goto continue_b24;
                }
            }
            v24 = (struct s_141914690_34 *)sub_1417bd820(*(uint64_u *)v19);
            v25 = *(float_u *)(v18 + 4);
            v26 = *(float_u *)v18;
            v27 = *(float_u *)(v18 + 8);
            v28 = a1->f0x24_f32;
            v29 = v26 * v24->f0x18_f32 + v25 * v24->f0x1c_f32 + v27 * v24->f0x20_f32 + v24->f0x2c_f32;
            v30 = v26 * v24->f0xc_f32 + v25 * v24->f0x10_f32 + v27 * v24->f0x14_f32 + v24->f0x28_f32;
            local_68 = as_u32(v25 * v24->f0x4_f32 + v26 * v24->f0x0_f32 + v27 * v24->f0x8_f32 + v24->f0x24_f32);
            local_60 = as_u32(v29);
            local_64 = as_u32(v30);
            v31 = v28 * *(float_u *)(v18 + 20);
            v32 = v28 * *(float_u *)(v18 + 24);
            local_58 = as_u32(v28 * *(float_u *)(v18 + 16));
            local_54 = as_u32(v31);
            local_50 = as_u32(v32);
            sub_14191b9e0(a1, v21, &local_58, &local_68, /*out rax*/ &v14);
            r8 = __clobbered_r8;
        continue_b24:
            v16 = v16 + 40;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if ((a1->f0xc_32 & 0x200) != 0) {
        v33 = a1->f0x358_64 - a1->f0x350_64;
        v14 = (struct s_141914690_38 *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v33, 0x4924924924924925) >> 4) >> 63);
        v34 = v33 / 56;
        if (v34 != 0) {
            v35 = 0;
            v36 = v34;
            do {
                v37 = v35 + a1->f0x350_64;
                v38 = (void *)(v37 + 32);
                v39 = *(ptr_u *)v38;
                if (v39 == NULL) goto continue_b39;
                v40 = (struct s_141914690_36 *)v39->f0x178_64;
                if (v40 == NULL) goto continue_b39;
                v41 = *(uint32_u *)(v37 + 28);
                v14 = (struct s_141914690_38 *)a1->f0x278_64;
                if ((*(uint8_t *)((void *)v14 + (v41 << 1)) & 7) != 4) goto continue_b39;
                if ((int8_t)VCALL(v40, 30)(v40) /* likely */ <= -1) {
                    v42 = (void *)VCALL(a1, 2)(a1) /* likely */;
                    v14 = (struct s_141914690_38 *)VCALL(v42, 2)(v42) /* likely */;
                    if (v14 == NULL) {
                        r8 = __clobbered_r8;
                        goto continue_b39;
                    }
                }
                v43 = *(ptr_u *)v38;
                v14 = (struct s_141914690_38 *)v43->f0x48_64;
                if ((v14->f0x88_8 & 2) != 0) {
                    r8 = __clobbered_r8;
                    goto continue_b39;
                }
                v44 = a1->f0x8_32;
                if ((v44 != 1 || (v43->f0x1a8_32 & 0x20000) != 0) && (v44 != 2 || (v43->f0x1a8_32 & 0x100000) != 0)) {
                    v45 = a1->f0x20_f32;
                    v46 = (void *)((v41 << 4) + a1->f0x248_64);
                    v47 = v45 * *(float_u *)(v37 + 20);
                    v48 = v45 * *(float_u *)(v37 + 24);
                    local_58 = as_u32(v45 * *(float_u *)(v37 + 16));
                    local_54 = as_u32(v47);
                    local_50 = as_u32(v48);
                    sub_14191b9e0(a1, v40, &local_58, v46, /*out rax*/ &v14);
                    r8 = __clobbered_r8;
                } else {
                    r8 = __clobbered_r8;
                    v14 = (struct s_141914690_38 *)(uint64_t)v44;
                }
            continue_b39:
                v35 = v35 + 56;
                v36 = v36 - 1;
            } while (v36 != 0);
        }
    }
    v49 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
    if (v49 < 8) {
        v50 = 0;
        v51 = 32;
        v52 = 0;
    } else {
        r8 = a1->f0x278_64;
        v53 = 0;
        v54 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        v55 = 0;
        v56 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        v57 = 0;
        do {
            v14 = (struct s_141914690_38 *)(uint64_t)(uint32_t)(v53 + 4);
            v58 = (uint32_t)v53 + 8;
            v59 = v_shuffle16x8((uint128_t)*(uint64_u *)(r8 + (v53 << 1)), 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v54 = v59 & v54;
            v55 = v_add32x4(v_lshr32x4(v59, 10) & u128(0x100000001, 0x100000001), v55);
            v60 = v_shuffle16x8((uint128_t)*(uint64_u *)(r8 + ((uint64_t)v14 << 1)), 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v56 = v56 & v60;
            v57 = v_add32x4(v_lshr32x4(v60, 10) & u128(0x100000001, 0x100000001), v57);
            v53 = v58;
        } while (v58 < (v49 & 0xfffffff8));
        v61 = v_add32x4(v57, v55);
        v62 = v56 & v54;
        v63 = v_add32x4(v61, v_shuffle8x16(v61, v61, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v64 = v62 & v_shuffle8x16(v62, v62, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v50 = v58;
        v51 = (uint32_t)(v64 & v_shuffle8x16(v64, v64, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) & 0x20;
        v52 = v_add32x4(v63, v_shuffle8x16(v63, v63, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
    }
    if ((uint32_t)v50 < v49) {
        v65 = v49 - (uint32_t)v50;
        if (v65 < 2) {
            v66 = 0;
            v67 = 0;
        } else {
            v68 = a1->f0x278_64;
            v69 = ((v65 - 2) >> 1) + 1;
            r8 = (uint64_t)(uint32_t)v50 << 1;
            v67 = 0;
            v66 = 0;
            v70 = v69;
            do {
                v71 = r8 + v68;
                v72 = *(uint16_u *)v71;
                v73 = *(uint16_u *)(v71 + 2);
                r8 = r8 + 4;
                v67 = (uint32_t)v67 + ((v72 >> 10) & 1);
                v51 = (uint32_t)v51 & (v73 & v72);
                v66 = (uint32_t)v66 + ((v73 >> 10) & 1);
                v70 = v70 - 1;
            } while (v70 != 0);
            v50 = (uint32_t)(v50 + (v69 << 1));
        }
        if ((uint32_t)v50 < v49) {
            v74 = *(uint16_u *)(a1->f0x278_64 + ((uint64_t)(uint32_t)v50 << 1));
            v52 = v52 + ((v74 >> 10) & 1);
            v51 = (uint32_t)v51 & v74;
        }
        v75 = v66 + v67;
        v52 = v52 + v75;
        v14 = (struct s_141914690_38 *)(uint64_t)v75;
    }
    if (((uint8_t)v51 & 0x20) == 0) {
        v76 = a1->f0x84_32;
        a1->f0x88_32 = v76;
        v14 = (struct s_141914690_38 *)(uint64_t)v76;
    } else {
        v77 = a1->f0x88_f32 - a2;
        a1->f0x88_f32 = v77;
        if (!(v77 > 0.0f)) {
            v14 = (struct s_141914690_38 *)VCALL(a1, 94)(a1, v77, r8, v51) /* likely */;
        }
    }
    if (v52 == a1->f0x238_32) {
        a1->f0x230_8 = 1;
        return (uint64_t)v14;
    }
    a1->f0x238_32 = v52;
    a1->f0x230_16 = 257;
    return (uint64_t)v14;
}
