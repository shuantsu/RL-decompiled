/* sub_1418121f0 @ 0x1418121f0
 * 986 bytes, 50 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181223b (indirect)
 *   0x141812251 (indirect)
 *   0x141812282 (indirect)
 *   0x14181228b (indirect)
 *   0x1418122bc (indirect)
 *   0x1418122c5 (indirect)
 *   0x1418122dd (indirect)
 *   0x1418123b7 sub_141812640
 *   0x1418124ba (indirect)
 *   0x14181253b (indirect)
 *   0x141812563 (indirect)
 *   0x14181259a __security_check_cookie
 * structure: 28 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418121f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418121f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418121f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418121f0_0) == 48, "");

struct s_1418121f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418121f0_32) == 16, "");

struct s_1418121f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418121f0_33) == 16, "");

struct s_1418121f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1418121f0_34 * */
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418121f0_34) == 28, "");

// 0x1418121f0 sub_1418121f0 (986 bytes)
// likely: that there is no result (heuristic)
void sub_1418121f0(struct s_1418121f0_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v8, *v9, *v42, *v52, *v60, *v63;
    struct s_1418121f0_32 *v3;
    uint64_t v5, v61;
    struct s_1418121f0_33 *v6;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v27, v28, v29, v48, v49, v50, v51, v54, v56,
        v57, v58, v59;
    int32_t v20, v21, v22, v23, v24, v26, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v25, v34, v43, v44;
    struct s_1418121f0_34 *v45, *v46, *v62;
    uint16_t v47, v53;
    uint128_t v55;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_90[16];
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;

    local_68 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x20_64;
    if (VCALL(v1, 146)(v1) /* likely */ != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (struct s_1418121f0_32 *)VCALL(v2, 146)(v2) /* likely */;
        v4 = (void *)v3->f0x8_64;
        local_70 = (uint64_t)v4;
        v5 = v3->f0x0_64;
        local_78 = v5;
        while (v5 != (uint64_t)v4) {
            v6 = *(ptr_u *)v5;
            if (v6->f0xc_32 != 0) goto continue_b32;
            v7 = (void *)VCALL(v6, 6)(v6) /* likely */;
            v8 = (void *)VCALL(v7, 51)(v7) /* likely */;
            if (v8 == NULL) goto continue_b32;
            *(uint64_u *)local_90 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_90[8] = 0xff7fffff7f7fffff;
            local_80 = 0xff7fffff;
            local_7c = 0xff7fffff;
            v9 = (void *)VCALL(v8, 2)(v8) /* likely */;
            if ((int8_t)VCALL(v9, 30)(v9) /* likely */ < 0) goto continue_b32;
            VCALL(v8, 36)(v8, local_90) /* likely */;
            v10 = as_f32(local_7c);
            v11 = as_f32(local_80);
            v12 = *(float_u *)&local_90[8];
            v13 = *(float_u *)&local_90[4];
            v14 = *(float_u *)local_90;
            v15 = *(float_u *)&local_90[12];
            if (v14 >= v15 && v13 >= v11 && v12 >= v10) goto continue_b32;
            v16 = a1->f0x10_f32;
            v17 = v12 * v16;
            v18 = v13 * v16;
            v19 = v14 * v16;
            v20 = f32_to_i32_trunc(v19);
            v21 = f32_to_i32_trunc(v18);
            local_b8 = v21;
            v22 = f32_to_i32_trunc(v17);
            if (v19 >= 0.0f) {
                v23 = v20;
            } else {
                v23 = v20 - 1;
            }
            if (v18 >= 0.0f) {
                v24 = v21;
            } else {
                v25 = v21 - 1;
                local_b8 = v25;
                v24 = v25;
            }
            if (v17 >= 0.0f) {
                v26 = v22;
            } else {
                v26 = v22 - 1;
            }
            v27 = v10 * v16;
            v28 = v11 * v16;
            v29 = v15 * v16;
            v30 = f32_to_i32_trunc(v29);
            local_b4 = v30;
            v31 = f32_to_i32_trunc(v28);
            v32 = f32_to_i32_trunc(v27);
            if (v29 >= 0.0f) {
                v33 = v30;
            } else {
                v34 = v30 - 1;
                local_b4 = v34;
                v33 = v34;
            }
            if (v28 >= 0.0f) {
                v35 = v31;
            } else {
                v35 = v31 - 1;
            }
            if (v27 >= 0.0f) {
                v36 = v32;
            } else {
                v36 = v32 - 1;
            }
            local_60 = v23;
            if (v23 > v33) goto continue_b32;
            do {
                local_5c = v24;
                if (v24 > v35) goto continue_b30;
                v37 = v24;
                do {
                    local_58 = v26;
                    if (v26 > v36) goto continue_b28;
                    v38 = v26;
                    do {
                        sub_141812640(a1, &local_60);
                        v39 = v38 + 1;
                        local_58 = v39;
                        v38 = v39;
                    } while (v38 <= v36);
                continue_b28:
                    v40 = v37 + 1;
                    local_5c = v40;
                    v37 = v40;
                } while (v37 <= v35);
                v33 = local_b4;
                v24 = local_b8;
            continue_b30:
                v41 = v23 + 1;
                local_60 = v41;
                v23 = v41;
            } while (v23 <= v33);
            v4 = (void *)local_70;
        continue_b32:
            v5 = local_78 + 8;
            local_78 = v5;
        }
    }
    *(uint64_u *)local_b0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b0[8] = 0xff7fffff7f7fffff;
    local_a0 = 0xff7fffff;
    local_9c = 0xff7fffff;
    v42 = (void *)a1->f0x8_64;
    v43 = a1->f0x18_32;
    if (v43 == 0) {
        return;
    }
    v44 = v43;
    do {
        v45 = *(ptr_u *)v42;
        if (v45 == NULL) goto continue_b48;
        v46 = NULL;
        do {
            v47 = v45->f0x18_16;
            if (v47 != 0) {
                if (v45->f0x1a_16 == 0) {
                    v48 = a1->f0x14_f32;
                    v49 = as_f32((uint32_t)v_sitof32x4((uint128_t)v45->f0x8_32)) * v48;
                    v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)v45->f0x4_32)) * v48;
                    v51 = as_f32((uint32_t)v_sitof32x4((uint128_t)v45->f0x0_32)) * v48;
                    *(float_u *)local_b0 = v51;
                    *(float_u *)&local_b0[4] = v50;
                    *(float_u *)&local_b0[8] = v49;
                    *(float_u *)&local_b0[12] = v51 + v48;
                    local_a0 = as_u32(v50 + v48);
                    local_9c = as_u32(v49 + v48);
                    v52 = (void *)a1->f0x28_64;
                    VCALL(v52, 1)(v52, a1, local_b0, 0) /* likely */;
                    v53 = v45->f0x18_16;
                    goto L_b46;
                }
                if (v47 != 0) {
                    v53 = v47;
                    goto L_b46;
                }
            }
            if (v45->f0x1a_16 != 0) {
                v54 = a1->f0x14_f32;
                v55 = v_sitof32x4((uint128_t)v45->f0x8_32);
                v56 = as_f32((uint32_t)v55) * v54;
                v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)v45->f0x4_32)) * v54;
                v58 = as_f32((uint32_t)v_sitof32x4((uint128_t)v45->f0x0_32)) * v54;
                *(float_u *)local_b0 = v58;
                *(float_u *)&local_b0[4] = v57;
                *(float_u *)&local_b0[8] = v56;
                *(float_u *)&local_b0[12] = v58 + v54;
                local_a0 = as_u32(v57 + v54);
                v59 = v56 + v54;
                local_9c = as_u32(v59);
                v60 = (void *)a1->f0x28_64;
                VCALL(v60, 2)(v60, a1, local_b0, insert128(v55, as_u32(v59), 0, 32)) /* likely */;
                v61 = v45->f0x10_64;
                if (v46 == NULL) {
                    *(uint64_u *)v42 = v61;
                } else {
                    v46->f0x10_64 = v61;
                }
                v62 = (struct s_1418121f0_34 *)v45->f0x10_64;
                v63 = *(ptr_u *)&g_1425578d0;
                VCALL(v63, 5)(v63, v45) /* likely */;
                a1->f0x1c_32 = a1->f0x1c_32 - 1;
                v45 = v62;
                continue;
            }
            v53 = v47;
        L_b46:
            v45->f0x1a_16 = v53;
            v45->f0x18_16 = 0;
            v46 = v45;
            v45 = (struct s_1418121f0_34 *)v45->f0x10_64;
        } while (v45 != NULL);
    continue_b48:
        v44 = v44 - 1;
        v42 = v42 + 8;
    } while (v44 != 0);
    return;
}
