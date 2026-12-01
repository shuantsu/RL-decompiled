/* sub_1409f7e20 @ 0x1409f7e20
 * 2200 bytes, 93 blocks, 514 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f7e6b (indirect)
 *   0x1409f7e7c (indirect)
 *   0x1409f7e89 (indirect)
 *   0x1409f7ec8 (indirect)
 *   0x1409f7f19 (indirect)
 *   0x1409f7f32 (indirect)
 *   0x1409f7f5c (indirect)
 *   0x1409f7f74 sub_1409aaeb0
 *   0x1409f7fc3 (indirect)
 *   0x1409f7fd8 sub_1409aaeb0
 *   0x1409f7ff3 (indirect)
 *   0x1409f800b sub_1409aaf30
 *   0x1409f8026 (indirect)
 *   0x1409f803e sub_1409aaf30
 *   0x1409f80b1 (indirect)
 *   0x1409f8104 (indirect)
 *   0x1409f811d (indirect)
 *   0x1409f813a (indirect)
 *   0x1409f8188 (indirect)
 *   0x1409f81a1 (indirect)
 *   0x1409f81be (indirect)
 *   0x1409f8213 (indirect)
 *   0x1409f822c (indirect)
 *   0x1409f8249 (indirect)
 *   0x1409f8261 sub_1409aaeb0
 *   0x1409f827c (indirect)
 *   0x1409f8294 sub_1409aaeb0
 *   0x1409f82af (indirect)
 *   0x1409f82c7 sub_1409aaeb0
 *   0x1409f82ee (indirect)
 *   0x1409f833f (indirect)
 *   0x1409f8358 (indirect)
 *   0x1409f8375 (indirect)
 *   0x1409f83cb (indirect)
 *   0x1409f83e4 (indirect)
 *   0x1409f8401 (indirect)
 *   0x1409f844b (indirect)
 *   0x1409f8464 (indirect)
 *   0x1409f8481 (indirect)
 *   0x1409f84d6 (indirect)
 *   0x1409f84ef (indirect)
 *   0x1409f850c (indirect)
 *   0x1409f8556 (indirect)
 *   0x1409f856f (indirect)
 *   0x1409f858c (indirect)
 *   0x1409f85dd (indirect)
 *   0x1409f85f6 (indirect)
 *   0x1409f8613 (indirect)
 *   0x1409f865d (indirect)
 *   0x1409f8676 (indirect)
 *   0x1409f868f (indirect)
 *   0x1409f869d __security_check_cookie
 * structure: 47 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d0ea88 g_141d0ea88 stored
 *   0x141d0eb68 g_141d0eb68 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142500f70 g_142500f70 stored
 * interface:
 *   signature: void sub_1409f7e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409f7e20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409f7e20_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[24];
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f7e20_0) == 66, "");

struct s_1409f7e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[3972];
    union { uint32_t f0x1230_32; float f0x1230_f32; };
    union { uint32_t f0x1234_32; float f0x1234_f32; };
    union { uint32_t f0x1238_32; float f0x1238_f32; };
    union { uint32_t f0x123c_32; float f0x123c_f32; };
    uint8_t _pad_0x1240[128];
    uint32_t f0x12c0_32;
    uint32_t f0x12c4_32;
    uint32_t f0x12c8_32;
    uint8_t _pad_0x12cc[24];
    union { uint32_t f0x12e4_32; float f0x12e4_f32; };
    uint8_t f0x12e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f7e20_32) == 4841, "");

// 0x1409f7e20 sub_1409f7e20 (2200 bytes)
// likely: that there is no result (heuristic)
void sub_1409f7e20(struct s_1409f7e20_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1409f7e20_32 *v1;
    void *v2, *v5, *v8, *v9, *v11, *v13, *v15, *v17, *v20, *v23, *v24, *v26, *v29, *v30, *v32, *v35, *v36,
        *v38, *v40, *v42, *v44, *v47, *v48, *v50, *v53, *v54, *v56, *v59, *v60, *v62, *v65, *v66, *v68,
        *v71, *v72, *v74, *v77, *v78, *v80, *v83, *v84, *v86;
    uint32_t v3, v7, v22, v28, v34, v46, v52, v58, v64, v70, v76, v82;
    uint64_t v4, v10, v12, v14, v16, v25, v31, v37, v39, v41, v43, v49, v55, v61, v67, v73, v79, v85;
    uint16_t v6, v21, v27, v33, v45, v51, v57, v63, v69, v75, v81;
    float v18, v19;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_1409f7e20_32 *)a5;
    v2 = (void *)a7;
    local_70 = (uint64_t)v2;
    if (a6 != 0) {
        if ((uint32_t)VCALL(a4, 13)(a4) /* likely */ != 0) {
            if ((uint32_t)VCALL(a2, 12)(a2) /* likely */ != 0) {
                if ((uint32_t)VCALL(a2, 11)(a2) /* likely */ != 0) goto L_b48;
            }
            if ((v1->f0x12e8_8 & 1) == 0) {
                v3 = 0;
            } else {
                v3 = 0x3f800000;
            }
            local_78 = v3;
            v4 = *(uint64_u *)v2;
            local_88 = v4;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1424f43b0;
                VCALL(v5, 208)(v5, v4) /* likely */;
                v4 = local_88;
            }
            local_80 = (uint64_t)&local_88;
            v6 = a1->f0x4_16;
            v7 = v6 > 3 ? 4 : (uint32_t)v6;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_1424f43b0;
                VCALL(v8, 138)(v8, v4, a1->f0x0_16, a1->f0x2_16, v7, &local_78, 0xffffffff) /* likely */;
                v4 = local_88;
            }
            if (v4 != 0) {
                v9 = *(ptr_u *)&g_1424f43b0;
                VCALL(v9, 234)(v9, v4) /* likely */;
            }
            v10 = *(uint64_u *)v2;
            local_88 = v10;
            if ((v1->f0x12e8_8 & 1) != 0) {
                if (v10 != 0) {
                    v11 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v11, 208)(v11, v10) /* likely */;
                }
                sub_1409aaeb0(&local_88, (void *)a1 + 6, (void *)v1 + 4784, 0);
                local_68 = v1->f0x12c0_32;
                local_64 = v1->f0x12c4_32;
                local_60 = v1->f0x12c8_32;
                local_5c = as_u32(1.0f - v1->f0x12e4_f32);
                v12 = *(uint64_u *)v2;
                local_88 = v12;
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v13, 208)(v13, v12) /* likely */;
                }
                sub_1409aaeb0(&local_88, (void *)a1 + 12, &local_68, 0);
                v14 = *(uint64_u *)v2;
                local_88 = v14;
                if (v14 != 0) {
                    v15 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v15, 208)(v15, v14) /* likely */;
                }
                sub_1409aaf30(&local_88, (void *)a1 + 18, (void *)v1 + 4812, 0);
                v16 = *(uint64_u *)v2;
                local_88 = v16;
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v17, 208)(v17, v16) /* likely */;
                }
                sub_1409aaf30(&local_88, (void *)a1 + 24, (void *)v1 + 4824, 0);
                goto L_b90;
            }
            v18 = v1->f0x2a8_f32;
            local_68 = as_u32(v18 + v1->f0x1230_f32);
            local_64 = as_u32(v18 + v1->f0x1234_f32);
            local_60 = as_u32(v18 + v1->f0x1238_f32);
            local_58 = v_fadd32x4(((uint128_t)as_u32(v18) << 96) | (((uint128_t)as_u32(v18) << 64) | (((uint64_t)as_u32(v18) << 32) | as_u32(v18))), *(uint128_u *)((void *)v1 + 4640));
            v19 = v18 + v1->f0x123c_f32;
            local_5c = as_u32(v19);
            if (v10 != 0) {
                v20 = *(ptr_u *)&g_1424f43b0;
                VCALL(v20, 208)(v20, v10, v19) /* likely */;
                v10 = local_88;
            }
            local_80 = (uint64_t)&local_88;
            v21 = a1->f0x2e_16;
            v22 = v21 > 15 ? 16 : (uint32_t)v21;
            if (v22 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 138)(v23, v10, a1->f0x2a_16, a1->f0x2c_16, v22, &local_58, 0xffffffff) /* likely */;
                v10 = local_88;
            }
            if (v10 != 0) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 234)(v24, v10) /* likely */;
            }
            v25 = *(uint64_u *)v2;
            local_88 = v25;
            if (v25 != 0) {
                v26 = *(ptr_u *)&g_1424f43b0;
                VCALL(v26, 208)(v26, v25) /* likely */;
                v25 = local_88;
            }
            local_80 = (uint64_t)&local_88;
            v27 = a1->f0x34_16;
            v28 = v27 > 15 ? 16 : (uint32_t)v27;
            if (v28 != 0) {
                v29 = *(ptr_u *)&g_1424f43b0;
                VCALL(v29, 138)(v29, v25, a1->f0x30_16, a1->f0x32_16, v28, &local_68, 0xffffffff) /* likely */;
                v25 = local_88;
            }
            if (v25 != 0) {
                v30 = *(ptr_u *)&g_1424f43b0;
                VCALL(v30, 234)(v30, v25) /* likely */;
            }
            v31 = *(uint64_u *)v2;
            local_88 = v31;
            if (v31 != 0) {
                v32 = *(ptr_u *)&g_1424f43b0;
                VCALL(v32, 208)(v32, v31) /* likely */;
                v31 = local_88;
            }
            local_80 = (uint64_t)&local_88;
            v33 = a1->f0x3a_16;
            v34 = v33 > 63 ? 64 : (uint32_t)v33;
            if (v34 != 0) {
                v35 = *(ptr_u *)&g_1424f43b0;
                VCALL(v35, 138)(v35, v31, a1->f0x36_16, a1->f0x38_16, v34, (void *)v1 + 4704, 0xffffffff) /* likely */;
                v31 = local_88;
            }
            if (v31 != 0) {
                v36 = *(ptr_u *)&g_1424f43b0;
                VCALL(v36, 234)(v36, v31) /* likely */;
            }
            v37 = *(uint64_u *)v2;
            local_88 = v37;
            if (v37 != 0) {
                v38 = *(ptr_u *)&g_1424f43b0;
                VCALL(v38, 208)(v38, v37) /* likely */;
            }
            sub_1409aaeb0(&local_88, (void *)a1 + 30, (void *)v1 + 4672, 0);
            v39 = *(uint64_u *)v2;
            local_88 = v39;
            if (v39 != 0) {
                v40 = *(ptr_u *)&g_1424f43b0;
                VCALL(v40, 208)(v40, v39) /* likely */;
            }
            sub_1409aaeb0(&local_88, (void *)a1 + 36, (void *)v1 + 4688, 0);
            v41 = *(uint64_u *)v2;
            local_88 = v41;
            if (v41 != 0) {
                v42 = *(ptr_u *)&g_1424f43b0;
                VCALL(v42, 208)(v42, v41) /* likely */;
            }
            sub_1409aaeb0(&local_88, (void *)a1 + 60, (void *)v1 + 4768, 0);
            goto L_b90;
        }
    }
L_b48:
    local_78 = 0;
    v43 = *(uint64_u *)v2;
    local_88 = v43;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 208)(v44, v43) /* likely */;
        v43 = local_88;
    }
    local_80 = (uint64_t)&local_88;
    v45 = a1->f0x4_16;
    v46 = v45 > 3 ? 4 : (uint32_t)v45;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 138)(v47, v43, a1->f0x0_16, a1->f0x2_16, v46, &local_78, 0xffffffff) /* likely */;
        v43 = local_88;
    }
    if (v43 != 0) {
        v48 = *(ptr_u *)&g_1424f43b0;
        VCALL(v48, 234)(v48, v43) /* likely */;
    }
    v49 = *(uint64_u *)v2;
    local_88 = v49;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_1424f43b0;
        VCALL(v50, 208)(v50, v49) /* likely */;
        v49 = local_88;
    }
    local_80 = (uint64_t)&local_88;
    v51 = a1->f0x2e_16;
    v52 = v51 > 15 ? 16 : (uint32_t)v51;
    if (v52 != 0) {
        v53 = *(ptr_u *)&g_1424f43b0;
        VCALL(v53, 138)(v53, v49, a1->f0x2a_16, a1->f0x2c_16, v52, &g_141d0ea88, 0xffffffff) /* likely */;
        v49 = local_88;
    }
    if (v49 != 0) {
        v54 = *(ptr_u *)&g_1424f43b0;
        VCALL(v54, 234)(v54, v49) /* likely */;
    }
    v55 = *(uint64_u *)v2;
    local_88 = v55;
    if (v55 != 0) {
        v56 = *(ptr_u *)&g_1424f43b0;
        VCALL(v56, 208)(v56, v55) /* likely */;
        v55 = local_88;
    }
    local_80 = (uint64_t)&local_88;
    v57 = a1->f0x34_16;
    v58 = v57 > 15 ? 16 : (uint32_t)v57;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_1424f43b0;
        VCALL(v59, 138)(v59, v55, a1->f0x30_16, a1->f0x32_16, v58, &g_141d0ea88, 0xffffffff) /* likely */;
        v55 = local_88;
    }
    if (v55 != 0) {
        v60 = *(ptr_u *)&g_1424f43b0;
        VCALL(v60, 234)(v60, v55) /* likely */;
    }
    v61 = *(uint64_u *)v2;
    local_88 = v61;
    if (v61 != 0) {
        v62 = *(ptr_u *)&g_1424f43b0;
        VCALL(v62, 208)(v62, v61) /* likely */;
        v61 = local_88;
    }
    local_80 = (uint64_t)&local_88;
    v63 = a1->f0x3a_16;
    v64 = v63 > 63 ? 64 : (uint32_t)v63;
    if (v64 != 0) {
        v65 = *(ptr_u *)&g_1424f43b0;
        VCALL(v65, 138)(v65, v61, a1->f0x36_16, a1->f0x38_16, v64, &g_142500f70, 0xffffffff) /* likely */;
        v61 = local_88;
    }
    if (v61 != 0) {
        v66 = *(ptr_u *)&g_1424f43b0;
        VCALL(v66, 234)(v66, v61) /* likely */;
    }
    v67 = *(uint64_u *)v2;
    local_88 = v67;
    if (v67 != 0) {
        v68 = *(ptr_u *)&g_1424f43b0;
        VCALL(v68, 208)(v68, v67) /* likely */;
        v67 = local_88;
    }
    local_80 = (uint64_t)&local_88;
    v69 = a1->f0x22_16;
    v70 = v69 > 15 ? 16 : (uint32_t)v69;
    if (v70 != 0) {
        v71 = *(ptr_u *)&g_1424f43b0;
        VCALL(v71, 138)(v71, v67, a1->f0x1e_16, a1->f0x20_16, v70, &g_141d0ea88, 0xffffffff) /* likely */;
        v67 = local_88;
    }
    if (v67 != 0) {
        v72 = *(ptr_u *)&g_1424f43b0;
        VCALL(v72, 234)(v72, v67) /* likely */;
    }
    v73 = *(uint64_u *)v2;
    local_88 = v73;
    if (v73 != 0) {
        v74 = *(ptr_u *)&g_1424f43b0;
        VCALL(v74, 208)(v74, v73) /* likely */;
        v73 = local_88;
    }
    local_80 = (uint64_t)&local_88;
    v75 = a1->f0x28_16;
    v76 = v75 > 15 ? 16 : (uint32_t)v75;
    if (v76 != 0) {
        v77 = *(ptr_u *)&g_1424f43b0;
        VCALL(v77, 138)(v77, v73, a1->f0x24_16, a1->f0x26_16, v76, &g_141d0eb68, 0xffffffff) /* likely */;
        v73 = local_88;
    }
    if (v73 != 0) {
        v78 = *(ptr_u *)&g_1424f43b0;
        VCALL(v78, 234)(v78, v73) /* likely */;
    }
    v79 = *(uint64_u *)v2;
    local_88 = v79;
    if (v79 != 0) {
        v80 = *(ptr_u *)&g_1424f43b0;
        VCALL(v80, 208)(v80, v79) /* likely */;
        v79 = local_88;
    }
    local_80 = (uint64_t)&local_88;
    v81 = a1->f0x40_16;
    v82 = v81 > 15 ? 16 : (uint32_t)v81;
    if (v82 != 0) {
        v83 = *(ptr_u *)&g_1424f43b0;
        VCALL(v83, 138)(v83, v79, a1->f0x3c_16, a1->f0x3e_16, v82, &g_141d0ea88, 0xffffffff) /* likely */;
        v79 = local_88;
    }
    if (v79 != 0) {
        v84 = *(ptr_u *)&g_1424f43b0;
        VCALL(v84, 234)(v84, v79) /* likely */;
    }
L_b90:
    v85 = *(uint64_u *)v2;
    if (v85 != 0) {
        v86 = *(ptr_u *)&g_1424f43b0;
        VCALL(v86, 234)(v86, v85) /* likely */;
    }
    return;
}
