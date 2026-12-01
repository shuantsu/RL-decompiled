/* class_141c01a00::vf1 @ 0x140567570
 * name: class_141c01a00::vf1 (vtable); C name class_141c01a00__vf1
 * 2195 bytes, 90 blocks, 534 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056758f class_141bad408::vf1
 *   0x1405675b6 sub_140324c10
 *   0x140567601 sub_1402d9420
 *   0x14056765a _wcsicmp (import)
 *   0x14056768b sub_140324820
 *   0x1405676d6 sub_140324c10
 *   0x14056771f sub_1402d9420
 *   0x14056778f _wcsicmp (import)
 *   0x1405677c0 sub_140324820
 *   0x14056780b sub_140324c10
 *   0x140567840 sub_1402d9420
 *   0x1405678af _wcsicmp (import)
 *   0x1405678e0 sub_140324820
 *   0x14056792b sub_140324c10
 *   0x14056796b sub_1402d9420
 *   0x1405679df _wcsicmp (import)
 *   0x140567a10 sub_140324820
 *   0x140567a5b sub_140324c10
 *   0x140567a99 sub_1402d9420
 *   0x140567b00 _wcsicmp (import)
 *   0x140567b31 sub_140324820
 *   0x140567b7c sub_140324c10
 *   0x140567bbe sub_1402d9420
 *   0x140567c2f _wcsicmp (import)
 *   0x140567c60 sub_140324820
 *   0x140567cb0 sub_140572440
 *   0x140567cd9 sub_140572440
 *   0x140567d02 sub_140572440
 *   0x140567d2b sub_140572440
 *   0x140567d54 sub_140572440
 *   0x140567d7d sub_140572440
 *   0x140567da6 sub_140572440
 *   0x140567dcf sub_140572440
 * structure: 48 ifs, 0 switches, 6 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 19 loads from read-only memory folded
 * strings:
 *   0x141bf2e58 u"SplineEndTangent"
 *   0x141bf2ec8 u"SplineEndRoll"
 *   0x141bf2f78 u"SplineEndScale"
 *   0x141bf2f98 u"SplineEndOffset"
 *   0x141bf2fb8 u"SplineXDir"
 *   0x141bf2fd0 u"SmoothInterpRollScale"
 *   0x141bf3000 u"MeshMinZ"
 *   0x141bf3018 u"MeshRangeZ"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c01a00 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c01a00 vtable_141c01a00 [code]
 * interface:
 *   signature: i32@rax class_141c01a00__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140567570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567570_1) == 84, "");

struct class_141c01a00; /* likely: a class, its layout is in types.h; fields used here: f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16, f0x32_16, f0x34_16, f0x36_16, f0x38_16, f0x3a_16, f0x3c_16, f0x3e_16, … (18 in all) */

struct s_140567570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567570_32) == 30, "");

struct s_140567570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567570_33) == 38, "");

struct s_140567570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567570_34) == 34, "");

struct s_140567570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567570_35) == 36, "");

struct s_140567570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567570_36) == 26, "");

// 0x140567570 class_141c01a00__vf1 (2195 bytes)
// likely: the result (heuristic)
int32_t class_141c01a00__vf1(struct class_141c01a00 *this, struct s_140567570_1 *a2)
{
    struct s_140567570_32 *v1;
    int32_t v2, v5, v13, v16, v24, v27, v35, v38, v46, v49, v57, v60;
    uint64_t v3, v6, v7, v8, v9, v11, v14, v17, v18, v19, v20, v22, v25, v28, v29, v30, v31, v33, v36,
        v39, v40, v41, v42, v44, v47, v50, v51, v52, v53, v55, v58, v61, v62, v63, v64, v66;
    uint32_t v4, v10, v15, v21, v26, v32, v37, v43, v48, v54, v59, v65;
    struct s_140567570_33 *v12;
    void *v23;
    struct s_140567570_34 *v34;
    struct s_140567570_35 *v45;
    struct s_140567570_36 *v56;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_141bad408__vf1((struct class_141bad408 *)this, a2);
    local_38 = 0;
    local_30 = 15;
    local_2c = 15;
    v1 = (struct s_140567570_32 *)sub_140324c10(0, 30, 8) /* likely */;
    local_38 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x69006c00700053;
    *(uint64_u *)((void *)v1 + 8) = 0x7400530065006e;
    v1->f0x10_64 = 0x50007400720061;
    v1->f0x18_32 = 0x73006f;
    v1->f0x1c_16 = 0;
    v2 = a2->f0x50_32;
    if (v2 != 0) {
        v3 = a2->f0x48_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a2 + 64 : 0) | v3) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v2 - 1)) << 2));
        v5 = v4;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 40;
            v7 = a2->f0x8_64 + v6;
            if (*(uint32_u *)(v7 + 8) == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = *(uint64_u *)v7;
            }
            if ((uint32_t)_wcsicmp(v8, v1) /* likely */ != 0) goto continue_140567668;
            if (v5 == -1) break;
            v9 = a2->f0x8_64 + v6;
            goto L_b9;
        continue_140567668:
            v10 = *(uint32_u *)(a2->f0x8_64 + v6 + 32);
            v5 = v10;
        }
    }
    v9 = 0;
L_b9:
    v11 = v9 == 0 ? 0 : v9 + 16;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v11 != 0) {
        this->f0x20_16 = *(uint16_u *)v11;
        this->f0x22_16 = *(uint16_u *)(v11 + 2);
        this->f0x24_16 = *(uint16_u *)(v11 + 4);
        *(uint32_u *)(v11 + 8) = 1;
    }
    local_38 = 0;
    local_30 = 19;
    local_2c = 19;
    v12 = (struct s_140567570_33 *)sub_140324c10(0, 38, 8) /* likely */;
    local_38 = (uint64_t)v12;
    *(uint64_u *)v12 = 0x69006c00700053;
    *(uint64_u *)((void *)v12 + 8) = 0x7400530065006e;
    *(uint64_u *)((void *)v12 + 16) = 0x54007400720061;
    *(uint64_u *)((void *)v12 + 24) = 0x650067006e0061;
    v12->f0x20_32 = 0x74006e;
    v12->f0x24_16 = 0;
    v13 = a2->f0x50_32;
    if (v13 != 0) {
        v14 = a2->f0x48_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)a2 + 64 : 0) | v14) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v13 - 1)) << 2));
        v16 = v15;
        while (v16 != -1) {
            v17 = (int64_t)v16 * 40;
            v18 = v17 + a2->f0x8_64;
            if (*(uint32_u *)(v18 + 8) == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = *(uint64_u *)v18;
            }
            if ((uint32_t)_wcsicmp(v19, v12) /* likely */ != 0) goto continue_14056779d;
            if (v16 == -1) break;
            v20 = a2->f0x8_64 + v17;
            goto L_b24;
        continue_14056779d:
            v21 = *(uint32_u *)(v17 + a2->f0x8_64 + 32);
            v16 = v21;
        }
    }
    v20 = 0;
L_b24:
    v22 = v20 == 0 ? 0 : v20 + 16;
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    if (v22 != 0) {
        this->f0x26_16 = *(uint16_u *)v22;
        this->f0x28_16 = *(uint16_u *)(v22 + 2);
        this->f0x2a_16 = *(uint16_u *)(v22 + 4);
        *(uint32_u *)(v22 + 8) = 1;
    }
    local_38 = 0;
    local_30 = 16;
    local_2c = 16;
    v23 = (void *)sub_140324c10(0, 32, 8) /* likely */;
    local_38 = (uint64_t)v23;
    *(uint64_u *)v23 = 0x69006c00700053;
    *(uint64_u *)(v23 + 8) = 0x7400530065006e;
    *(uint64_u *)(v23 + 16) = 0x52007400720061;
    *(uint64_u *)(v23 + 24) = 0x6c006c006f;
    v24 = a2->f0x50_32;
    if (v24 != 0) {
        v25 = a2->f0x48_64;
        v26 = *(uint32_u *)(((v25 == 0 ? (uint64_t)a2 + 64 : 0) | v25) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v24 - 1)) << 2));
        v27 = v26;
        while (v27 != -1) {
            v28 = (int64_t)v27 * 40;
            v29 = v28 + a2->f0x8_64;
            if (*(uint32_u *)(v29 + 8) == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = *(uint64_u *)v29;
            }
            if ((uint32_t)_wcsicmp(v30, v23) /* likely */ != 0) goto continue_1405678bd;
            if (v27 == -1) break;
            v31 = a2->f0x8_64 + v28;
            goto L_b39;
        continue_1405678bd:
            v32 = *(uint32_u *)(a2->f0x8_64 + v28 + 32);
            v27 = v32;
        }
    }
    v31 = 0;
L_b39:
    v33 = v31 == 0 ? 0 : v31 + 16;
    if (v23 != NULL) {
        sub_140324820(v23) /* likely */;
    }
    if (v33 != 0) {
        this->f0x2c_16 = *(uint16_u *)v33;
        this->f0x2e_16 = *(uint16_u *)(v33 + 2);
        this->f0x30_16 = *(uint16_u *)(v33 + 4);
        *(uint32_u *)(v33 + 8) = 1;
    }
    local_38 = 0;
    local_30 = 17;
    local_2c = 17;
    v34 = (struct s_140567570_34 *)sub_140324c10(0, 34, 8) /* likely */;
    local_38 = (uint64_t)v34;
    *(uint64_u *)v34 = 0x69006c00700053;
    *(uint64_u *)((void *)v34 + 8) = 0x7400530065006e;
    *(uint64_u *)((void *)v34 + 16) = 0x53007400720061;
    *(uint64_u *)((void *)v34 + 24) = 0x65006c00610063;
    v34->f0x20_16 = 0;
    v35 = a2->f0x50_32;
    if (v35 != 0) {
        v36 = a2->f0x48_64;
        v37 = *(uint32_u *)(((v36 == 0 ? (uint64_t)a2 + 64 : 0) | v36) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v35 - 1)) << 2));
        v38 = v37;
        while (v38 != -1) {
            v39 = (int64_t)v38 * 40;
            v40 = v39 + a2->f0x8_64;
            if (*(uint32_u *)(v40 + 8) == 0) {
                v41 = (uint64_t)&g_141a682c0;
            } else {
                v41 = *(uint64_u *)v40;
            }
            if ((uint32_t)_wcsicmp(v41, v34) /* likely */ != 0) goto continue_1405679ed;
            if (v38 == -1) break;
            v42 = a2->f0x8_64 + v39;
            goto L_b54;
        continue_1405679ed:
            v43 = *(uint32_u *)(a2->f0x8_64 + v39 + 32);
            v38 = v43;
        }
    }
    v42 = 0;
L_b54:
    v44 = v42 == 0 ? 0 : v42 + 16;
    if (v34 != NULL) {
        sub_140324820(v34) /* likely */;
    }
    if (v44 != 0) {
        this->f0x32_16 = *(uint16_u *)v44;
        this->f0x34_16 = *(uint16_u *)(v44 + 2);
        this->f0x36_16 = *(uint16_u *)(v44 + 4);
        *(uint32_u *)(v44 + 8) = 1;
    }
    local_38 = 0;
    local_30 = 18;
    local_2c = 18;
    v45 = (struct s_140567570_35 *)sub_140324c10(0, 36, 8) /* likely */;
    local_38 = (uint64_t)v45;
    *(uint64_u *)v45 = 0x69006c00700053;
    *(uint64_u *)((void *)v45 + 8) = 0x7400530065006e;
    *(uint64_u *)((void *)v45 + 16) = 0x4f007400720061;
    *(uint64_u *)((void *)v45 + 24) = 0x65007300660066;
    v45->f0x20_32 = 116;
    v46 = a2->f0x50_32;
    if (v46 != 0) {
        v47 = a2->f0x48_64;
        v48 = *(uint32_u *)(((v47 == 0 ? (uint64_t)a2 + 64 : 0) | v47) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v46 - 1)) << 2));
        v49 = v48;
        while (v49 != -1) {
            v50 = (int64_t)v49 * 40;
            v51 = v50 + a2->f0x8_64;
            if (*(uint32_u *)(v51 + 8) == 0) {
                v52 = (uint64_t)&g_141a682c0;
            } else {
                v52 = *(uint64_u *)v51;
            }
            if ((uint32_t)_wcsicmp(v52, v45) /* likely */ != 0) goto continue_140567b0e;
            if (v49 == -1) break;
            v53 = a2->f0x8_64 + v50;
            goto L_b68;
        continue_140567b0e:
            v54 = *(uint32_u *)(a2->f0x8_64 + v50 + 32);
            v49 = v54;
        }
    }
    v53 = 0;
L_b68:
    v55 = v53 == 0 ? 0 : v53 + 16;
    if (v45 != NULL) {
        sub_140324820(v45) /* likely */;
    }
    if (v55 != 0) {
        this->f0x38_16 = *(uint16_u *)v55;
        this->f0x3a_16 = *(uint16_u *)(v55 + 2);
        this->f0x3c_16 = *(uint16_u *)(v55 + 4);
        *(uint32_u *)(v55 + 8) = 1;
    }
    local_38 = 0;
    local_30 = 13;
    local_2c = 13;
    v56 = (struct s_140567570_36 *)sub_140324c10(0, 26, 8) /* likely */;
    local_38 = (uint64_t)v56;
    *(uint64_u *)v56 = 0x69006c00700053;
    *(uint64_u *)((void *)v56 + 8) = 0x6e00450065006e;
    v56->f0x10_64 = 0x73006f00500064;
    v56->f0x18_16 = 0;
    v57 = a2->f0x50_32;
    if (v57 != 0) {
        v58 = a2->f0x48_64;
        v59 = *(uint32_u *)(((v58 == 0 ? (uint64_t)a2 + 64 : 0) | v58) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v57 - 1)) << 2));
        v60 = v59;
        while (v60 != -1) {
            v61 = (int64_t)v60 * 40;
            v62 = v61 + a2->f0x8_64;
            if (*(uint32_u *)(v62 + 8) == 0) {
                v63 = (uint64_t)&g_141a682c0;
            } else {
                v63 = *(uint64_u *)v62;
            }
            if ((uint32_t)_wcsicmp(v63, v56) /* likely */ != 0) goto continue_140567c3d;
            if (v60 == -1) break;
            v64 = a2->f0x8_64 + v61;
            goto L_b83;
        continue_140567c3d:
            v65 = *(uint32_u *)(v61 + a2->f0x8_64 + 32);
            v60 = v65;
        }
    }
    v64 = 0;
L_b83:
    v66 = v64 == 0 ? 0 : v64 + 16;
    if (v56 != NULL) {
        sub_140324820(v56) /* likely */;
    }
    if (v66 != 0) {
        this->f0x3e_16 = *(uint16_u *)v66;
        this->f0x40_16 = *(uint16_u *)(v66 + 2);
        this->f0x42_16 = *(uint16_u *)(v66 + 4);
        *(uint32_u *)(v66 + 8) = 1;
    }
    sub_140572440(a2, u"SplineEndTangent", (void *)this + 68, (void *)this + 70, (void *)this + 72, shadow_0);
    sub_140572440(a2, u"SplineEndRoll", (void *)this + 74, (void *)this + 76, (void *)this + 78, shadow_0);
    sub_140572440(a2, u"SplineEndScale", (void *)this + 80, (void *)this + 82, (void *)this + 84, shadow_0);
    sub_140572440(a2, u"SplineEndOffset", (void *)this + 86, (void *)this + 88, (void *)this + 90, shadow_0);
    sub_140572440(a2, u"SplineXDir", (void *)this + 92, (void *)this + 94, (void *)this + 96, shadow_0);
    sub_140572440(a2, u"SmoothInterpRollScale", (void *)this + 98, (void *)this + 100, (void *)this + 102, shadow_0);
    sub_140572440(a2, u"MeshMinZ", (void *)this + 104, (void *)this + 106, (void *)this + 108, shadow_0);
    return sub_140572440(a2, u"MeshRangeZ", (void *)this + 110, (void *)this + 112, (void *)this + 114, shadow_0);
}
