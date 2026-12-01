/* sub_14080e740 @ 0x14080e740
 * 1470 bytes, 37 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080e78c (indirect)
 *   0x14080e7a4 (indirect)
 *   0x14080e7bc (indirect)
 *   0x14080e7dc sub_1402d7bd0
 *   0x14080e7f6 sub_140324c10
 *   0x14080eb0e (indirect)
 *   0x14080eb27 (indirect)
 *   0x14080eb39 (indirect)
 *   0x14080eb4e (indirect)
 *   0x14080eb8a sub_1402d7bd0
 *   0x14080ebad sub_140324c10
 *   0x14080ebd5 sub_1402d7bd0
 *   0x14080ebf8 sub_140324c10
 *   0x14080ec2b sub_1402d7bd0
 *   0x14080ec4e sub_140324c10
 *   0x14080ecaf (indirect)
 *   0x14080ecc2 sub_140324820
 *   0x14080ecd0 sub_140324820
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fff10 g_1424fff10 read 8
 * interface:
 *   signature: void sub_14080e740(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080e740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080e740_0) == 144, "");

struct s_14080e740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080e740_32) == 28, "");

struct s_14080e740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080e740_33) == 80, "");

// 0x14080e740 sub_14080e740 (1470 bytes)
// likely: that there is no result (heuristic)
void sub_14080e740(struct s_14080e740_0 *a1)
{
    void *v1, *v15, *v17, *v18, *v23, *v35, *v37, *v39, *v49, *v51, *v53, *v55, *v57, *v61, *v63, *v65,
        *v69, *v71, *v75, *v78, *v86;
    uint64_t v2, v4, v5, v6, v12, v14, v36, v45, v46, v47, v48, v58, v66, v67, v68, v74, v79, v81, v83,
        v85, v87;
    int64_t v3, v8, v44;
    bool v7;
    float v9, v10, v11, v19, v20, v21, v24, v25, v26, v28, v29, v30, v32, v33, v34, v40, v41, v42, v43,
        v50, v52, v54, v56, v59, v60, v62, v64, v70, v72;
    struct s_14080e740_32 *v13;
    uint32_t v16, v22, v27, v31, v38, v77;
    int32_t v73, v76, v80, v82, v84;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    if (*(uint64_u *)&g_1424fff10 == 0) {
        return;
    }
    v1 = (void *)a1->f0x88_64;
    v2 = VCALL(v1, 2)(v1, 0, 1) /* likely */;
    v3 = (int32_t)v2;
    shadow_1 = v2;
    v4 = VCALL(v1, 4)(v1, 0, 1) /* likely */;
    VCALL(v1, 5)(v1, 0, 1) /* likely */;
    local_98 = 0;
    local_8c = 0;
    local_90 = v2;
    if ((int32_t)v2 < 1) {
        v5 = 0;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v2, 0, 12);
        local_8c = v6;
        if ((int32_t)v6 < 1) {
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v6 * 3) << 2, 8) /* likely */;
            local_98 = v5;
        }
    }
    v7 = (int32_t)v2 < 4;
    if (v7) {
        v8 = 0;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
    } else {
        v12 = ((uint64_t)(v3 - 4) >> 2) + 1;
        v13 = (struct s_14080e740_32 *)(v5 + 20);
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v14 = v12;
        do {
            v15 = (void *)v13 + (v4 - v5);
            v16 = *(uint32_u *)(v15 - 12);
            v17 = (void *)v13 - 20;
            *(uint64_u *)v17 = *(uint64_u *)(v15 - 20);
            v18 = (void *)v13 - 12;
            *(uint32_u *)v18 = v16;
            v19 = v9 + *(float_u *)v17;
            v20 = v10 + *(float_u *)((void *)v13 - 16);
            v21 = v11 + *(float_u *)v18;
            v22 = *(uint32_u *)v15;
            v23 = (void *)v13 - 8;
            *(uint64_u *)v23 = *(uint64_u *)(v15 - 8);
            v13->f0x0_32 = v22;
            v24 = v19 + *(float_u *)v23;
            v25 = v20 + *(float_u *)((void *)v13 - 4);
            v26 = v21 + v13->f0x0_f32;
            v27 = *(uint32_u *)(v15 + 12);
            v13->f0x4_64 = *(uint64_u *)(v15 + 4);
            v13->f0xc_32 = v27;
            v28 = v24 + v13->f0x4_f32;
            v29 = v25 + v13->f0x8_f32;
            v30 = v26 + v13->f0xc_f32;
            v31 = *(uint32_u *)(v15 + 24);
            v13->f0x10_64 = *(uint64_u *)(v15 + 16);
            v13->f0x18_32 = v31;
            v9 = v28 + v13->f0x10_f32;
            v10 = v29 + v13->f0x14_f32;
            v11 = v30 + v13->f0x18_f32;
            v13 = (void *)v13 + 48;
            v14 = v14 - 1;
        } while (v14 != 0);
        v8 = v12 << 2;
    }
    if (v8 >= v3) {
        v32 = v11;
        v33 = v10;
        v34 = v9;
    } else {
        v35 = (void *)(v5 + ((v8 + ((v8 + 1) << 1)) << 2));
        v36 = v3 - v8;
        do {
            v37 = v35 + (v4 - v5);
            v38 = *(uint32_u *)v37;
            v39 = v35 - 8;
            *(uint64_u *)v39 = *(uint64_u *)(v37 - 8);
            *(uint32_u *)v35 = v38;
            v34 = v9 + *(float_u *)v39;
            v33 = v10 + *(float_u *)(v35 - 4);
            v32 = v11 + *(float_u *)v35;
            v35 = v35 + 12;
            v9 = v34;
            v10 = v33;
            v11 = v32;
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    v40 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2));
    v41 = v32 * v40;
    v42 = v33 * v40;
    v43 = v34 * v40;
    if (v7) {
        v44 = 0;
    } else {
        v45 = ((uint64_t)(v3 - 4) >> 2) + 1;
        v46 = 0;
        v8 = 36;
        v47 = v45;
        do {
            v48 = v46 + v5;
            v49 = (void *)(v48 + 8);
            v50 = *(float_u *)v49 - v41;
            v51 = (void *)(v48 + 4);
            v52 = *(float_u *)v51 - v42;
            *(float_u *)v48 = (*(float_u *)v48 - v43) * 0.5f + v43;
            *(float_u *)v51 = v52 * 0.5f + v42;
            *(float_u *)v49 = v50 * 0.5f + v41;
            v53 = (void *)(v48 + 20);
            v54 = *(float_u *)v53 - v41;
            v55 = (void *)(v48 + 16);
            v56 = *(float_u *)v55 - v42;
            v57 = (void *)(v48 + 12);
            *(float_u *)v57 = (*(float_u *)v57 - v43) * 0.5f + v43;
            *(float_u *)v55 = v56 * 0.5f + v42;
            *(float_u *)v53 = v54 * 0.5f + v41;
            v58 = v8 + v5;
            v59 = *(float_u *)(v58 - 4) - v41;
            v60 = *(float_u *)(v58 - 8) - v42;
            *(float_u *)(v48 + 24) = (*(float_u *)(v58 - 12) - v43) * 0.5f + v43;
            *(float_u *)(v48 + 28) = v60 * 0.5f + v42;
            *(float_u *)(v48 + 32) = v59 * 0.5f + v41;
            v61 = (void *)(v48 + 44);
            v62 = *(float_u *)v61 - v41;
            v63 = (void *)(v48 + 40);
            v64 = *(float_u *)v63 - v42;
            v65 = (void *)(v48 + 36);
            *(float_u *)v65 = (*(float_u *)v65 - v43) * 0.5f + v43;
            *(float_u *)v63 = v64 * 0.5f + v42;
            *(float_u *)v61 = v62 * 0.5f + v41;
            v8 = v8 + 48;
            v46 = v46 + 48;
            v47 = v47 - 1;
        } while (v47 != 0);
        v44 = v45 << 2;
    }
    if (v44 < v3) {
        v66 = v44 * 12;
        v67 = v3 - v44;
        do {
            v68 = v66 + v5;
            v69 = (void *)(v68 + 8);
            v70 = *(float_u *)v69 - v41;
            v71 = (void *)(v68 + 4);
            v72 = *(float_u *)v71 - v42;
            *(float_u *)v68 = (*(float_u *)v68 - v43) * 0.5f + v43;
            *(float_u *)v71 = v72 * 0.5f + v42;
            *(float_u *)v69 = v70 * 0.5f + v41;
            v66 = v66 + 12;
            v67 = v67 - 1;
        } while (v67 != 0);
    }
    v73 = (uint32_t)VCALL(v1, 2)(v1, 0, 0, v8) /* likely */;
    shadow_2 = v73;
    VCALL(v1, 3)(v1, 0, 0) /* likely */;
    v74 = VCALL(v1, 4)(v1, 0, 0) /* likely */;
    VCALL(v1, 5)(v1, 0, 0) /* likely */;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    if (v73 < 1) {
        v75 = NULL;
    } else {
        v76 = 0;
        v77 = 0;
        v75 = NULL;
        v78 = (void *)(v74 + 8);
        v79 = v73;
        do {
            v80 = v76 + 1;
            *(uint32_u *)local_a0 = v80;
            if (v80 > (int32_t)v77) {
                v81 = sub_1402d7bd0((uint32_t)v80, v77, 4);
                v77 = v81;
                *(uint32_u *)&local_a0[4] = v81;
                if (v75 != NULL || (int32_t)v81 >= 1) {
                    v75 = (void *)sub_140324c10(v75, (uint32_t)(v81 << 2), 8) /* likely */;
                    local_a8 = (uint64_t)v75;
                }
            }
            *(uint32_u *)(v75 + ((int64_t)v76 << 2)) = *(uint32_u *)(v78 - 8);
            v82 = v76 + 2;
            *(uint32_u *)local_a0 = v82;
            if (v82 > (int32_t)v77) {
                v83 = sub_1402d7bd0((uint32_t)v82, v77, 4);
                v77 = v83;
                *(uint32_u *)&local_a0[4] = v83;
                if (v75 != NULL || (int32_t)v83 >= 1) {
                    v75 = (void *)sub_140324c10(v75, (uint32_t)(v83 << 2), 8) /* likely */;
                    local_a8 = (uint64_t)v75;
                }
            }
            *(uint32_u *)(v75 + ((int64_t)v80 << 2)) = *(uint32_u *)(v78 - 4);
            v84 = v76 + 3;
            *(uint32_u *)local_a0 = v84;
            if (v84 <= (int32_t)v77) goto continue_b30;
            v85 = sub_1402d7bd0((uint32_t)v84, v77, 4);
            v77 = v85;
            *(uint32_u *)&local_a0[4] = v85;
            if (v75 != NULL || (int32_t)v85 >= 1) {
                v75 = (void *)sub_140324c10(v75, (uint32_t)(v85 << 2), 8) /* likely */;
                local_a8 = (uint64_t)v75;
            }
        continue_b30:
            *(uint32_u *)(v75 + ((int64_t)v82 << 2)) = *(uint32_u *)v78;
            v76 = v84;
            v78 = v78 + 12;
            v79 = v79 - 1;
        } while (v79 != 0);
        v3 = shadow_1;
    }
    local_78 = v5;
    local_88 = v3;
    local_80 = 12;
    local_84 = shadow_2;
    local_70 = (uint64_t)v75;
    local_7c = 12;
    local_68 = 0;
    v86 = *(ptr_u *)&g_1424fff10;
    v87 = VCALL(v86, 15)(v86, &local_88) /* likely */;
    *(uint64_u *)(shadow_0 + 72) = v87;
    if (v75 != NULL) {
        sub_140324820(v75) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
