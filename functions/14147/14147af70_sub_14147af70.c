/* sub_14147af70 @ 0x14147af70
 * 2261 bytes, 65 blocks, 543 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147afe0 (indirect)
 *   0x14147b0db sub_14147c000
 *   0x14147b0ee (indirect)
 *   0x14147b16b cosf (import)
 *   0x14147b17b sinf (import)
 *   0x14147b1ba sub_14147c000
 *   0x14147b1cd (indirect)
 *   0x14147b256 sub_14147c000
 *   0x14147b269 (indirect)
 *   0x14147b2f8 sub_14147c000
 *   0x14147b30b (indirect)
 *   0x14147b3a9 (indirect)
 *   0x14147b3b8 class_1420154e0::class_1420154e0
 *   0x14147b3c8 sub_14135f680
 *   0x14147b75b sub_14135f700
 *   0x14147b797 sub_141459570
 *   0x14147b7d1 sub_14135f700
 *   0x14147b830 __security_check_cookie
 * structure: 28 ifs, 1 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015460 g_142015460 stored
 *   0x142015480 g_142015480 addr
 *   0x1420154a0 g_1420154a0 stored
 *   0x1420154c0 g_1420154c0 addr
 *   0x1420161e9 g_1420161e9 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_14147af70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14147af70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14147af70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147af70_0) == 28, "");

struct class_142015520; /* likely: a class, its layout is in types.h */

struct s_14147af70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147af70_32) == 68, "");

struct class_1420154e0; /* likely: a class, its layout is in types.h */

// 0x14147af70 sub_14147af70 (2261 bytes)
// likely: the result (heuristic)
int32_t sub_14147af70(struct s_14147af70_0 *a1, struct class_142015520 *a2)
{
    uint64_t v1, v2, v9, v10, v11, v17, v18, v21, v24, v27, v30, v34, v35, v36, v37, v39, v40, v41, v42,
        v44, v45, v46, v47, v49, v50, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v64, v65, v66,
        v67, v69, v70, v71, v72, v74, v75, v76, v77, v79, v80, v81, v82, v84, v87;
    uint8_t v3, v7, v12, v28;
    bool v4;
    void *v5, *v6, *v33, *v85;
    uint32_t v8, v14, v16, v20, v23, v26, v29, v31, v38, v43, v48, v53, v58, v63, v68, v73, v78, v83,
        v86, v88;
    struct s_14147af70_32 *v13;
    uint128_t v15, v19, v22, v25;
    struct class_1420154e0 *v32;
    float v89, v90, v91;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint128_t local_a0;
    uint32_t local_90;
    uint8_t local_8c[8];

    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    v1 = a1->f0x0_64;
    a1->f0x18_32 = 0;
    v2 = a1->f0x10_64;
    local_b0 = 0;
    local_b4 = 0;
    v3 = *(uint8_t *)(v2 + v1);
    a1->f0x10_64 = v2 + 1;
    v4 = a2 == NULL;
    if (v4) {
        v5 = *(ptr_u *)&g_14251f348;
    } else {
        v6 = *(ptr_u *)&g_14251f348;
        v5 = (void *)VCALL(v6, 15)(v6) /* likely */;
    }
    if (v3 == 0) {
        return 0;
    }
    v7 = v3;
    v8 = 0;
    do {
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v9 = a1->f0x10_64;
        v10 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v11 = v9 + 1;
        local_a8 = 0;
        v12 = *(uint8_t *)(v10 + v9);
        a1->f0x10_64 = v11;
        local_a4 = 1;
        local_90 = 0x3f800000;
        *(uint32_u *)&local_8c[1] = 0xff0000;
        *(uint8_t *)local_8c = 0;
        *(uint16_u *)&local_8c[5] = 0;
        *(uint8_t *)&local_8c[7] = 0;
        local_a0 = 0x42c8000042c80000;
        if (v12 > 7) {
            v13 = NULL;
            v14 = 0;
        } else {
            switch ((uint64_t)v12) {
            case 0:
                sub_14147c000(a1, &local_a8, &local_b0, &local_b4, 13, 1, 31);
                v13 = (struct s_14147af70_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 != NULL) {
                    v15 = local_a0;
                    v13->f0x10_32 = 1;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v16 = local_a8;
                    v13->f0x8_32 = 1;
                    v13->f0x14_8 = 0;
                    v13->f0x18_32 = v16;
                    v13->f0x1c_32 = local_a4;
                    v17 = *(uint64_u *)local_8c;
                    *(uint128_u *)((void *)v13 + 32) = v15;
                    v13->f0x30_32 = local_90;
                    v13->f0x34_64 = v17;
                    v18 = (uint64_t)&g_142015480;
                    goto L_b13;
                }
                v13 = NULL;
                v14 = 0;
                break;
            case 1:
                sub_14147c000(a1, &local_a8, 0, 0, 0, 0, 248);
                v13 = (struct s_14147af70_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v19 = local_a0;
                    v13->f0x10_32 = 0;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v20 = local_a8;
                    v13->f0x8_32 = 1;
                    v13->f0x14_8 = 0;
                    v13->f0x18_32 = v20;
                    v13->f0x1c_32 = local_a4;
                    v21 = *(uint64_u *)local_8c;
                    *(uint128_u *)((void *)v13 + 32) = v19;
                    v13->f0x30_32 = local_90;
                    v13->f0x34_64 = v21;
                    v13->f0x0_64 = (uint64_t)&g_142015460;
                    v13->f0x3c_64 = 0;
                    v14 = 0;
                }
                break;
            case 2:
                sub_14147c000(a1, &local_a8, 0, 0, 9, 2, 31);
                v13 = (struct s_14147af70_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v22 = local_a0;
                    v13->f0x10_32 = 2;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v23 = local_a8;
                    v13->f0x8_32 = 1;
                    v13->f0x14_8 = 0;
                    v13->f0x18_32 = v23;
                    v13->f0x1c_32 = local_a4;
                    v24 = *(uint64_u *)local_8c;
                    *(uint128_u *)((void *)v13 + 32) = v22;
                    v13->f0x30_32 = local_90;
                    v13->f0x34_64 = v24;
                    v13->f0x0_64 = (uint64_t)&g_1420154a0;
                    v13->f0x3c_64 = 0;
                    v14 = 0;
                }
                break;
            case 3:
                sub_14147c000(a1, &local_a8, &local_b0, &local_b4, 15, 3, 15);
                v13 = (struct s_14147af70_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 != NULL) {
                    v25 = local_a0;
                    v13->f0x10_32 = 3;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v26 = local_a8;
                    v13->f0x8_32 = 1;
                    v13->f0x14_8 = 0;
                    v13->f0x18_32 = v26;
                    v13->f0x1c_32 = local_a4;
                    v27 = *(uint64_u *)local_8c;
                    *(uint128_u *)((void *)v13 + 32) = v25;
                    v13->f0x30_32 = local_90;
                    v13->f0x34_64 = v27;
                    v18 = (uint64_t)&g_1420154c0;
                    goto L_b13;
                }
                v13 = NULL;
                v14 = 0;
                break;
            case 4: case 7:
                a1->f0x18_32 = 0;
                v28 = *(uint8_t *)(v10 + v11);
                a1->f0x10_64 = v9 + 2;
                v13 = NULL;
                v14 = (uint32_t)(((uint64_t)v28 << 2) + 19) + v28;
                break;
            case 5:
                a1->f0x18_32 = 0;
                v29 = *(uint8_t *)(v10 + v11);
                v30 = v9 + 2;
                a1->f0x10_64 = v30;
                a1->f0x18_32 = 0;
                v31 = *(uint8_t *)(v30 + v10);
                a1->f0x10_64 = v9 + 3;
                v13 = NULL;
                v14 = ((uint64_t)(v31 * v29) << 2) + 13;
                break;
            case 6:
                v32 = (struct class_1420154e0 *)VCALL(v5, 10)(v5, 104, 0, v10) /* likely */;
                if (v32 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_14147af70_32 *)class_1420154e0__ctor(v32);
                    if (v13 != NULL) {
                        sub_14135f680(v13);
                    }
                }
                v33 = (void *)&g_1420161e9;
                v34 = 2;
                do {
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v35 = a1->f0x10_64;
                    v36 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v37 = v35 + v36;
                    v38 = ((((((uint32_t)*(uint8_t *)(v37 + 3) << 8) | *(uint8_t *)(v37 + 2)) << 8) | *(uint8_t *)(v37 + 1)) << 8) | *(uint8_t *)v37;
                    a1->f0x10_64 = v35 + 4;
                    v39 = *(uint8_t *)(v33 - 1);
                    local_b8 = v38;
                    *(uint32_u *)((void *)v13 + (v39 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v40 = a1->f0x10_64;
                    v41 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v42 = v40 + v41;
                    v43 = ((((((uint32_t)*(uint8_t *)(v42 + 3) << 8) | *(uint8_t *)(v42 + 2)) << 8) | *(uint8_t *)(v42 + 1)) << 8) | *(uint8_t *)v42;
                    a1->f0x10_64 = v40 + 4;
                    v44 = *(uint8_t *)v33;
                    local_b8 = v43;
                    *(uint32_u *)((void *)v13 + (v44 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v45 = a1->f0x10_64;
                    v46 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v47 = v45 + v46;
                    v48 = ((((((uint32_t)*(uint8_t *)(v47 + 3) << 8) | *(uint8_t *)(v47 + 2)) << 8) | *(uint8_t *)(v47 + 1)) << 8) | *(uint8_t *)v47;
                    a1->f0x10_64 = v45 + 4;
                    v49 = *(uint8_t *)(v33 + 1);
                    local_b8 = v48;
                    *(uint32_u *)((void *)v13 + (v49 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v50 = a1->f0x10_64;
                    v51 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v52 = v50 + v51;
                    v53 = ((((((uint32_t)*(uint8_t *)(v52 + 3) << 8) | *(uint8_t *)(v52 + 2)) << 8) | *(uint8_t *)(v52 + 1)) << 8) | *(uint8_t *)v52;
                    a1->f0x10_64 = v50 + 4;
                    v54 = *(uint8_t *)(v33 + 2);
                    local_b8 = v53;
                    *(uint32_u *)((void *)v13 + (v54 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v55 = a1->f0x10_64;
                    v56 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v57 = v55 + v56;
                    v58 = ((((((uint32_t)*(uint8_t *)(v57 + 3) << 8) | *(uint8_t *)(v57 + 2)) << 8) | *(uint8_t *)(v57 + 1)) << 8) | *(uint8_t *)v57;
                    a1->f0x10_64 = v55 + 4;
                    v59 = *(uint8_t *)(v33 + 3);
                    local_b8 = v58;
                    *(uint32_u *)((void *)v13 + (v59 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v60 = a1->f0x10_64;
                    v61 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v62 = v60 + v61;
                    v63 = ((((((uint32_t)*(uint8_t *)(v62 + 3) << 8) | *(uint8_t *)(v62 + 2)) << 8) | *(uint8_t *)(v62 + 1)) << 8) | *(uint8_t *)v62;
                    a1->f0x10_64 = v60 + 4;
                    v64 = *(uint8_t *)(v33 + 4);
                    local_b8 = v63;
                    *(uint32_u *)((void *)v13 + (v64 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v65 = a1->f0x10_64;
                    v66 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v67 = v65 + v66;
                    v68 = ((((((uint32_t)*(uint8_t *)(v67 + 3) << 8) | *(uint8_t *)(v67 + 2)) << 8) | *(uint8_t *)(v67 + 1)) << 8) | *(uint8_t *)v67;
                    a1->f0x10_64 = v65 + 4;
                    v69 = *(uint8_t *)(v33 + 5);
                    local_b8 = v68;
                    *(uint32_u *)((void *)v13 + (v69 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v70 = a1->f0x10_64;
                    v71 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v72 = v70 + v71;
                    v73 = ((((((uint32_t)*(uint8_t *)(v72 + 3) << 8) | *(uint8_t *)(v72 + 2)) << 8) | *(uint8_t *)(v72 + 1)) << 8) | *(uint8_t *)v72;
                    a1->f0x10_64 = v70 + 4;
                    v74 = *(uint8_t *)(v33 + 6);
                    local_b8 = v73;
                    *(uint32_u *)((void *)v13 + (v74 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v75 = a1->f0x10_64;
                    v76 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v77 = v75 + v76;
                    v78 = ((((((uint32_t)*(uint8_t *)(v77 + 3) << 8) | *(uint8_t *)(v77 + 2)) << 8) | *(uint8_t *)(v77 + 1)) << 8) | *(uint8_t *)v77;
                    a1->f0x10_64 = v75 + 4;
                    v79 = *(uint8_t *)(v33 + 7);
                    local_b8 = v78;
                    *(uint32_u *)((void *)v13 + (v79 << 2) + 24) = local_b8;
                    if (a1->f0x18_32 != 0) {
                        a1->f0x10_64 = a1->f0x10_64 + 1;
                    }
                    v80 = a1->f0x10_64;
                    v81 = a1->f0x0_64;
                    a1->f0x18_32 = 0;
                    v82 = v80 + v81;
                    v83 = ((((((uint32_t)*(uint8_t *)(v82 + 3) << 8) | *(uint8_t *)(v82 + 2)) << 8) | *(uint8_t *)(v82 + 1)) << 8) | *(uint8_t *)v82;
                    a1->f0x10_64 = v80 + 4;
                    v84 = *(uint8_t *)(v33 + 8);
                    local_b8 = v83;
                    *(uint32_u *)((void *)v13 + (v84 << 2) + 24) = local_b8;
                    v33 = v33 + 10;
                    v34 = v34 - 1;
                } while (v34 != 0);
                v85 = (void *)v13 + 88;
                *(uint128_u *)v85 = v_fmul32x4(*(uint128_u *)v85, u128(0x3b8080813b808081, 0x3b8080813b808081));
                sub_14135f700(v13);
                v8 = v8 + 1;
                v14 = 0;
                break;
            default:
                __unreachable();
            }
        }
    L_b51:
        if (!v4 && v13 != NULL) {
            sub_141459570(a2, v13);
            v8 = v8 + 1;
        }
        if (v14 != 0) {
            v86 = a1->f0x18_32;
            v87 = a1->f0x10_64;
            do {
                if (v86 != 0) {
                    v87 = v87 + 1;
                }
                v87 = v87 + 1;
                v14 = v14 - 1;
                v86 = 0;
            } while (v14 != 0);
            a1->f0x18_32 = 0;
            a1->f0x10_64 = v87;
        }
        if (v13 == NULL) goto continue_b62;
        sub_14135f700(v13);
        goto continue_b62;
    L_b13:
        v88 = local_b0;
        v89 = as_f32(local_b4) * 20.0f;
        v13->f0x0_64 = v18;
        v13->f0x40_32 = v88;
        v13->f0x3c_f32 = v89;
        v90 = as_f32((uint32_t)cosf(v88) /* likely */) * v89;
        v91 = as_f32((uint32_t)sinf(v88) /* likely */) * v89;
        v13->f0x28_f32 = v90;
        v13->f0x2c_f32 = v91;
        v14 = 0;
        goto L_b51;
    continue_b62:
        v7 = v7 - 1;
    } while (v7 != 0);
    return v8;
}
