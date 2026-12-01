/* sub_14198fec0 @ 0x14198fec0
 * 2686 bytes, 24 blocks, 561 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198ff13 sub_14198f760
 *   0x14198ffdd sub_1419ad760
 *   0x14199024d sub_141998080
 *   0x14199037b sub_1419b1790
 *   0x1419908c1 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198fec0(i8 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60, i8 a12@stack+0x68)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 65 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198fec0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198fec0_3) == 12, "");

struct s_14198fec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198fec0_1) == 12, "");

struct s_14198fec0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198fec0_32) == 12, "");

struct s_14198fec0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198fec0_33) == 12, "");

struct s_14198fec0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198fec0_34) == 12, "");

struct s_14198fec0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198fec0_35) == 12, "");

struct s_14198fec0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198fec0_36) == 28, "");

// 0x14198fec0 sub_14198fec0 (2686 bytes)
// likely: the result (heuristic)
int8_t sub_14198fec0(uint8_t a1, struct s_14198fec0_1 *a2, uint64_t a3, struct s_14198fec0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint8_t a13)
{
    struct s_14198fec0_32 *v1;
    struct s_14198fec0_33 *v2;
    struct s_14198fec0_34 *v3;
    struct s_14198fec0_35 *v4;
    float v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90;
    uint128_t v9;
    struct s_14198fec0_36 *v13;
    uint8_t v23;
    uint64_t v29, v44, v64, v65;
    void *v91, *v92;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[4];
    uint8_t local_d4[12];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    v1 = (struct s_14198fec0_32 *)a9;
    v2 = (struct s_14198fec0_33 *)a8;
    v3 = (struct s_14198fec0_34 *)a7;
    sub_14198f760(&local_e8, v3, v2, v1);
    v4 = (struct s_14198fec0_35 *)a6;
    if (!(as_f32(local_e4) * v4->f0x4_f32 + as_f32(local_e8) * v4->f0x0_f32 + as_f32(local_e0) * v4->f0x8_f32 + as_f32(local_dc) >= 0.0f)) {
        return 0;
    }
    v5 = v2->f0x0_f32 - v3->f0x0_f32;
    local_110 = as_u32(v1->f0x0_f32 - v3->f0x0_f32);
    v6 = v1->f0x4_f32 - v3->f0x4_f32;
    local_128 = as_u32(v5);
    v7 = v2->f0x8_f32 - v3->f0x8_f32;
    local_10c = as_u32(v6);
    v8 = v1->f0x8_f32 - v3->f0x8_f32;
    local_120 = as_u32(v7);
    local_108 = as_u32(v8);
    local_124 = as_u32(v2->f0x4_f32 - v3->f0x4_f32);
    v9 = sub_1419ad760(v4, v3, &local_128, &local_110, &local_fc, &local_100);
    v10 = a2->f0x8_f32;
    local_118 = v9;
    if (as_f32((uint32_t)v9) >= v10 * v10) {
        return 0;
    }
    v11 = as_f32(local_fc);
    v12 = as_f32(local_100);
    v13 = (struct s_14198fec0_36 *)a5;
    *(uint8_t *)a12 = 1;
    v14 = 1.0f - v11 - v12;
    v15 = v13->f0x14_f32;
    v16 = v13->f0xc_f32;
    v17 = v12 * v1->f0x0_f32 + (v14 * v3->f0x0_f32 + v11 * v2->f0x0_f32);
    v18 = v12 * v1->f0x4_f32 + (v14 * v3->f0x4_f32 + v11 * v2->f0x4_f32);
    v19 = v12 * v1->f0x8_f32 + (v14 * v3->f0x8_f32 + v11 * v2->f0x8_f32);
    v20 = v13->f0x10_f32;
    v21 = v17 * v16 + v18 * v20 + v19 * v15;
    v22 = v13->f0x18_f32;
    *(float_u *)&a6 = v15 * v21 * 2.0f;
    v23 = a13;
    v24 = (v22 + v22) * v22 - 1.0f;
    v25 = as_f32((uint32_t)a6);
    *(float_u *)&a6 = f32_sqrt(as_f32(local_118)) - a2->f0x8_f32;
    v26 = v16 * v21 * 2.0f + (v17 * v24 + (v19 * v20 - v18 * v15) * v22 * 2.0f) + v13->f0x0_f32;
    v27 = v20 * v21 * 2.0f + (v18 * v24 + (v17 * v15 - v19 * v16) * v22 * 2.0f) + v13->f0x4_f32;
    v28 = v25 + (v19 * v24 + (v18 * v16 - v17 * v20) * v22 * 2.0f) + v13->f0x8_f32;
    local_110 = as_u32(v26);
    local_10c = as_u32(v27);
    local_108 = as_u32(v28);
    if (v23 == 0) {
        sub_141998080(shadow_0, local_fc, local_100, /*out rax*/ &v29);
        if ((uint8_t)v29 != 0) {
            v30 = v2->f0x8_f32 - v3->f0x8_f32;
            v31 = v2->f0x0_f32 - v3->f0x0_f32;
            v32 = v2->f0x4_f32 - v3->f0x4_f32;
            v33 = v1->f0x8_f32 - v3->f0x8_f32;
            v34 = v1->f0x4_f32 - v3->f0x4_f32;
            v35 = v1->f0x0_f32 - v3->f0x0_f32;
            v36 = v32 * v33 - v30 * v34;
            v37 = v31 * v34 - v32 * v35;
            v38 = v30 * v35 - v31 * v33;
            v39 = v38 * v38 + v36 * v36 + v37 * v37;
            if (!(v39 > 0.0f)) {
                v40 = 0.0f;
                v41 = 0.0f;
                v42 = 0.0f;
            } else {
                v43 = 1.0f / f32_sqrt(v39);
                v40 = v36 * v43;
                v41 = v38 * v43;
                v42 = v37 * v43;
            }
            local_128 = as_u32(v40);
            local_124 = as_u32(v41);
            local_120 = as_u32(v42);
            local_f8 = as_u32(v40) ^ 0x80000000;
            local_f4 = as_u32(v41) ^ 0x80000000;
            local_f0 = as_u32(v42) ^ 0x80000000;
            sub_1419b1790(v4, &local_f8, v3, v2, v1, &a6, local_d4, local_d8, 1, /*out rax*/ &v44);
            if ((uint8_t)v44 == 0) {
                return 0;
            }
            v45 = a2->f0x8_f32;
            v46 = as_f32((uint32_t)a6);
            local_118 = as_u32(v45);
            if (v46 >= v45) {
                return 0;
            }
            v47 = v13->f0xc_f32;
            v48 = v13->f0x10_f32;
            v49 = as_f32(local_124);
            v50 = as_f32(local_120);
            v51 = v4->f0x0_f32 - as_f32(local_128) * v46;
            v52 = v13->f0x14_f32;
            v53 = v4->f0x8_f32 - v50 * v46;
            v54 = v4->f0x4_f32 - v49 * v46;
            v55 = v51 * v47 + v54 * v48 + v53 * v52;
            v56 = v13->f0x18_f32;
            v57 = (v56 + v56) * v56 - 1.0f;
            v58 = as_f32(local_128);
            v59 = v48 * v55 * 2.0f + (v54 * v57 + (v51 * v52 - v53 * v47) * v56 * 2.0f) + v13->f0x4_f32;
            v60 = v52 * v55 * 2.0f + (v53 * v57 + (v54 * v47 - v51 * v48) * v56 * 2.0f) + v13->f0x8_f32;
            local_e8 = as_u32(v47 * v55 * 2.0f + (v51 * v57 + (v53 * v48 - v54 * v52) * v56 * 2.0f) + v13->f0x0_f32);
            local_e4 = as_u32(v59);
            local_e0 = as_u32(v60);
            v61 = v58 * v47 + v49 * v48 + v50 * v52;
            v62 = v13->f0x18_f32;
            v63 = (v62 + v62) * v62 - 1.0f;
            local_f8 = as_u32(v47 * v61 * 2.0f + (v58 * v63 + (v50 * v48 - v49 * v52) * v62 * 2.0f));
            local_f4 = as_u32(v48 * v61 * 2.0f + (v49 * v63 + (v58 * v52 - v50 * v47) * v62 * 2.0f));
            local_f0 = as_u32(v52 * v61 * 2.0f + (v50 * v63 + (v49 * v47 - v58 * v48) * v62 * 2.0f));
            v64 = (uint64_t)&local_e8;
            v65 = (uint64_t)&local_f8;
            goto L_b20;
        }
        v26 = as_f32(local_110);
        v27 = as_f32(local_10c);
        v28 = as_f32(local_108);
    }
    v66 = a4->f0x0_f32 - v26;
    v67 = a4->f0x4_f32 - v27;
    v68 = a4->f0x8_f32 - v28;
    v69 = f32_sqrt(v67 * v67 + v66 * v66 + v68 * v68);
    if (v69 >= 0.0001f) {
        v70 = 1.0f / v69;
        local_128 = as_u32(v66 * v70);
        local_124 = as_u32(v67 * v70);
        local_120 = as_u32(v68 * v70);
    } else {
        v71 = v2->f0x8_f32 - v3->f0x8_f32;
        v72 = v2->f0x0_f32 - v3->f0x0_f32;
        v73 = v2->f0x4_f32 - v3->f0x4_f32;
        v74 = v1->f0x4_f32 - v3->f0x4_f32;
        v75 = v1->f0x8_f32 - v3->f0x8_f32;
        v76 = v1->f0x0_f32 - v3->f0x0_f32;
        v77 = v73 * v75 - v71 * v74;
        v78 = v72 * v74 - v73 * v76;
        v79 = v71 * v76 - v72 * v75;
        v80 = v79 * v79 + v77 * v77 + v78 * v78;
        if (!(v80 > 0.0f)) {
            v81 = 0.0f;
            v82 = 0.0f;
            v83 = 0.0f;
        } else {
            v84 = 1.0f / f32_sqrt(v80);
            v81 = v79 * v84;
            v82 = v77 * v84;
            v83 = v78 * v84;
        }
        v85 = v13->f0x10_f32;
        v86 = v13->f0xc_f32;
        v87 = v13->f0x14_f32;
        v88 = v86 * v82 + v85 * v81 + v87 * v83;
        v89 = v13->f0x18_f32;
        v90 = (v89 + v89) * v89 - 1.0f;
        local_128 = as_u32(v86 * v88 * 2.0f + ((v85 * v83 - v87 * v81) * v89 * 2.0f + v82 * v90));
        local_124 = as_u32(v85 * v88 * 2.0f + ((v87 * v82 - v86 * v83) * v89 * 2.0f + v81 * v90));
        local_120 = as_u32(v87 * v88 * 2.0f + ((v86 * v81 - v85 * v82) * v89 * 2.0f + v83 * v90));
    }
    v64 = (uint64_t)&local_110;
    v65 = (uint64_t)&local_128;
L_b20:
    v91 = (void *)a10;
    v92 = *(ptr_u *)v91;
    VTCALL(v92, 0)(v91, v64, v65, v92, 0, a11) /* likely */;
    return 1;
}
