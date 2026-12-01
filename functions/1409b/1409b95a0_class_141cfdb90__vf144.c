/* class_141cfdb90::vf144 @ 0x1409b95a0
 * name: class_141cfdb90::vf144 (vtable); C name class_141cfdb90__vf144
 * 2243 bytes, 82 blocks, 527 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2230
 * calls:
 *   0x1409b9603 sub_14096d970
 *   0x1409b960e sub_1409862b0
 *   0x1409b963f (indirect)
 *   0x1409b9648 sub_1409b0090
 *   0x1409b96bd sub_14038f5c0
 *   0x1409b974a sub_1402d86e0
 *   0x1409b97ae sub_1402d86e0
 *   0x1409b97eb (indirect)
 *   0x1409b97fe (indirect)
 *   0x1409b981e sub_14060cd00
 *   0x1409b9832 sub_1402d86e0
 *   0x1409b9859 sub_140494f90
 *   0x1409b9863 sub_1403139c0
 *   0x1409b9893 sub_1407625b0
 *   0x1409b98b4 sub_140301160
 *   0x1409b98f5 sub_14063d2f0
 *   0x1409b9901 sub_14063f660
 *   0x1409b9981 sub_140324c10
 *   0x1409b99a4 memcpy (import)
 *   0x1409b99d3 sub_140324c10
 *   0x1409b99f6 memcpy (import)
 *   0x1409b9a06 sub_1403c4d50
 *   0x1409b9a4a sub_140324c10
 *   0x1409b9a6d memcpy (import)
 *   0x1409b9a9c sub_140324c10
 *   0x1409b9abf memcpy (import)
 *   0x1409b9acf sub_1403c4d50
 *   0x1409b9af8 sub_1403963c0
 *   0x1409b9b11 sub_140324820
 *   0x1409b9b2e sub_140324820
 *   0x1409b9b3b sub_14098d4f0
 *   0x1409b9b43 sub_14098d310
 *   0x1409b9b60 sub_1403ab3f0
 *   0x1409b9bcc sub_1409bba00
 *   0x1409b9be5 sub_140324820
 *   0x1409b9bf6 (indirect)
 *   0x1409b9c03 (indirect)
 *   0x1409b9c17 (indirect)
 *   0x1409b9c28 sub_140983f60
 *   0x1409b9c55 sub_140386ae0
 *   0x1409b9c61 sub_140978fe0
 *   0x1409b9d6d (indirect)
 *   0x1409b9d79 (indirect)
 *   0x1409b9db5 sub_140324820
 *   0x1409b9deb sub_140324c10
 *   0x1409b9e24 free (import)
 * structure: 43 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cfcbf0 u"No Cached Brush Physics Data Found Or Out Of Date (%s) (Owne..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb4c8 g_1424fb4c8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fffa0 g_1424fffa0 read|arg 8
 *   0x1424fffd8 g_1424fffd8 addr
 *   0x1424fffe0 g_1424fffe0 read 8
 *   0x1424fffe8 g_1424fffe8 read 8
 *   0x142500378 g_142500378 read 4
 * class: class_141cfdb90 (slot 144, overrides class_141b7eaa0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141cfdb90 vtable_141cfdb90 [code]
 * interface:
 *   signature: void class_141cfdb90__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfdb90; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xd8_64, f0x278_64, f0x2a8_32, f0x2ac_32 */

struct s_1409b95a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_32) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b0090_0; /* likely: accessed elsewhere (types.h) */

struct class_141cfd370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409b95a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_33) == 76, "");

struct s_1409b95a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_34) == 60, "");

struct s_1409b95a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_35) == 28, "");

struct s_1409b95a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_36) == 16, "");

struct s_1409b95a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_37) == 56, "");

struct s_1409b95a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409b95a0_39 * */
    uint8_t _pad_0x58[608];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_38) == 716, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409b95a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409b95a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_39) == 136, "");

struct s_1409b95a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_40) == 60, "");

struct s_1409b95a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_41) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b95a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_42) == 12, "");

struct s_1409b95a0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_43) == 12, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409b95a0_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_44) == 16, "");

struct s_1409b95a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b95a0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_45) == 528, "");

struct s_1409b95a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b95a0_46) == 152, "");

// 0x1409b95a0 class_141cfdb90__vf144 (2243 bytes)
// likely: that there is no result (heuristic)
void class_141cfdb90__vf144(struct class_141cfdb90 *this)
{
    struct s_14096d970_0 *v1;
    void *v2, *v8, *v10, *v15, *v19, *v20, *v25, *v46, *v47, *v49, *v50, *v76;
    struct class_141cfd370 *v3;
    int32_t v4, v5, v9, v12, v16, v30, v32, v37, v39, v75, v77;
    uint64_t v6, v17, v29, v31, v33, v36, v38, v40, v41, v43, v45, v78, v79, v80, v81, v82, v84;
    uint32_t v7, v22, v23, v28, v35, v48, v83;
    struct s_1409b95a0_33 *v11, *v13;
    struct s_1409b95a0_34 *v14;
    struct s_1409b95a0_36 *v18;
    struct s_1409b95a0_37 *v21;
    struct s_1409b95a0_38 *v24;
    struct s_1409b95a0_39 *v26;
    struct s_1409b95a0_40 *v27;
    struct s_1409b95a0_41 *v34;
    struct s_1409b95a0_42 *v42;
    float v44, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74;
    struct s_1409b95a0_43 *v51;
    struct s_1409b95a0_44 *v52;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_e0;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14096d970(v1);
    sub_1409862b0(v2);
    local_f0 = 0;
    local_e0 = 0;
    local_d0 = 0;
    local_e8 = 0;
    local_f8 = 1;
    v3 = (struct class_141cfd370 *)sub_1409b0090(VCALL(v2, 23)(v2, &local_f8) /* likely */);
    v4 = this->f0x2a8_32;
    v5 = *(uint64_u *)&g_1424fffe8;
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_1424fffe0;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)&g_1424fffd8 : 0) | v6) + ((((int64_t)v5 - 1) & v4) << 2));
        v8 = *(ptr_u *)&g_1424fffa0;
        v9 = v7;
        while (v9 != -1) {
            v10 = v8 + (int64_t)v9 * 24;
            if (*(uint32_u *)v10 != (uint32_t)v4) goto continue_1409b96b0;
            if (v10 == NULL) break;
            v11 = *(ptr_u *)(v10 + 8);
            if (v11 == NULL) break;
            local_138 = (uint64_t)v11;
            local_130 = 0;
            local_12c = 1;
            local_128 = (uint64_t)v11 + 16;
            local_120 = 0xffffffff;
            local_11c = 0;
            local_118 = 0;
            if (v11->f0x28_32 == 0) {
                v12 = 0;
                v13 = v11;
            } else {
                sub_1402d86e0(&local_130);
                v12 = local_11c;
                v13 = (struct s_1409b95a0_33 *)local_138;
            }
            local_110 = (uint64_t)v11;
            local_108 = (uint64_t)v11;
            local_100 = 0;
            v14 = *(ptr_u *)(v13->f0x0_64 + (int64_t)v12 * 24 + 8);
            v15 = (void *)v14 + 16;
            *(ptr_u *)local_188 = v15;
            local_180 = 0;
            local_17c = 1;
            *(ptr_u *)local_178 = (void *)v14 + 32;
            local_170 = 0xffffffff;
            local_16c = 0;
            local_168 = 0;
            if (v14->f0x38_32 == 0) {
                v16 = 0;
            } else {
                sub_1402d86e0(&local_180);
                v16 = local_16c;
            }
            *(ptr_u *)local_160 = v15;
            local_158 = (uint64_t)v15;
            *(uint64_u *)local_150 = 0;
            for (;;) {
                if (v16 < 0 || v16 >= *(int32_u *)(*(uint64_u *)local_178 + 24)) break;
                v17 = v16;
                v18 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_188 + v17 * 24);
                v19 = (void *)v3->f0x8_64;
                if (VCALL(v19, 6)(v19, v17 * 3) /* likely */ == 0) {
                    v20 = (void *)v18->f0x8_64;
                    VCALL(v20, 9)(v20, v3->f0x8_64) /* likely */;
                    *(ptr_u *)local_198 = v18;
                    *(uint32_u *)local_190 = 0;
                    sub_14060cd00((void *)v3 + 16, &shadow_1, local_198, 0);
                }
                local_170 = local_170 & ~local_17c;
                sub_1402d86e0(&local_180);
                v16 = local_16c;
            }
            if (*(uint32_u *)local_150 != 0 && *(uint32_u *)&local_150[4] != 0) {
                v21 = (struct s_1409b95a0_37 *)local_158;
                sub_140494f90(v21, v21->f0x8_32 - v21->f0x34_32, 1);
            }
            sub_1403139c0(&local_138);
            goto L_b26;
        continue_1409b96b0:
            v22 = *(uint32_u *)(v10 + 16);
            v9 = v22;
        }
    }
    v11 = (struct s_1409b95a0_33 *)sub_14038f5c0(80) /* likely */;
    shadow_1 = (uint64_t)v11;
    if (v11 != NULL) {
        shadow_1 = (uint64_t)v11;
        v11->f0x0_64 = 0;
        v11->f0x8_64 = 0;
        shadow_1 = (uint64_t)v11 + 16;
        v11->f0x20_64 = 0;
        v11->f0x28_64 = 0;
        v11->f0x30_64 = 0;
        v11->f0x40_64 = 0;
        v11->f0x48_32 = 0;
    }
    *(uint32_u *)local_198 = this->f0x2a8_32;
    *(ptr_u *)local_190 = v11;
    sub_1407625b0(&g_1424fffa0, &shadow_1, local_198, 0);
L_b26:
    *(ptr_u *)local_198 = this;
    *(ptr_u *)local_190 = v3;
    sub_140301160(v11, &shadow_1, local_198, 0);
    if (this->f0x78_32 != 0) {
        v23 = 0;
        do {
            v24 = *(ptr_u *)(this->f0x70_64 + ((int64_t)(int32_t)v23 << 3));
            if (v24 == NULL) goto continue_b78;
            if (*(uint64_u *)&g_1424fb4c8 == 0) {
                *(uint64_u *)&g_1424fb4c8 = sub_14063d2f0(u"Engine");
                sub_14063f660();
            }
            v25 = *(ptr_u *)&g_1424fb4c8;
            if (v25 != NULL) {
                v26 = (struct s_1409b95a0_39 *)v24->f0x50_64;
                if (v26 == NULL) goto continue_b78;
                while (v26 != v25) {
                    v26 = (struct s_1409b95a0_39 *)v26->f0x80_64;
                    if (v26 == NULL) goto continue_b78;
                }
            }
            if (v24->f0x2c0_32 == 0 || v24->f0x2c8_32 != *(uint32_u *)&g_142500378) {
                v27 = (struct s_1409b95a0_40 *)this->f0xd8_64;
                if (v27 != NULL) {
                    if (v27->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v27 + 72, &local_1a8);
                        v28 = *(uint32_u *)local_1a0;
                    } else {
                        local_1a8 = 0;
                        *(uint32_u *)local_1a0 = 16;
                        *(uint32_u *)&local_1a0[4] = 16;
                        v29 = sub_140324c10(0, 32, 8) /* likely */;
                        local_1a8 = v29;
                        v30 = *(uint32_u *)local_1a0;
                        if (v30 == 0) {
                            v28 = v30;
                        } else {
                            memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                            v28 = *(uint32_u *)local_1a0;
                        }
                    }
                } else {
                    local_1a8 = 0;
                    *(uint32_u *)local_1a0 = 5;
                    *(uint32_u *)&local_1a0[4] = 5;
                    v31 = sub_140324c10(v27, 10, 8) /* likely */;
                    local_1a8 = v31;
                    v32 = *(uint32_u *)local_1a0;
                    if (v32 == 0) {
                        v28 = v32;
                    } else {
                        memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                        v28 = *(uint32_u *)local_1a0;
                    }
                }
                v33 = v28 != 0 ? local_1a8 : (uint64_t)&g_141a682c0;
                v34 = (struct s_1409b95a0_41 *)this->f0x278_64;
                if (v34 != NULL) {
                    if (v34->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v34 + 72, &local_1b8);
                        v35 = *(uint32_u *)local_1b0;
                    } else {
                        local_1b8 = 0;
                        *(uint32_u *)local_1b0 = 16;
                        *(uint32_u *)&local_1b0[4] = 16;
                        v36 = sub_140324c10(0, 32, 8) /* likely */;
                        local_1b8 = v36;
                        v37 = *(uint32_u *)local_1b0;
                        if (v37 == 0) {
                            v35 = v37;
                        } else {
                            memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                            v35 = *(uint32_u *)local_1b0;
                        }
                    }
                } else {
                    local_1b8 = 0;
                    *(uint32_u *)local_1b0 = 5;
                    *(uint32_u *)&local_1b0[4] = 5;
                    v38 = sub_140324c10(v34, 10, 8) /* likely */;
                    local_1b8 = v38;
                    v39 = *(uint32_u *)local_1b0;
                    if (v39 == 0) {
                        v35 = v39;
                    } else {
                        memcpy(v38, u"None", (int64_t)v39 << 1) /* likely */;
                        v35 = *(uint32_u *)local_1b0;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No Cached Brush Physics Data Found Or Out Of Date (%s) (Owner: %s) - Cooking Now.", v35 != 0 ? local_1b8 : (uint64_t)&g_141a682c0, v33) /* likely */;
                *(uint64_u *)local_1b0 = 0;
                v40 = local_1b8;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                    local_1b8 = 0;
                }
                *(uint64_u *)local_1a0 = 0;
                v41 = local_1a8;
                if (v41 != 0) {
                    sub_140324820(v41) /* likely */;
                    local_1a8 = 0;
                }
                sub_14098d4f0(v24);
                sub_14098d310(v24);
            }
            if ((int32_t)v24->f0x2c0_32 >= 1) {
                v42 = (struct s_1409b95a0_42 *)sub_1403ab3f0(this, local_198, 0);
                if (v42->f0x8_32 == 0) {
                    v43 = (uint64_t)&g_141a682c0;
                } else {
                    v43 = v42->f0x0_64;
                }
                v44 = this->f0xa8_f32;
                local_148 = as_u32(v44 * this->f0xac_f32);
                local_144 = as_u32(v44 * this->f0xb0_f32);
                local_140 = as_u32(v44 * this->f0xb4_f32);
                sub_1409bba00((void *)v24 + 608, v3, &local_148, (void *)v24 + 696, 0, v43);
                *(uint64_u *)local_190 = 0;
                v45 = *(uint64_u *)local_198;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                    *(uint64_u *)local_198 = 0;
                }
                v46 = (void *)v3->f0x8_64;
                VCALL(v46, 4)(v46) /* likely */;
                v47 = (void *)v3->f0x8_64;
                if ((int32_t)VCALL(v47, 3)(v47) /* likely */ >= 1) {
                    v48 = 0;
                    for (;;) {
                        v49 = (void *)v3->f0x8_64;
                        v50 = (void *)VCALL(v49, 5)(v49) /* likely */;
                        v51 = (struct s_1409b95a0_43 *)sub_140983f60(local_c8, (void *)this + 144);
                        local_164 = v51->f0x0_32;
                        *(uint32_u *)local_160 = v51->f0x4_32;
                        *(uint32_u *)&local_160[4] = v51->f0x8_32;
                        v52 = (struct s_1409b95a0_44 *)sub_140978fe0(local_a8, sub_140386ae0((void *)this + 156, local_b8));
                        v53 = v52->f0xc_f32;
                        v54 = v52->f0x0_f32;
                        v55 = v52->f0x4_f32;
                        v56 = v52->f0x8_f32;
                        v57 = v55 * v55;
                        v58 = v57 + v57;
                        v59 = v56 * v56;
                        v60 = v59 + v59;
                        *(float_u *)local_188 = 1.0f - v58 - v60;
                        v61 = v55 * v54;
                        v62 = v61 + v61;
                        v63 = v56 * v53;
                        v64 = v63 + v63;
                        *(float_u *)&local_188[4] = v62 - v64;
                        v65 = v56 * v54;
                        v66 = v65 + v65;
                        v67 = v55 * v53;
                        v68 = v67 + v67;
                        local_180 = as_u32(v68 + v66);
                        local_17c = as_u32(v64 + v62);
                        v69 = v54 * v54;
                        v70 = 1.0f - (v69 + v69);
                        *(float_u *)local_178 = v70 - v60;
                        v71 = v56 * v55;
                        v72 = v71 + v71;
                        v73 = v54 * v53;
                        v74 = v73 + v73;
                        *(float_u *)&local_178[4] = v72 - v74;
                        local_170 = as_u32(v66 - v68);
                        local_16c = as_u32(v74 + v72);
                        local_168 = as_u32(v70 - v58);
                        VCALL(v50, 2)(v50, local_188, v62, v68) /* likely */;
                        v75 = v48 + 1;
                        v76 = (void *)v3->f0x8_64;
                        if (v75 < (int32_t)VCALL(v76, 3)(v76) /* likely */) {
                            v48 = v75;
                        } else {
                            break;
                        }
                    }
                    this = (struct class_141cfdb90 *)shadow_0;
                }
            }
            v77 = v24->f0x2c0_32;
            if (v77 >= 1) {
                v78 = 0;
                v79 = v77;
                do {
                    v80 = v78 + v24->f0x2b8_64;
                    *(uint64_u *)(v80 + 8) = 0;
                    v81 = *(uint64_u *)v80;
                    if (v81 != 0) {
                        sub_140324820(v81) /* likely */;
                        *(uint64_u *)v80 = 0;
                    }
                    v78 = v78 + 16;
                    v79 = v79 - 1;
                } while (v79 != 0);
            }
            v24->f0x2c0_32 = 0;
            if (v24->f0x2c4_32 == 0) goto continue_b78;
            v24->f0x2c4_32 = 0;
            v82 = v24->f0x2b8_64;
            if (v82 != 0) {
                v24->f0x2b8_64 = sub_140324c10(v82, 0, 8) /* likely */;
            }
        continue_b78:
            v83 = v23 + 1;
            v23 = v83;
        } while (v23 < this->f0x78_32);
    }
    this->f0x2ac_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
    v84 = local_f0;
    if (v84 != 0) {
        free(v84) /* likely */;
    }
    return;
}
