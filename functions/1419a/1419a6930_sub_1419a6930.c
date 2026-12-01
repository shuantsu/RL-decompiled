/* sub_1419a6930 @ 0x1419a6930
 * 1541 bytes, 35 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a6a3b (indirect)
 *   0x1419a6a66 (indirect)
 *   0x1419a6d3f sub_1419b5ae0
 *   0x1419a6e7c (indirect)
 *   0x1419a6eb7 sub_1419a6f40
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a6930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a6930_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419a6930_3) == 48, "");

struct s_1419a6930_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6930_32) == 16, "");

struct s_1419a6930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64; /* pointer */
    uint8_t _pad_0x430[4];
    uint32_t f0x434_32;
    uint64_t f0x438_64; /* struct s_1419a6930_35 * */
    uint8_t _pad_0x440[4];
    uint32_t f0x444_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6930_33) == 1096, "");

struct s_1419a6930_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6930_34) == 36, "");

struct s_1419a6930_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6930_35) == 12, "");

struct s_1419a6930_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6930_36) == 12, "");

struct s_1419a6f40_1; /* likely: accessed elsewhere (types.h) */

// 0x1419a6930 sub_1419a6930 (1541 bytes)
// likely: the result (heuristic)
int8_t sub_1419a6930(void *a1, uint64_t a2, uint64_t a3, struct s_1419a6930_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_1419a6930_32 *v1;
    void *v2, *v17, *v21, *v23, *v29, *v31, *v39, *v40, *v41, *v42, *v43, *v61, *v64;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v65, v66, v67, v68, v69;
    uint64_t v13, v15, v19, v22, v24, v38;
    struct s_1419a6930_33 *v14, *v18;
    uint32_t v16, v20, v25, v27, v30, v33, v36, v37, v58, v62, v63, v70;
    uint16_t v26;
    struct s_1419a6930_34 *v28;
    uint8_t v32, v35;
    bool v34;
    struct s_1419a6930_35 *v59;
    struct s_1419a6930_36 *v60;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1419a6930_32 *)a9;
    v2 = (void *)a12;
    *(uint32_u *)v2 = 0x7f7fffff;
    v3 = v1->f0x4_f32;
    v4 = v1->f0x0_f32;
    v5 = v1->f0x8_f32;
    v6 = v5 * a4->f0x18_f32;
    v7 = v4 * a4->f0x0_f32 + v3 * a4->f0xc_f32 + v6;
    v8 = v4 * a4->f0x4_f32 + v3 * a4->f0x10_f32 + v5 * a4->f0x1c_f32;
    v9 = v4 * a4->f0x8_f32 + v3 * a4->f0x14_f32 + v5 * a4->f0x20_f32;
    v10 = v9 * a4->f0x2c_f32;
    v11 = v8 * a4->f0x28_f32 + v7 * a4->f0x24_f32 + v10;
    v12 = v1->f0xc_f32 - v11;
    v13 = VCALL(a1, 10)(a1, v10, v11, v6) /* likely */;
    v14 = *(ptr_u *)a10;
    local_110 = (uint64_t)v14;
    v14->f0x444_32 = 0;
    v15 = VCALL(a1, 7)(a1) /* likely */;
    v16 = a7;
    local_108 = v15;
    if (v16 != 0) {
        v17 = (void *)a8;
        a9 = v16;
        v18 = v14;
        v19 = v16;
        do {
            v20 = v18->f0x434_32;
            v21 = (void *)v18->f0x428_64;
            v22 = (uint64_t)*(uint32_u *)v17 * 44 + v15;
            local_118 = v22;
            v23 = *(ptr_u *)(v22 + 4);
            if (v20 == 0) {
                v24 = v19;
                goto continue_b21;
            }
            v25 = v20;
            do {
                v26 = *(uint16_u *)v22;
                v27 = v25 - 1;
                *(ptr_u *)shadow_3 = v21;
                a7 = v27;
                if (v26 == 0) {
                    v25 = v27;
                    goto continue_b19;
                }
                v28 = (struct s_1419a6930_34 *)shadow_2;
                v29 = v23;
                v30 = 0;
                v31 = v21;
                do {
                    v32 = *(uint8_t *)v29;
                    v33 = v30 + 1;
                    v34 = v33 < v26;
                    v35 = *(uint8_t *)(v23 + (v34 ? v33 : 0));
                    if (v35 >= v32) {
                        v36 = v35;
                        v37 = v32;
                    } else {
                        v36 = v32;
                        v37 = v35;
                    }
                    v38 = v36;
                    v39 = (void *)(v13 + (uint64_t)v37 * 12);
                    v40 = v39 + 4;
                    v41 = v39 + 8;
                    if (v8 * *(float_u *)v40 + v7 * *(float_u *)v39 + v9 * *(float_u *)v41 + v12 > 0.0f) {
                        v42 = (void *)(v13 + v38 * 12);
                        if (v8 * *(float_u *)(v42 + 4) + v7 * *(float_u *)v42 + v9 * *(float_u *)(v42 + 8) + v12 > 0.0f) goto continue_b17;
                    }
                    v43 = (void *)(v13 + v38 * 12);
                    v44 = *(float_u *)v40 - *(float_u *)(v43 + 4);
                    v45 = *(float_u *)v41 - *(float_u *)(v43 + 8);
                    v46 = *(float_u *)v39 - *(float_u *)v43;
                    v47 = *(float_u *)v31;
                    v48 = v46 * v28->f0x4_f32 + v44 * v28->f0x10_f32 + v45 * v28->f0x1c_f32;
                    v49 = *(float_u *)(v31 + 4);
                    v50 = v46 * v28->f0x8_f32 + v44 * v28->f0x14_f32 + v45 * v28->f0x20_f32;
                    v51 = v46 * v28->f0x0_f32 + v44 * v28->f0xc_f32 + v45 * v28->f0x18_f32;
                    v52 = *(float_u *)(v31 + 8);
                    v53 = v52 * v48 - v49 * v50;
                    v54 = v47 * v50 - v52 * v51;
                    v55 = v49 * v51 - v47 * v48;
                    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v53) & 0x7fffffff)) > 1e-6) && !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v54) & 0x7fffffff)) > 1e-6)) {
                        if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v55) & 0x7fffffff)) > 1e-6)) goto continue_b17;
                    }
                    v56 = v54 * v54 + v53 * v53 + v55 * v55;
                    if (!(v56 > 0.0f)) {
                        *(uint64_u *)local_100 = 0;
                        local_f8 = 0;
                    } else {
                        v57 = 1.0f / f32_sqrt(v56);
                        *(float_u *)local_100 = v53 * v57;
                        *(float_u *)&local_100[4] = v54 * v57;
                        local_f8 = as_u32(v55 * v57);
                    }
                    sub_1419b5ae0((void *)v14 + 1080, local_100);
                    v31 = *(ptr_u *)shadow_3;
                continue_b17:
                    v29 = v29 + 1;
                    v30 = v33;
                } while (v34);
                v25 = a7;
                v22 = local_118;
            continue_b19:
                v21 = v21 + 12;
            } while (v25 != 0);
            v24 = a9;
            v18 = (struct s_1419a6930_33 *)local_110;
            v15 = local_108;
        continue_b21:
            v17 = (void *)(a8 + 4);
            v19 = v24 - 1;
            a8 = (uint64_t)v17;
            a9 = v19;
        } while (v24 != 1);
        a3 = shadow_2;
        v2 = (void *)a12;
        v15 = (uint64_t)v17;
    }
    v58 = v14->f0x444_32;
    v59 = (struct s_1419a6930_35 *)v14->f0x438_64;
    if (v58 == 0) {
        return 1;
    }
    v60 = (struct s_1419a6930_36 *)a11;
    v61 = (void *)a6;
    v62 = a5;
    v63 = v58;
    for (;;) {
        v64 = (void *)shadow_0;
        VCALL(v64, 2)(v64, v59, a3, a10, shadow_3, &a7) /* likely */;
        sub_1419a6f40(v59, shadow_1, v62, v61, a10, &a12, &a9, /*out rax*/ &v15);
        v65 = as_f32(a7);
        v66 = as_f32((uint32_t)a12);
        if (!(v65 >= v66)) break;
        v67 = as_f32((uint32_t)a9);
        v68 = *(float_u *)shadow_3;
        if (!(v67 >= v68)) break;
        v69 = f32_min_x86(v67 - v68, v65 - v66);
        if (!(v69 >= *(float_u *)v2)) {
            *(float_u *)v2 = v69;
            v60->f0x0_32 = v59->f0x0_32;
            v60->f0x4_32 = v59->f0x4_32;
            v70 = v59->f0x8_32;
            v60->f0x8_32 = v70;
            v15 = v70;
        }
        if (v63 == 1) {
            return 1;
        }
        v59 = (void *)v59 + 12;
        v63 = v63 - 1;
    }
    return 0;
}
