/* class_141c02700::class_141c02700 @ 0x14055ca30
 * name: class_141c02700::class_141c02700 (vtable); C name class_141c02700__ctor
 * 2333 bytes, 91 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055ca4e class_141ba3ad8::class_141ba3ad8
 *   0x14055caea sub_140a8bda0
 *   0x14055cb12 sub_140324c10
 *   0x14055cb5f sub_1402d9420
 *   0x14055cbba _wcsicmp (import)
 *   0x14055cbf1 sub_140324820
 *   0x14055cc47 sub_140324c10
 *   0x14055cc86 sub_1402d9420
 *   0x14055ccef _wcsicmp (import)
 *   0x14055cd26 sub_140324820
 *   0x14055cd7c sub_140324c10
 *   0x14055cdbb sub_1402d9420
 *   0x14055ce2f _wcsicmp (import)
 *   0x14055ce66 sub_140324820
 *   0x14055cebc sub_140324c10
 *   0x14055cefb sub_1402d9420
 *   0x14055cf6f _wcsicmp (import)
 *   0x14055cfa6 sub_140324820
 *   0x14055cffc sub_140324c10
 *   0x14055d053 sub_1402d9420
 *   0x14055d0bf _wcsicmp (import)
 *   0x14055d0f6 sub_140324820
 *   0x14055d14d sub_140324c10
 *   0x14055d1bb sub_1402d9420
 *   0x14055d22f _wcsicmp (import)
 *   0x14055d261 sub_140324820
 *   0x14055d2c2 sub_140572440
 *   0x14055d2ef sub_140572440
 *   0x14055d31c sub_140572440
 * structure: 48 ifs, 0 switches, 6 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 25 loads from read-only memory folded
 * strings:
 *   0x141b875a8 u"RandomAngleTexture"
 *   0x141c02a90 u"SubsurfaceScatteringAttenuationSurface"
 *   0x141c02ae0 u"NoiseScaleAndOffset"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b90eb8 g_141b90eb8 stored
 *   0x141c02700 g_141c02700 stored
 * constructor candidate of class_141c02700 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c02700__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c02700; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x148_16, f0x148_64, f0x14a_16, f0x14c_16, f0x14e_16, f0x150_16, … (36 in all) */

struct s_14055ca30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14055ca30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_1) == 32, "");

struct s_14055ca30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_32) == 84, "");

struct s_14055ca30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_33) == 30, "");

struct s_14055ca30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_34) == 36, "");

struct s_14055ca30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_35) == 36, "");

struct s_14055ca30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_36) == 36, "");

struct s_14055ca30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_37) == 60, "");

struct s_14055ca30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ca30_38) == 78, "");

// 0x14055ca30 class_141c02700__ctor (2333 bytes)
// likely: the result (heuristic)
struct class_141c02700 *class_141c02700__ctor(struct class_141c02700 *this, struct s_14055ca30_1 *a2)
{
    struct s_14055ca30_32 *v1, *v13, *v25, *v37, *v49, *v61;
    struct s_14055ca30_33 *v2;
    int32_t v3, v6, v15, v18, v27, v30, v39, v42, v51, v54, v63, v66;
    uint64_t v4, v7, v8, v9, v10, v12, v16, v19, v20, v21, v22, v24, v28, v31, v32, v33, v34, v36, v40,
        v43, v44, v45, v46, v48, v52, v55, v56, v57, v58, v60, v64, v67, v68, v69, v70, v72;
    uint32_t v5, v11, v17, v23, v29, v35, v41, v47, v53, v59, v65, v71;
    struct s_14055ca30_34 *v14;
    struct s_14055ca30_35 *v26;
    struct s_14055ca30_36 *v38;
    struct s_14055ca30_37 *v50;
    struct s_14055ca30_38 *v62;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141c02700;
    this->f0x28_64 = (uint64_t)&g_141b90eb8;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_64 = 0;
    this->f0x132_64 = 0;
    this->f0x13a_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_32 = 0;
    this->f0x146_16 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x174_16 = 0;
    this->f0x178_16 = 0;
    shadow_3 = (uint64_t)&this->f0x17a_16;
    this->f0x17a_16 = 0;
    shadow_2 = (uint64_t)&this->f0x17c_16;
    this->f0x17c_16 = 0;
    sub_140a8bda0((void *)this + 280, a2->f0x18_64);
    v1 = (struct s_14055ca30_32 *)a2->f0x18_64;
    local_58 = 0;
    local_50 = 15;
    local_4c = 15;
    v2 = (struct s_14055ca30_33 *)sub_140324c10(0, 30, 8) /* likely */;
    local_58 = (uint64_t)v2;
    *(uint64_u *)v2 = 0x70006d00610053;
    *(uint64_u *)((void *)v2 + 8) = 0x6500440065006c;
    v2->f0x10_64 = 0x5500610074006c;
    v2->f0x18_32 = 0x730056;
    v2->f0x1c_16 = 0;
    v3 = v1->f0x50_32;
    if (v3 != 0) {
        v4 = v1->f0x48_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 64 : 0) | v4) + (((int32_t)sub_1402d9420(&local_58) & ((int64_t)v3 - 1)) << 2));
        v6 = v5;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 40;
            v8 = v1->f0x8_64 + v7;
            if (*(uint32_u *)(v8 + 8) == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)v8;
            }
            if ((uint32_t)_wcsicmp(v9, v2) /* likely */ != 0) goto continue_14055cbc8;
            if (v6 == -1) break;
            v10 = v1->f0x8_64 + v7;
            goto L_b9;
        continue_14055cbc8:
            v11 = *(uint32_u *)(v1->f0x8_64 + v7 + 32);
            v6 = v11;
        }
    }
    v10 = 0;
L_b9:
    v12 = v10 == 0 ? 0 : v10 + 16;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    if (v12 != 0) {
        this->f0x148_16 = *(uint16_u *)v12;
        this->f0x14a_16 = *(uint16_u *)(v12 + 2);
        this->f0x14c_16 = *(uint16_u *)(v12 + 4);
        *(uint32_u *)(v12 + 8) = 1;
    }
    v13 = (struct s_14055ca30_32 *)a2->f0x18_64;
    local_58 = 0;
    local_50 = 18;
    local_4c = 18;
    v14 = (struct s_14055ca30_34 *)sub_140324c10(0, 36, 8) /* likely */;
    local_58 = (uint64_t)v14;
    *(uint64_u *)v14 = 0x700069006c0043;
    *(uint64_u *)((void *)v14 + 8) = 0x690056006f0054;
    *(uint64_u *)((void *)v14 + 16) = 0x63005300770065;
    *(uint64_u *)((void *)v14 + 24) = 0x580065006c0061;
    v14->f0x20_32 = 89;
    v15 = v13->f0x50_32;
    if (v15 != 0) {
        v16 = v13->f0x48_64;
        v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)v13 + 64 : 0) | v16) + (((int32_t)sub_1402d9420(&local_58) & ((int64_t)v15 - 1)) << 2));
        v18 = v17;
        while (v18 != -1) {
            v19 = (int64_t)v18 * 40;
            v20 = v13->f0x8_64 + v19;
            if (*(uint32_u *)(v20 + 8) == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = *(uint64_u *)v20;
            }
            if ((uint32_t)_wcsicmp(v21, v14) /* likely */ != 0) goto continue_14055ccfd;
            if (v18 == -1) break;
            v22 = v13->f0x8_64 + v19;
            goto L_b24;
        continue_14055ccfd:
            v23 = *(uint32_u *)(v13->f0x8_64 + v19 + 32);
            v18 = v23;
        }
    }
    v22 = 0;
L_b24:
    v24 = v22 == 0 ? 0 : v22 + 16;
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    if (v24 != 0) {
        this->f0x14e_16 = *(uint16_u *)v24;
        this->f0x150_16 = *(uint16_u *)(v24 + 2);
        this->f0x152_16 = *(uint16_u *)(v24 + 4);
        *(uint32_u *)(v24 + 8) = 1;
    }
    v25 = (struct s_14055ca30_32 *)a2->f0x18_64;
    local_58 = 0;
    local_50 = 18;
    local_4c = 18;
    v26 = (struct s_14055ca30_35 *)sub_140324c10(0, 36, 8) /* likely */;
    local_58 = (uint64_t)v26;
    *(uint64_u *)v26 = 0x77006500690056;
    *(uint64_u *)((void *)v26 + 8) = 0x6c0043006f0054;
    *(uint64_u *)((void *)v26 + 16) = 0x63005300700069;
    *(uint64_u *)((void *)v26 + 24) = 0x580065006c0061;
    v26->f0x20_32 = 89;
    v27 = v25->f0x50_32;
    if (v27 != 0) {
        v28 = v25->f0x48_64;
        v29 = *(uint32_u *)(((v28 == 0 ? (uint64_t)v25 + 64 : 0) | v28) + (((int32_t)sub_1402d9420(&local_58) & ((int64_t)v27 - 1)) << 2));
        v30 = v29;
        while (v30 != -1) {
            v31 = (int64_t)v30 * 40;
            v32 = v25->f0x8_64 + v31;
            if (*(uint32_u *)(v32 + 8) == 0) {
                v33 = (uint64_t)&g_141a682c0;
            } else {
                v33 = *(uint64_u *)v32;
            }
            if ((uint32_t)_wcsicmp(v33, v26) /* likely */ != 0) goto continue_14055ce3d;
            if (v30 == -1) break;
            v34 = v25->f0x8_64 + v31;
            goto L_b39;
        continue_14055ce3d:
            v35 = *(uint32_u *)(v25->f0x8_64 + v31 + 32);
            v30 = v35;
        }
    }
    v34 = 0;
L_b39:
    v36 = v34 == 0 ? 0 : v34 + 16;
    if (v26 != NULL) {
        sub_140324820(v26) /* likely */;
    }
    if (v36 != 0) {
        this->f0x154_16 = *(uint16_u *)v36;
        this->f0x156_16 = *(uint16_u *)(v36 + 2);
        this->f0x158_16 = *(uint16_u *)(v36 + 4);
        *(uint32_u *)(v36 + 8) = 1;
    }
    v37 = (struct s_14055ca30_32 *)a2->f0x18_64;
    local_58 = 0;
    local_50 = 18;
    local_4c = 18;
    v38 = (struct s_14055ca30_36 *)sub_140324c10(0, 36, 8) /* likely */;
    local_58 = (uint64_t)v38;
    *(uint64_u *)v38 = 0x6c0072006f0057;
    *(uint64_u *)((void *)v38 + 8) = 0x6c006900460064;
    *(uint64_u *)((void *)v38 + 16) = 0x52007200650074;
    *(uint64_u *)((void *)v38 + 24) = 0x75006900640061;
    v38->f0x20_32 = 115;
    v39 = v37->f0x50_32;
    if (v39 != 0) {
        v40 = v37->f0x48_64;
        v41 = *(uint32_u *)(((v40 == 0 ? (uint64_t)v37 + 64 : 0) | v40) + (((int32_t)sub_1402d9420(&local_58) & ((int64_t)v39 - 1)) << 2));
        v42 = v41;
        while (v42 != -1) {
            v43 = (int64_t)v42 * 40;
            v44 = v43 + v37->f0x8_64;
            if (*(uint32_u *)(v44 + 8) == 0) {
                v45 = (uint64_t)&g_141a682c0;
            } else {
                v45 = *(uint64_u *)v44;
            }
            if ((uint32_t)_wcsicmp(v45, v38) /* likely */ != 0) goto continue_14055cf7d;
            if (v42 == -1) break;
            v46 = v37->f0x8_64 + v43;
            goto L_b54;
        continue_14055cf7d:
            v47 = *(uint32_u *)(v43 + v37->f0x8_64 + 32);
            v42 = v47;
        }
    }
    v46 = 0;
L_b54:
    v48 = v46 == 0 ? 0 : v46 + 16;
    if (v38 != NULL) {
        sub_140324820(v38) /* likely */;
    }
    if (v48 != 0) {
        this->f0x15a_16 = *(uint16_u *)v48;
        this->f0x15c_16 = *(uint16_u *)(v48 + 2);
        this->f0x15e_16 = *(uint16_u *)(v48 + 4);
        *(uint32_u *)(v48 + 8) = 1;
    }
    v49 = (struct s_14055ca30_32 *)a2->f0x18_64;
    local_58 = 0;
    local_50 = 30;
    local_4c = 30;
    v50 = (struct s_14055ca30_37 *)sub_140324c10(0, 60, 8) /* likely */;
    local_58 = (uint64_t)v50;
    *(uint64_u *)v50 = 0x73006200750053;
    *(uint64_u *)((void *)v50 + 8) = 0x61006600720075;
    *(uint64_u *)((void *)v50 + 16) = 0x6e004900650063;
    *(uint64_u *)((void *)v50 + 24) = 0x74006100630073;
    *(uint64_u *)((void *)v50 + 32) = 0x69007200650074;
    *(uint64_u *)((void *)v50 + 40) = 0x6500540067006e;
    v50->f0x30_64 = 0x72007500740078;
    v50->f0x38_32 = 101;
    v51 = v49->f0x50_32;
    if (v51 != 0) {
        v52 = v49->f0x48_64;
        v53 = *(uint32_u *)(((v52 == 0 ? (uint64_t)v49 + 64 : 0) | v52) + (((int32_t)sub_1402d9420(&local_58) & ((int64_t)v51 - 1)) << 2));
        v54 = v53;
        while (v54 != -1) {
            v55 = (int64_t)v54 * 40;
            v56 = v55 + v49->f0x8_64;
            if (*(uint32_u *)(v56 + 8) == 0) {
                v57 = (uint64_t)&g_141a682c0;
            } else {
                v57 = *(uint64_u *)v56;
            }
            if ((uint32_t)_wcsicmp(v57, v50) /* likely */ != 0) goto continue_14055d0cd;
            if (v54 == -1) break;
            v58 = v49->f0x8_64 + v55;
            goto L_b69;
        continue_14055d0cd:
            v59 = *(uint32_u *)(v55 + v49->f0x8_64 + 32);
            v54 = v59;
        }
    }
    v58 = 0;
L_b69:
    v60 = v58 == 0 ? 0 : v58 + 16;
    if (v50 != NULL) {
        sub_140324820(v50) /* likely */;
    }
    if (v60 != 0) {
        this->f0x160_16 = *(uint16_u *)(v60 + 2);
        this->f0x162_16 = *(uint16_u *)(v60 + 4);
        this->f0x164_16 = *(uint16_u *)(v60 + 6);
        *(uint32_u *)(v60 + 8) = 1;
    }
    v61 = (struct s_14055ca30_32 *)a2->f0x18_64;
    local_58 = 0;
    local_50 = 39;
    local_4c = 39;
    v62 = (struct s_14055ca30_38 *)sub_140324c10(0, 78, 8) /* likely */;
    local_58 = (uint64_t)v62;
    *(uint64_u *)v62 = 0x73006200750053;
    *(uint64_u *)((void *)v62 + 8) = 0x61006600720075;
    *(uint64_u *)((void *)v62 + 16) = 0x63005300650063;
    *(uint64_u *)((void *)v62 + 24) = 0x65007400740061;
    *(uint64_u *)((void *)v62 + 32) = 0x67006e00690072;
    *(uint64_u *)((void *)v62 + 40) = 0x65007400740041;
    *(uint64_u *)((void *)v62 + 48) = 0x7400610075006e;
    *(uint64_u *)((void *)v62 + 56) = 0x54006e006f0069;
    v62->f0x40_64 = 0x75007400780065;
    v62->f0x48_32 = 0x650072;
    v62->f0x4c_16 = 0;
    v63 = v61->f0x50_32;
    if (v63 != 0) {
        v64 = v61->f0x48_64;
        v65 = *(uint32_u *)(((v64 == 0 ? (uint64_t)v61 + 64 : 0) | v64) + (((int32_t)sub_1402d9420(&local_58) & ((int64_t)v63 - 1)) << 2));
        v66 = v65;
        while (v66 != -1) {
            v67 = (int64_t)v66 * 40;
            v68 = v67 + v61->f0x8_64;
            if (*(uint32_u *)(v68 + 8) == 0) {
                v69 = (uint64_t)&g_141a682c0;
            } else {
                v69 = *(uint64_u *)v68;
            }
            if ((uint32_t)_wcsicmp(v69, v62) /* likely */ != 0) goto continue_14055d23d;
            if (v66 == -1) break;
            v70 = v61->f0x8_64 + v67;
            goto L_b84;
        continue_14055d23d:
            v71 = *(uint32_u *)(v67 + v61->f0x8_64 + 32);
            v66 = v71;
        }
    }
    v70 = 0;
L_b84:
    v72 = v70 == 0 ? 0 : v70 + 16;
    if (v62 != NULL) {
        sub_140324820(v62) /* likely */;
    }
    if (v72 != 0) {
        this->f0x166_16 = *(uint16_u *)(v72 + 2);
        this->f0x168_16 = *(uint16_u *)(v72 + 4);
        this->f0x16a_16 = *(uint16_u *)(v72 + 6);
        *(uint32_u *)(v72 + 8) = 1;
    }
    sub_140572440(a2->f0x18_64, u"SubsurfaceScatteringAttenuationSurface", shadow_1, (void *)this + 364, (void *)this + 366, (void *)this + 368);
    sub_140572440(a2->f0x18_64, u"RandomAngleTexture", shadow_1, (void *)this + 370, (void *)this + 372, (void *)this + 374);
    sub_140572440(a2->f0x18_64, u"NoiseScaleAndOffset", (void *)this + 376, shadow_3, shadow_2, shadow_1);
    return this;
}
