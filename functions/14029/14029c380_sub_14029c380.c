/* sub_14029c380 @ 0x14029c380
 * 1658 bytes, 23 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029c4bb sub_1402a5af0
 *   0x14029c60d sub_1402a8f70
 *   0x14029c615 sub_14029c380
 *   0x14029c67c sub_1402a01c0
 *   0x14029c684 sub_14029c380
 *   0x14029c7ca sub_1402a8f70
 *   0x14029c7d2 sub_14029c380
 *   0x14029c85f sub_1402a8f70
 *   0x14029c867 sub_14029c380
 *   0x14029c90a sub_1402a8f70
 *   0x14029c912 sub_14029c380
 *   0x14029c9aa sub_1402a8f70
 *   0x14029c9b2 sub_14029c380
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14029c380(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029c380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14029c380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[4];
    uint64_t f0x1c8_64; /* struct s_14029c380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c380_0) == 464, "");

struct s_14029c380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14029c380_33 * */
    uint64_t f0x8_64; /* struct s_14029c380_33 * */
    uint64_t f0x10_64; /* struct s_14029c380_35 * */
    uint64_t f0x18_64; /* struct s_14029c380_34 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c380_32) == 52, "");

struct s_14029c380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c380_33) == 28, "");

struct s_14029c380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c380_34) == 28, "");

struct s_14029c380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c380_35) == 28, "");

struct s_1402a8f70_2; /* likely: accessed elsewhere (types.h) */

// 0x14029c380 sub_14029c380 (1658 bytes)
// likely: the result (heuristic)
int8_t sub_14029c380(struct s_14029c380_0 *a1)
{
    struct s_14029c380_32 *v1, *v5, *v9, *v14, *v17, *v32, *v35, *v38, *v41, *v56, *v59, *v60;
    uint32_t v2, v4, v6, v10, v13, v15, v18, v24, v33, v39, v42, v54;
    uint64_t v3, v11, v12, v25, v36, v37, v57, v58, v61;
    struct s_1402a8f70_2 *v7;
    struct s_14029c380_33 *v8, *v19, *v20, *v43, *v69;
    struct s_1402a8f70_2 *v16;
    float v21, v22, v23, v26, v27, v28, v29, v30, v31, v45, v46, v47, v48, v49, v50, v51, v52, v53, v64,
        v65, v66, v67, v68, v70, v71, v72, v73, v74;
    struct s_1402a8f70_2 *v34;
    struct s_1402a8f70_2 *v40;
    struct s_14029c380_35 *v44, *v63;
    struct s_1402a8f70_2 *v55;
    struct s_14029c380_34 *v62;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_5f[7];

    v1 = (struct s_14029c380_32 *)a1->f0x1c8_64;
    v2 = v1->f0x30_32;
    if (v2 == 1) {
        v3 = (uint64_t)local_b8;
        v4 = 0;
        for (;;) {
            v5 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            *(uint128_u *)local_b8 = 0;
            *(uint32_u *)v3 = 0x3f800000;
            *(uint32_u *)((void *)v5 + ((uint64_t)v5->f0x30_32 << 2) + 32) = 0;
            a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
            *(uint64_u *)((void *)v5 + ((uint64_t)v5->f0x30_32 << 3)) = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416);
            v6 = v5->f0x30_32;
            v7 = *(ptr_u *)((void *)v5 + ((uint64_t)v6 << 3));
            v5->f0x30_32 = v6 + 1;
            sub_1402a8f70(a1, local_b8, v7);
            v8 = (struct s_14029c380_33 *)sub_14029c380(a1) /* likely */;
            if ((uint8_t)(uint64_t)v8 != 0) {
                return 1;
            }
            v9 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            v10 = *(uint32_u *)&local_b8[4];
            local_98 = *(uint32_u *)local_b8 ^ 0x80000000;
            v9->f0x30_32 = v9->f0x30_32 - 1;
            v11 = v9->f0x30_32;
            v12 = a1->f0x1c0_32;
            v13 = *(uint32_u *)&local_b8[8];
            local_94 = v10 ^ 0x80000000;
            *(uint64_u *)((void *)a1 + (v12 << 3) + 416) = *(uint64_u *)((void *)v9 + (v11 << 3));
            a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
            v14 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            local_90 = v13 ^ 0x80000000;
            local_8c = 0;
            *(uint32_u *)((void *)v14 + ((uint64_t)v14->f0x30_32 << 2) + 32) = 0;
            a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
            *(uint64_u *)((void *)v14 + ((uint64_t)v14->f0x30_32 << 3)) = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416);
            v15 = v14->f0x30_32;
            v16 = *(ptr_u *)((void *)v14 + ((uint64_t)v15 << 3));
            v14->f0x30_32 = v15 + 1;
            sub_1402a8f70(a1, &local_98, v16);
            v8 = (struct s_14029c380_33 *)sub_14029c380(a1) /* likely */;
            if ((uint8_t)(uint64_t)v8 != 0) {
                return 1;
            }
            v17 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            v18 = v4 + 1;
            v17->f0x30_32 = v17->f0x30_32 - 1;
            v8 = *(ptr_u *)((void *)v17 + ((uint64_t)v17->f0x30_32 << 3));
            *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v8;
            a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
            if (v18 >= 3) {
                return 0;
            }
            v3 = v3 + 4;
            v4 = v18;
        }
    }
    if (v2 == 2) {
        v19 = (struct s_14029c380_33 *)v1->f0x8_64;
        v20 = (struct s_14029c380_33 *)v1->f0x0_64;
        local_8c = 0;
        v21 = v19->f0x18_f32 - v20->f0x18_f32;
        v22 = v19->f0x14_f32 - v20->f0x14_f32;
        v23 = v19->f0x10_f32 - v20->f0x10_f32;
        v24 = 0;
        do {
            *(uint64_u *)local_b8 = 0;
            *(uint32_u *)&local_b8[8] = 0;
            v25 = v24;
            *(uint32_u *)(local_5f + (v25 << 2) - 89) = 0x3f800000;
            v26 = *(float_u *)&local_b8[8];
            v27 = *(float_u *)&local_b8[4];
            v28 = v26 * v22 - v27 * v21;
            v29 = *(float_u *)local_b8;
            v30 = v27 * v23 - v29 * v22;
            local_98 = as_u32(v28);
            v31 = v29 * v21 - v26 * v23;
            local_90 = as_u32(v30);
            local_94 = as_u32(v31);
            if (!(v31 * v31 + v28 * v28 + v30 * v30 > 0.0f)) goto continue_b16;
            v32 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            *(uint32_u *)((void *)v32 + ((uint64_t)v32->f0x30_32 << 2) + 32) = 0;
            a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
            *(uint64_u *)((void *)v32 + ((uint64_t)v32->f0x30_32 << 3)) = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416);
            v33 = v32->f0x30_32;
            v34 = *(ptr_u *)((void *)v32 + ((uint64_t)v33 << 3));
            v32->f0x30_32 = v33 + 1;
            sub_1402a8f70(a1, &local_98, v34);
            v8 = (struct s_14029c380_33 *)sub_14029c380(a1) /* likely */;
            if ((uint8_t)(uint64_t)v8 != 0) {
                return 1;
            }
            v35 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            local_a8 = as_u32(v28) ^ 0x80000000;
            local_a4 = as_u32(v31) ^ 0x80000000;
            local_a0 = as_u32(v30) ^ 0x80000000;
            v35->f0x30_32 = v35->f0x30_32 - 1;
            v36 = v35->f0x30_32;
            v37 = a1->f0x1c0_32;
            local_9c = 0;
            *(uint64_u *)((void *)a1 + (v37 << 3) + 416) = *(uint64_u *)((void *)v35 + (v36 << 3));
            a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
            v38 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            *(uint32_u *)((void *)v38 + ((uint64_t)v38->f0x30_32 << 2) + 32) = 0;
            a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
            *(uint64_u *)((void *)v38 + ((uint64_t)v38->f0x30_32 << 3)) = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416);
            v39 = v38->f0x30_32;
            v40 = *(ptr_u *)((void *)v38 + ((uint64_t)v39 << 3));
            v38->f0x30_32 = v39 + 1;
            sub_1402a8f70(a1, &local_a8, v40);
            v8 = (struct s_14029c380_33 *)sub_14029c380(a1) /* likely */;
            if ((uint8_t)(uint64_t)v8 != 0) {
                return 1;
            }
            v41 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            v41->f0x30_32 = v41->f0x30_32 - 1;
            v25 = *(uint64_u *)((void *)v41 + ((uint64_t)v41->f0x30_32 << 3));
            *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v25;
            a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
        continue_b16:
            v42 = v24 + 1;
            v24 = v42;
        } while (v24 < 3);
        return 0;
    }
    if (v2 == 3) {
        v43 = (struct s_14029c380_33 *)v1->f0x0_64;
        v44 = (struct s_14029c380_35 *)v1->f0x10_64;
        local_8c = 0;
        v45 = v44->f0x18_f32 - v43->f0x18_f32;
        v8 = (struct s_14029c380_33 *)v1->f0x8_64;
        v46 = v44->f0x14_f32 - v43->f0x14_f32;
        v47 = v44->f0x10_f32 - v43->f0x10_f32;
        v48 = v8->f0x18_f32 - v43->f0x18_f32;
        v49 = v8->f0x10_f32 - v43->f0x10_f32;
        v50 = v8->f0x14_f32 - v43->f0x14_f32;
        v51 = v50 * v45 - v48 * v46;
        v52 = v48 * v47 - v49 * v45;
        local_98 = as_u32(v51);
        v53 = v49 * v46 - v50 * v47;
        local_94 = as_u32(v52);
        local_90 = as_u32(v53);
        if (v52 * v52 + v51 * v51 + v53 * v53 > 0.0f) {
            *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 2) + 32) = 0;
            a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
            *(uint64_u *)((void *)v1 + ((uint64_t)v1->f0x30_32 << 3)) = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416);
            v54 = v1->f0x30_32;
            v55 = *(ptr_u *)((void *)v1 + ((uint64_t)v54 << 3));
            v1->f0x30_32 = v54 + 1;
            sub_1402a8f70(a1, &local_98, v55);
            v8 = (struct s_14029c380_33 *)sub_14029c380(a1) /* likely */;
            if ((uint8_t)(uint64_t)v8 != 0) {
                return 1;
            }
            v56 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            local_8c = 0;
            local_98 = as_u32(v51) ^ 0x80000000;
            v56->f0x30_32 = v56->f0x30_32 - 1;
            v57 = v56->f0x30_32;
            v58 = a1->f0x1c0_32;
            local_94 = as_u32(v52) ^ 0x80000000;
            local_90 = as_u32(v53) ^ 0x80000000;
            *(uint64_u *)((void *)a1 + (v58 << 3) + 416) = *(uint64_u *)((void *)v56 + (v57 << 3));
            v59 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
            sub_1402a01c0(a1, v59, &local_98);
            v8 = (struct s_14029c380_33 *)sub_14029c380(a1) /* likely */;
            if ((uint8_t)(uint64_t)v8 != 0) {
                return 1;
            }
            v60 = (struct s_14029c380_32 *)a1->f0x1c8_64;
            v60->f0x30_32 = v60->f0x30_32 - 1;
            v61 = *(uint64_u *)((void *)v60 + ((uint64_t)v60->f0x30_32 << 3));
            *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v61;
            a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
            return 0;
        }
    } else if (v2 != 4) {
        v8 = (struct s_14029c380_33 *)(uint64_t)(v2 - 3);
    } else {
        v62 = (struct s_14029c380_34 *)v1->f0x18_64;
        v63 = (struct s_14029c380_35 *)v1->f0x10_64;
        *(uint32_u *)&local_b8[12] = 0;
        local_9c = 0;
        v64 = v62->f0x10_f32;
        v65 = v62->f0x18_f32;
        v66 = v63->f0x10_f32 - v64;
        v67 = v62->f0x14_f32;
        v68 = v63->f0x14_f32 - v67;
        local_8c = 0;
        *(float_u *)local_b8 = v66;
        v69 = (struct s_14029c380_33 *)v1->f0x8_64;
        v70 = v63->f0x18_f32 - v65;
        *(float_u *)&local_b8[4] = v68;
        v71 = v69->f0x14_f32;
        *(float_u *)&local_b8[8] = v70;
        v72 = v69->f0x10_f32 - v64;
        local_a4 = as_u32(v71 - v67);
        local_a8 = as_u32(v72);
        v8 = (struct s_14029c380_33 *)v1->f0x0_64;
        v73 = v8->f0x14_f32;
        local_a0 = as_u32(v69->f0x18_f32 - v65);
        v74 = v8->f0x10_f32 - v64;
        local_94 = as_u32(v73 - v67);
        local_98 = as_u32(v74);
        local_90 = as_u32(v8->f0x18_f32 - v65);
        if (as_f32((uint32_t)(sub_1402a5af0(&local_98, &local_a8, local_b8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0f) {
            return 1;
        }
    }
    return 0;
}
