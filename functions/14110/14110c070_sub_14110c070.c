/* sub_14110c070 @ 0x14110c070
 * 1490 bytes, 25 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110c46d sub_1410ae3a0
 *   0x14110c4a8 sub_1410cfdf0
 *   0x14110c4dc __chkstk
 *   0x14110c512 sub_1410cf690
 *   0x14110c55e memcpy (import)
 *   0x14110c57d memcpy (import)
 *   0x14110c5a7 memcpy (import)
 *   0x14110c5c5 memcpy (import)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14110c070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110c070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c070_1) == 20, "");

struct s_14110c070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c070_0) == 84, "");

struct s_14110c070_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c070_2) == 18, "");

struct s_14110c070_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c070_3) == 24, "");

struct s_14110c070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c070_32) == 24, "");

struct s_14110c070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c070_33) == 18, "");

struct s_14110c070_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110c070_34) == 16, "");

// 0x14110c070 sub_14110c070 (1490 bytes)
// likely: the result (heuristic)
uint32_t sub_14110c070(struct s_14110c070_0 *a1, struct s_14110c070_1 *a2, struct s_14110c070_2 *a3, struct s_14110c070_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint32_t v1, v2, v4, v5, v7, v10, v54, v55, v60, v61, v62, v63, v69, v70, v71, v72, v76, v77, v83,
        v84, v85, v86, v87, v88, v92, v93;
    uint16_t v3, v78;
    void *v6, *v12, *v13, *v14, *v15, *v16, *v89;
    float v8, v9, v11, v18, v19, v20, v22, v26, v27, v28, v30, v33, v34, v35, v37, v38, v39, v40, v45,
        v46, v47, v48;
    struct s_14110c070_32 *v17;
    uint128_t v21, v23, v24, v25, v29, v31, v32, v36, v41, v42, v43, v44, v49, v50, v51, v52, v56, v57,
        v58, v59, v65, v66, v67, v68;
    int64_t v53;
    uint64_t v64, v75, v79, v80, v81, v82, v90, v91;
    struct s_14110c070_33 *v73;
    struct s_14110c070_34 *v74;
    uint8_t local_168[80];
    uint32_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_1 = a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0x8_32;
    v2 = a1->f0x20_32;
    v3 = a2->f0x12_16;
    v4 = a1->f0xc_32;
    v5 = a1->f0x24_32;
    v6 = (void *)a3->f0x0_64;
    v7 = v2 - v5;
    local_58 = xmm6;
    v8 = a4->f0x4_f32;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    local_c8 = xmm13;
    local_d8 = xmm14;
    local_e8 = xmm15;
    v9 = a4->f0x10_f32;
    shadow_0 = v1;
    v10 = v1 - v4;
    shadow_2 = v2;
    *(uint64_u *)shadow_3 = v3;
    v11 = 1.0f / (float)(int64_t)(uint64_t)v3;
    v12 = (void *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)v4 << 2));
    v13 = (void *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v5 << 2));
    v14 = (void *)a2->f0x0_64;
    v15 = v14 + ((uint64_t)a2->f0x10_16 << 2);
    v16 = v6 + ((uint64_t)a3->f0x10_16 << 2);
    v17 = (struct s_14110c070_32 *)a5;
    v18 = (v17->f0x4_f32 - v8) * v11;
    v19 = v8 + v18;
    v20 = v18 * 4.0f;
    v21 = insert128((uint128_t)(((uint64_t)as_u32(v8) << 32) | 0), as_u32(v19), 0, 32);
    v22 = v19 + v18;
    v23 = insert128(v_shuffle32x4(v21, v21, 2, 1, 4, 7), as_u32(v22), 0, 32);
    v24 = insert128(v_shuffle32x4(v23, v23, 3, 1, 6, 4), as_u32(v22 + v18), 0, 32);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 7, 4);
    v26 = (v17->f0x10_f32 - v9) * v11;
    *(uint128_u *)local_108 = v25;
    v27 = v26 * 4.0f;
    v28 = v26 + v9;
    v29 = insert128((uint128_t)(((uint64_t)as_u32(v9) << 32) | 0), as_u32(v28), 0, 32);
    v30 = v26 + v28;
    v31 = insert128(v_shuffle32x4(v29, v29, 2, 1, 4, 7), as_u32(v30), 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 3, 1, 6, 4), as_u32(v30 + v26), 0, 32);
    v33 = a4->f0x8_f32;
    v34 = a4->f0x14_f32;
    v35 = v17->f0x8_f32 - v33;
    v36 = v_shuffle32x4(v32, v32, 1, 2, 7, 4);
    *(uint128_u *)local_108 = v36;
    v37 = v35 * v11;
    v38 = v37 + v33;
    v39 = v37 * 4.0f;
    v40 = v37 + v38;
    v41 = insert128((uint128_t)(((uint64_t)as_u32(v33) << 32) | 0), as_u32(v38), 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(v40), 0, 32);
    v43 = insert128(v_shuffle32x4(v42, v42, 3, 1, 6, 4), as_u32(v40 + v37), 0, 32);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 7, 4);
    v45 = (v17->f0x14_f32 - v34) * v11;
    *(uint128_u *)local_108 = v44;
    v46 = v45 * 4.0f;
    local_f8 = ((uint128_t)as_u32(v46) << 96) | (((uint128_t)as_u32(v46) << 64) | (((uint64_t)as_u32(v46) << 32) | as_u32(v46)));
    v47 = v45 + v34;
    v48 = v45 + v47;
    v49 = insert128((uint128_t)(((uint64_t)as_u32(v34) << 32) | 0), as_u32(v47), 0, 32);
    v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32(v48), 0, 32);
    v51 = insert128(v_shuffle32x4(v50, v50, 3, 1, 6, 4), as_u32(v48 + v45), 0, 32);
    v52 = v_shuffle32x4(v51, v51, 1, 2, 7, 4);
    *(uint128_u *)local_108 = v52;
    if (v3 == 0) {
        v53 = v3;
    } else {
        v54 = v3;
        v55 = v10 < v7 ? v10 : v7;
        v56 = v52;
        v57 = v36;
        v58 = v44;
        v59 = v25;
        v60 = v4;
        v61 = v5;
        for (;;) {
            v62 = v54 < v55 ? v54 : v55;
            v63 = v62 >> 2;
            if (v63 != 0) {
                v64 = v63;
                for (;;) {
                    v65 = *(uint128_u *)v13;
                    v13 = v13 + 16;
                    v66 = *(uint128_u *)v14;
                    v67 = *(uint128_u *)v12;
                    v12 = v12 + 16;
                    v68 = *(uint128_u *)v15;
                    v52 = v_fadd32x4(v52, local_f8);
                    *(uint128_u *)v6 = v67;
                    v6 = v6 + 16;
                    *(uint128_u *)v16 = v65;
                    v16 = v16 + 16;
                    v25 = v_fadd32x4(v25, ((uint128_t)as_u32(v20) << 96) | (((uint128_t)as_u32(v20) << 64) | (((uint64_t)as_u32(v20) << 32) | as_u32(v20))));
                    v36 = v_fadd32x4(v36, ((uint128_t)as_u32(v27) << 96) | (((uint128_t)as_u32(v27) << 64) | (((uint64_t)as_u32(v27) << 32) | as_u32(v27))));
                    v44 = v_fadd32x4(v44, ((uint128_t)as_u32(v39) << 96) | (((uint128_t)as_u32(v39) << 64) | (((uint64_t)as_u32(v39) << 32) | as_u32(v39))));
                    *(uint128_u *)v14 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v65, v56), v66), v_fmul32x4(v67, v59));
                    v14 = v14 + 16;
                    *(uint128_u *)v15 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v67, v58), v68), v_fmul32x4(v65, v57));
                    v15 = v15 + 16;
                    if (v64 != 1) {
                        v56 = v52;
                        v57 = v36;
                        v58 = v44;
                        v59 = v25;
                        v64 = v64 - 1;
                    } else {
                        v56 = v52;
                        v57 = v36;
                        v58 = v44;
                        v59 = v25;
                        break;
                    }
                }
            }
            v69 = v60 + v62;
            v70 = v61 + v62;
            if (v69 != shadow_0) {
                v60 = v69;
            } else {
                v60 = 0;
                v12 = *(ptr_u *)a1->f0x0_64;
            }
            if (v70 != shadow_2) {
                v61 = v70;
            } else {
                v61 = 0;
                v13 = *(ptr_u *)a1->f0x18_64;
            }
            v71 = shadow_0 - v60;
            v72 = shadow_2 - v61;
            if (v54 != v62) {
                v54 = v54 - v62;
                v55 = v71 < v72 ? v71 : v72;
            } else {
                break;
            }
        }
        v53 = *(uint64_u *)shadow_3;
    }
    v73 = *(ptr_u *)shadow_1;
    v74 = (struct s_14110c070_34 *)a6;
    v75 = v73->f0x0_64;
    v76 = v74->f0x0_32;
    *(uint64_u *)local_108 = v75 + ((uint64_t)v73->f0x10_16 << 2);
    if (v76 != 0) {
        if (a7 != 0) {
            sub_1410ae3a0(&local_118, shadow_3, &a6, &a5, shadow_1, v76 - 1, (float)(int64_t)(uint64_t)a1->f0x50_32, v74->f0x8_32, v74->f0x4_32, v74->f0xc_32);
            sub_1410cfdf0((void *)a1 + 64, local_118, *(uint32_u *)shadow_3, (uint32_t)a6, (uint32_t)a5, *(uint32_u *)shadow_1);
        }
        v77 = a1->f0x3c_32;
        v78 = v73->f0x10_16;
        v79 = (uint64_t)v77 << 3;
        v80 = v79 + 15;
        if (v80 <= v79) {
            v80 = 0xffffffffffffff0;
        }
        __chkstk();
        v81 = (uint64_t)local_168 - (v80 & 0xfffffffffffffff0) + 80;
        if (v77 != 0) {
            v82 = 0;
            do {
                *(uint64_u *)(v81 + (v82 << 3)) = v75 + ((uint64_t)((uint32_t)v82 * v78) << 2);
                v83 = (uint32_t)v82 + 1;
                v82 = v83;
            } while (v83 < a1->f0x3c_32);
        }
        sub_1410cf690(v81, (uint32_t)v53, (void *)a1 + 64, (void *)a1 + 48);
    }
    v84 = a1->f0xc_32;
    v85 = a1->f0x24_32;
    v86 = shadow_2;
    v87 = v86 - v85;
    v88 = shadow_0 - v84;
    *(uint32_u *)shadow_1 = v85;
    v89 = (void *)a1->f0x0_64;
    a5 = v84;
    memcpy(*(uint64_u *)v89 + ((uint64_t)v84 << 2), v75, ((uint32_t)v53 < v88 ? (uint32_t)v53 : v88) << 2) /* likely */;
    if (v88 < (uint32_t)v53) {
        memcpy(*(uint64_u *)a1->f0x0_64, v75 + ((uint64_t)v88 << 2), ((uint32_t)v53 - v88) << 2) /* likely */;
    }
    v90 = *(uint32_u *)shadow_1;
    v91 = *(uint64_u *)local_108;
    memcpy(*(uint64_u *)a1->f0x18_64 + (v90 << 2), v91, ((uint32_t)v53 < v87 ? (uint32_t)v53 : v87) << 2) /* likely */;
    if (v87 < (uint32_t)v53) {
        memcpy(*(uint64_u *)a1->f0x18_64, v91 + ((uint64_t)v87 << 2), ((uint32_t)v53 - v87) << 2) /* likely */;
    }
    v92 = v90 + v53;
    a1->f0xc_32 = ((uint32_t)a5 + (uint32_t)v53) % shadow_0;
    v93 = v92 / v86;
    a1->f0x24_32 = v92 % v86;
    return v93;
}
