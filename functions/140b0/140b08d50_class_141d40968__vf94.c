/* class_141d40968::vf94 @ 0x140b08d50
 * name: class_141d40968::vf94 (vtable); C name class_141d40968__vf94
 * 1919 bytes, 84 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b08d81 class_141b7eaa0::vf94
 *   0x140b08dcb sub_1402d7bd0
 *   0x140b08df1 sub_140324c10
 *   0x140b08e45 sub_14087d1e0
 *   0x140b08e51 sub_1408850b0
 *   0x140b08ee2 sub_1403c4d50
 *   0x140b08f0f _wcsicmp (import)
 *   0x140b08f27 sub_140324820
 *   0x140b08f9e (indirect)
 *   0x140b08ff2 sub_1403c4d50
 *   0x140b0901f _wcsicmp (import)
 *   0x140b09037 sub_140324820
 *   0x140b090b8 (indirect)
 *   0x140b09102 sub_1403c4d50
 *   0x140b0912f _wcsicmp (import)
 *   0x140b09147 sub_140324820
 *   0x140b09272 (indirect)
 *   0x140b092c2 sub_1403c4d50
 *   0x140b092ef _wcsicmp (import)
 *   0x140b09307 sub_140324820
 *   0x140b09428 (indirect)
 *   0x140b0949d sub_140324820
 * structure: 41 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fef88 g_1424fef88 read|write 8
 * class: class_141d40968 (slot 94, overrides class_141b7eaa0::vf94; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 94 of 0x141d40968 vtable_141d40968 [code]
 *   slot 94 of 0x141d41000 vtable_141d41000 [code]
 *   slot 94 of 0x141d41908 vtable_141d41908 [code]
 * interface:
 *   signature: i32@rax class_141d40968__vf94(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d40968; /* likely: a class, its layout is in types.h; fields used here: f0x238_64, f0x240_32, f0x268_64 */

struct s_140b08d50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140b08d50_33 * */
            uint8_t _pad_0x58[168];
            uint64_t f0x100_64; /* pointer */
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[116];
            uint8_t f0x180_8;
            uint8_t _pad_0x181[3];
            uint64_t f0x184_64;
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint64_t f0x194_64;
            uint32_t f0x19c_32;
            uint32_t f0x1a0_32;
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            uint8_t f0x1b0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[420];
            uint64_t f0x1a4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_32) == 433, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b08d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b08d50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_33) == 136, "");

struct s_140b08d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
    uint8_t _pad_0x364[4];
    uint64_t f0x368_64; /* pointer */
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64; /* pointer */
    uint32_t f0x380_32;
    uint8_t _pad_0x384[20];
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_34) == 932, "");

struct s_140b08d50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_35) == 12, "");

struct s_140b08d50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b08d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_36) == 624, "");

struct s_140b08d50_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_37) == 12, "");

struct s_140b08d50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b08d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_38) == 624, "");

struct s_140b08d50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_39) == 12, "");

struct s_140b08d50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b08d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_40) == 624, "");

struct s_140b08d50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_41) == 12, "");

struct s_140b08d50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b08d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08d50_42) == 624, "");

// 0x140b08d50 class_141d40968__vf94 (1919 bytes)
// likely: the result (heuristic)
int32_t class_141d40968__vf94(struct class_141d40968 *this, uint128_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v11, v14, v18, v19, v20, v21, v22, v25, v29, v30, v31, v33, v36, v40, v41,
        v42, v44, v55, v59, v60, v61, v63, v64, v76;
    int32_t v2, v7, v15, v24, v26, v35, v37, v54, v56, v73, v74, v75;
    uint32_t v5, v32, v43, v62;
    struct s_140b08d50_32 *v8;
    void *v9, *v12, *v16, *v23, *v27, *v34, *v38, *v45, *v57;
    struct s_140b08d50_33 *v10;
    struct s_140b08d50_34 *v13;
    struct s_140b08d50_35 *v17;
    struct s_140b08d50_37 *v28;
    struct s_140b08d50_39 *v39;
    float v46, v47, v48, v49, v50, v51, v52, v53, v65, v66, v67, v68, v69, v70, v71, v72;
    struct s_140b08d50_41 *v58;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, a3);
    local_c4 = v1;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((int32_t)this->f0x240_32 < 1) {
        return v1;
    }
    if (this->f0x268_64 == 0) {
        return v1;
    }
    local_b8 = 0;
    *(uint64_u *)local_b0 = 1;
    v2 = (uint32_t)sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_b0[4] = v2;
    v3 = local_b8;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 2), 8) /* likely */;
        local_b8 = v4;
    } else {
        v4 = 0;
    }
    *(uint32_u *)v4 = 0;
    local_c8 = 0;
    if ((int32_t)this->f0x240_32 < 1) {
        v5 = v1;
    } else {
        local_c0 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + this->f0x238_64);
            if (v8 == NULL) goto continue_b78;
            if (*(uint64_u *)&g_1424fef88 == 0) {
                *(uint64_u *)&g_1424fef88 = sub_14087d1e0(u"Engine");
                sub_1408850b0();
                v7 = local_c8;
                v6 = local_c0;
            }
            v9 = *(ptr_u *)&g_1424fef88;
            if (v9 != NULL) {
                v10 = (struct s_140b08d50_33 *)v8->f0x50_64;
                if (v10 == NULL) goto continue_b78;
                while (v10 != v9) {
                    v10 = (struct s_140b08d50_33 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_b78;
                }
            }
            shadow_3 = 0;
            if ((int32_t)v8->f0x108_32 < 1) goto continue_b78;
            v11 = 0;
            do {
                v12 = (void *)v8->f0x100_64;
                v13 = (struct s_140b08d50_34 *)this->f0x268_64;
                if ((int32_t)v13->f0x360_32 >= 1) {
                    v14 = 0;
                    v15 = 0;
                    do {
                        v16 = (void *)v13->f0x358_64;
                        v17 = (struct s_140b08d50_35 *)sub_1403c4d50(v16 + (v14 + 4), &local_a8);
                        if (v17->f0x8_32 == 0) {
                            v18 = (uint64_t)&g_141a682c0;
                        } else {
                            v18 = v17->f0x0_64;
                        }
                        v19 = v11 + (uint64_t)v12;
                        if (*(uint32_u *)(v19 + 24) == 0) {
                            v20 = (uint64_t)&g_141a682c0;
                        } else {
                            v20 = *(uint64_u *)(v19 + 16);
                        }
                        v21 = _wcsicmp(v20, v18) /* likely */;
                        local_a0 = 0;
                        v22 = local_a8;
                        if (v22 != 0) {
                            sub_140324820(v22) /* likely */;
                            local_a8 = 0;
                        }
                        if ((uint32_t)v21 == 0) {
                            *(uint32_u *)local_b8 = shadow_3;
                            v8->f0x180_8 = v21;
                            v23 = v16 + v14;
                            v8->f0x184_64 = *(uint64_u *)(v23 + 16);
                            v8->f0x18c_32 = *(uint32_u *)(v23 + 24);
                            v8->f0x194_64 = *(uint64_u *)(v23 + 40);
                            v8->f0x19c_32 = *(uint32_u *)(v23 + 48);
                            v8->f0x190_32 = *(uint32_u *)(v23 + 12);
                            VCALL(v8, 105)(v8, shadow_0, 0, 0, &local_b8, 0) /* likely */;
                        }
                        v24 = v15 + 1;
                        v13 = *(ptr_u *)(shadow_0 + 616);
                        v14 = v14 + 52;
                        v15 = v24;
                    } while (v15 < (int32_t)v13->f0x360_32);
                }
                if ((int32_t)v13->f0x370_32 >= 1) {
                    v25 = 0;
                    v26 = 0;
                    do {
                        v27 = (void *)v13->f0x368_64;
                        v28 = (struct s_140b08d50_37 *)sub_1403c4d50(v27 + (v25 + 4), &local_98);
                        if (v28->f0x8_32 == 0) {
                            v29 = (uint64_t)&g_141a682c0;
                        } else {
                            v29 = v28->f0x0_64;
                        }
                        v30 = v11 + (uint64_t)v12;
                        if (*(uint32_u *)(v30 + 24) == 0) {
                            v31 = (uint64_t)&g_141a682c0;
                        } else {
                            v31 = *(uint64_u *)(v30 + 16);
                        }
                        v32 = (uint32_t)_wcsicmp(v31, v29) /* likely */;
                        local_90 = 0;
                        v33 = local_98;
                        if (v33 != 0) {
                            sub_140324820(v33) /* likely */;
                            local_98 = 0;
                        }
                        if (v32 == 0) {
                            *(uint32_u *)local_b8 = shadow_3;
                            v8->f0x180_8 = 1;
                            v34 = v27 + v25;
                            v8->f0x184_64 = *(uint64_u *)(v34 + 16);
                            v8->f0x18c_32 = *(uint32_u *)(v34 + 24);
                            v8->f0x194_64 = *(uint64_u *)(v34 + 40);
                            v8->f0x19c_32 = *(uint32_u *)(v34 + 48);
                            v8->f0x190_32 = *(uint32_u *)(v34 + 12);
                            v8->f0x1a0_32 = *(uint32_u *)(v34 + 52);
                            VCALL(v8, 105)(v8, shadow_0, 0, 0, &local_b8, 0) /* likely */;
                        }
                        v35 = v26 + 1;
                        v13 = *(ptr_u *)(shadow_0 + 616);
                        v25 = v25 + 56;
                        v26 = v35;
                    } while (v26 < (int32_t)v13->f0x370_32);
                }
                if ((int32_t)v13->f0x380_32 >= 1) {
                    v36 = 0;
                    v37 = 0;
                    do {
                        v38 = (void *)v13->f0x378_64;
                        v39 = (struct s_140b08d50_39 *)sub_1403c4d50(v38 + (v36 + 4), &local_88);
                        if (v39->f0x8_32 == 0) {
                            v40 = (uint64_t)&g_141a682c0;
                        } else {
                            v40 = v39->f0x0_64;
                        }
                        v41 = v11 + (uint64_t)v12;
                        if (*(uint32_u *)(v41 + 24) == 0) {
                            v42 = (uint64_t)&g_141a682c0;
                        } else {
                            v42 = *(uint64_u *)(v41 + 16);
                        }
                        v43 = (uint32_t)_wcsicmp(v42, v40) /* likely */;
                        local_80 = 0;
                        v44 = local_88;
                        if (v44 != 0) {
                            sub_140324820(v44) /* likely */;
                            local_88 = 0;
                        }
                        if (v43 != 0) goto continue_b59;
                        *(uint32_u *)local_b8 = shadow_3;
                        v8->f0x180_8 = 2;
                        v45 = v38 + v36;
                        v8->f0x184_64 = *(uint64_u *)(v45 + 16);
                        v8->f0x18c_32 = *(uint32_u *)(v45 + 24);
                        v8->f0x194_64 = *(uint64_u *)(v45 + 40);
                        v8->f0x19c_32 = *(uint32_u *)(v45 + 48);
                        v8->f0x190_32 = *(uint32_u *)(v45 + 12);
                        v8->f0x1a0_32 = *(uint32_u *)(v45 + 52);
                        if ((v8->f0x1b0_8 & 1) == 0) {
                            v8->f0x1a4_64 = *(uint64_u *)(v45 + 56);
                            v8->f0x1ac_32 = *(uint32_u *)(v45 + 64);
                        } else {
                            v46 = *(float_u *)(v45 + 36);
                            v47 = *(float_u *)(v45 + 64);
                            v48 = *(float_u *)(v45 + 28);
                            v49 = *(float_u *)(v45 + 56);
                            v50 = *(float_u *)(v45 + 32);
                            v51 = *(float_u *)(v45 + 60);
                            v52 = v51 * v50 + v49 * v48 + v47 * v46;
                            v53 = v52 + v52;
                            v8->f0x1a4_f32 = v48 - v53 * v49;
                            v8->f0x1a8_f32 = v50 - v53 * v51;
                            v8->f0x1ac_f32 = v46 - v53 * v47;
                        }
                        VCALL(v8, 105)(v8, shadow_0, 0, 0, &local_b8, 0) /* likely */;
                    continue_b59:
                        v54 = v37 + 1;
                        v13 = *(ptr_u *)(shadow_0 + 616);
                        v36 = v36 + 84;
                        v37 = v54;
                    } while (v37 < (int32_t)v13->f0x380_32);
                }
                if ((int32_t)v13->f0x3a0_32 < 1) goto continue_b76;
                v55 = 0;
                v56 = 0;
                do {
                    v57 = (void *)v13->f0x398_64;
                    v58 = (struct s_140b08d50_41 *)sub_1403c4d50(v57 + 4 + v55, &local_78);
                    if (v58->f0x8_32 == 0) {
                        v59 = (uint64_t)&g_141a682c0;
                    } else {
                        v59 = v58->f0x0_64;
                    }
                    v60 = v11 + (uint64_t)v12;
                    if (*(uint32_u *)(v60 + 24) == 0) {
                        v61 = (uint64_t)&g_141a682c0;
                    } else {
                        v61 = *(uint64_u *)(v60 + 16);
                    }
                    v62 = (uint32_t)_wcsicmp(v61, v59) /* likely */;
                    local_70 = 0;
                    v63 = local_78;
                    if (v63 != 0) {
                        sub_140324820(v63) /* likely */;
                        local_78 = 0;
                    }
                    if (v62 != 0) goto continue_b75;
                    *(uint32_u *)local_b8 = shadow_3;
                    v8->f0x180_8 = 3;
                    v64 = v55 + (uint64_t)v57;
                    v8->f0x184_64 = *(uint64_u *)(v64 + 16);
                    v8->f0x18c_32 = *(uint32_u *)(v64 + 24);
                    v8->f0x194_64 = *(uint64_u *)(v64 + 40);
                    v8->f0x19c_32 = *(uint32_u *)(v64 + 48);
                    v8->f0x190_32 = *(uint32_u *)(v64 + 12);
                    v8->f0x1a0_32 = *(uint32_u *)(v64 + 52);
                    if ((v8->f0x1b0_8 & 1) == 0) {
                        v8->f0x1a4_64 = *(uint64_u *)(v64 + 56);
                        v8->f0x1ac_32 = *(uint32_u *)(v64 + 64);
                    } else {
                        v65 = *(float_u *)(v64 + 36);
                        v66 = *(float_u *)(v64 + 64);
                        v67 = *(float_u *)(v64 + 28);
                        v68 = *(float_u *)(v64 + 56);
                        v69 = *(float_u *)(v64 + 32);
                        v70 = *(float_u *)(v64 + 60);
                        v71 = v70 * v69 + v68 * v67 + v66 * v65;
                        v72 = v71 + v71;
                        v8->f0x1a4_f32 = v67 - v68 * v72;
                        v8->f0x1a8_f32 = v69 - v70 * v72;
                        v8->f0x1ac_f32 = v65 - v66 * v72;
                    }
                    VCALL(v8, 105)(v8, shadow_0, 0, 0, &local_b8, 0) /* likely */;
                continue_b75:
                    v73 = v56 + 1;
                    v13 = *(ptr_u *)(shadow_0 + 616);
                    v55 = v55 + 84;
                    v56 = v73;
                } while (v56 < (int32_t)v13->f0x3a0_32);
            continue_b76:
                v74 = shadow_3 + 1;
                shadow_3 = v74;
                this = (struct class_141d40968 *)shadow_0;
                v11 = v11 + 72;
            } while (v74 < (int32_t)v8->f0x108_32);
            v7 = local_c8;
            v6 = local_c0;
        continue_b78:
            v75 = v7 + 1;
            local_c8 = v75;
            v6 = v6 + 8;
            local_c0 = v6;
            v7 = v75;
        } while (v7 < (int32_t)this->f0x240_32);
        v5 = local_c4;
    }
    *(uint64_u *)local_b0 = 0;
    v76 = local_b8;
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
    }
    return (uint64_t)v5;
}
