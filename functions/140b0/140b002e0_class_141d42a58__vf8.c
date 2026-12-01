/* class_141d42a58::vf8 @ 0x140b002e0
 * name: class_141d42a58::vf8 (vtable); C name class_141d42a58__vf8
 * 3270 bytes, 183 blocks, 790 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0030b sub_1403b2430
 *   0x140b00356 (indirect)
 *   0x140b0038f sub_1403963c0
 *   0x140b00398 sub_140af16d0
 *   0x140b003ac sub_1403ad960
 *   0x140b003d4 sub_1403963c0
 *   0x140b003e7 sub_140324820
 *   0x140b003f3 sub_140af6c70
 *   0x140b00454 (indirect)
 *   0x140b004d0 sub_140af16d0
 *   0x140b004e4 sub_1403ad960
 *   0x140b0050c sub_1403963c0
 *   0x140b0051f sub_140324820
 *   0x140b00545 (indirect)
 *   0x140b0055d sub_140af16d0
 *   0x140b00571 sub_1403ad960
 *   0x140b00599 sub_1403963c0
 *   0x140b005ac sub_140324820
 *   0x140b005ca (indirect)
 *   0x140b0060f (indirect)
 *   0x140b00725 (indirect)
 *   0x140b007a2 (indirect)
 *   0x140b007f6 (indirect)
 *   0x140b00868 (indirect)
 *   0x140b00a43 (indirect)
 *   0x140b00a94 (indirect)
 *   0x140b00b68 sub_140aff1c0
 *   0x140b00b7c sub_140aff1c0
 *   0x140b00bac sub_1403ad960
 *   0x140b00be0 sub_140396550
 *   0x140b00bf7 sub_140324820
 *   0x140b00c3b sub_1403ad960
 *   0x140b00c6f sub_140396550
 *   0x140b00c86 sub_140324820
 *   0x140b00ca1 sub_140aff1c0
 *   0x140b00cce sub_1403ad960
 *   0x140b00d01 sub_140396550
 *   0x140b00d18 sub_140324820
 *   0x140b00d34 sub_1403ad960
 *   0x140b00d67 sub_140396550
 *   0x140b00d7e sub_140324820
 *   0x140b00dbc sub_1403ad960
 *   0x140b00df6 sub_140396550
 *   0x140b00e0d sub_140324820
 *   0x140b00e21 sub_140aff1c0
 *   0x140b00ed5 memmove (import)
 *   0x140b00ee9 sub_1402d7bd0
 *   0x140b00f10 sub_140324c10
 *   0x140b00f27 (indirect)
 *   0x140b00f56 sub_140af16d0
 *   0x140b00f84 (indirect)
 * structure: 101 ifs, 0 switches, 18 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d40550 u"Version number indicates SpawnModule conversion should have ..."
 *   0x141d405f0 u"LODLevel %d was not converted to spawn module - forcing: %s"
 *   0x141d406a0 u"LODLevel %d had an invalid type data module - fixing: %s"
 *   0x141d40720 u"LODLevel %d had an invalid type data module - fixing: %s"
 *   0x141d407a0 u"\tEmitter: Missing TDM in LOD %2d: %s"
 *   0x141d407f0 u"\tEmitter: Mismatched TDM in LOD %2d: %s"
 *   0x141d40840 u"\tEmitter: Missing TDM in LOD %2d: %s"
 *   0x141d40890 u"\tEmitter: Mismatched modules counts in LOD %2d: %s"
 *   0x141d40900 u"\tEmitter: Missing module %2d in LOD %2d: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d42a58 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141d42a58 vtable_141d42a58 [code]
 * interface:
 *   signature: i64@rax class_141d42a58__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42a58; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_64, f0x40_64, f0x78_64, f0x80_32, f0x88_32, f0x94_32 */

struct s_140b002e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_140b002e0_33 * */
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint64_t f0x80_64; /* struct s_140b002e0_37 * */
    uint64_t f0x88_64; /* struct s_140b002e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_32) == 144, "");

struct s_140b002e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_33) == 508, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140b002e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_34) == 220, "");

struct s_140b002e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140b002e0_35 * */
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
    uint64_t f0x68_64; /* struct s_140b002e0_39 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b002e0_36 * */
    uint64_t f0x88_64; /* struct s_140b002e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_35) == 144, "");

struct s_140b002e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_36) == 101, "");

struct s_140b002e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_37) == 88, "");

struct s_140b002e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_38) == 508, "");

struct s_140b002e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_39) == 101, "");

struct s_140b002e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_40) == 101, "");

struct s_140b002e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_41) == 101, "");

struct s_140b002e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_42) == 101, "");

struct s_140b002e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b002e0_44 * */
    uint64_t f0x88_64; /* struct s_140b002e0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_43) == 144, "");

struct s_140b002e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_44) == 101, "");

struct s_140b002e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_45) == 101, "");

struct s_140b002e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_46) == 101, "");

struct s_140b002e0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140aff1c0_3 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b002e0_49 * */
    uint64_t f0x88_64; /* struct s_140aff1c0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_47) == 144, "");

struct s_140aff1c0_3; /* likely: accessed elsewhere (types.h) */

struct s_140b002e0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_48) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b002e0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b002e0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_49) == 88, "");

struct s_140b002e0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b002e0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_50) == 136, "");

struct s_140b002e0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_51) == 12, "");

struct s_140b002e0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_52) == 12, "");

struct s_140b002e0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_53) == 12, "");

struct s_140b002e0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_54) == 12, "");

struct s_140b002e0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b002e0_55) == 128, "");

// 0x140b002e0 class_141d42a58__vf8 (3270 bytes)
// likely: the result (heuristic)
uint64_t class_141d42a58__vf8(struct class_141d42a58 *this)
{
    int32_t v1, v4, v11, v13, v22, v23, v25, v27, v30, v37, v39, v40, v55, v59, v60, v67, v71, v101, v102,
        v104, v106, v107, v109, v113, v116, v117;
    uint64_t v2, v8, v10, v12, v18, v21, v24, v31, v36, v38, v43, v44, v54, v57, v58, v65, v74, v80, v81,
        v84, v85, v90, v91, v93, v94, v95, v99, v100, v103, v108, v110, v114, v115;
    int64_t v3, v78;
    struct s_140b002e0_32 *v5;
    struct s_140b002e0_33 *v6;
    struct s_1403ad810_0 *v7;
    struct s_140b002e0_34 *v9;
    struct s_140b002e0_35 *v14, *v41, *v42, *v46, *v63, *v64, *v68;
    struct s_140b002e0_36 *v15, *v19, *v47, *v48, *v69, *v70;
    struct s_140b002e0_37 *v16;
    struct s_1403ad810_0 *v17;
    struct s_1403ad810_0 *v20;
    void *v26, *v111, *v112;
    struct s_140b002e0_38 *v28, *v61, *v72;
    struct class_141d42a58 *v29, *v62, *v73;
    uint32_t v32, v45, v53, v66, v75, v96;
    struct s_140b002e0_43 *v33;
    struct s_140b002e0_44 *v34;
    struct s_140b002e0_45 *v35;
    struct s_140b002e0_39 *v49, *v50;
    struct s_140b002e0_40 *v51, *v52;
    struct s_140b002e0_41 *v56;
    struct s_140b002e0_47 *v76, *v77;
    struct s_140b002e0_52 *v79;
    bool v82;
    struct s_140b002e0_48 *v83;
    struct s_140b002e0_49 *v86;
    struct s_140b002e0_50 *v87, *v88;
    struct s_140b002e0_51 *v89;
    struct s_140b002e0_53 *v92;
    struct s_140aff1c0_3 *v97;
    struct s_140b002e0_54 *v98;
    struct s_140b002e0_55 *v105;
    float v118, v119;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = this;
    sub_1403b2430(this);
    *(uint32_u *)shadow_1 = 0;
    v1 = this->f0x80_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(this->f0x78_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b37;
            VCALL(v5, 41)(v5) /* likely */;
            v6 = (struct s_140b002e0_33 *)v5->f0x28_64;
            if (v5->f0x88_64 == 0) {
                if (v6 != NULL && (int32_t)v6->f0x1f8_32 <= 522) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Version number indicates SpawnModule conversion should have taken place!") /* likely */;
                }
                v7 = (struct s_1403ad810_0 *)sub_140af16d0(this->f0x40_64);
                if (v7 != NULL) {
                    sub_1403ad960(v7, &local_a8, 0);
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"LODLevel %d was not converted to spawn module - forcing: %s", v5->f0x60_32, *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_a0 = 0;
                    v8 = local_a8;
                    if (v8 != 0) {
                        sub_140324820(v8) /* likely */;
                        local_a8 = 0;
                    }
                }
                sub_140af6c70(v5);
            }
            if (v6 == NULL) goto continue_b37;
            if ((int32_t)v6->f0x1f8_32 <= 529) {
                v9 = (struct s_140b002e0_34 *)v5->f0x88_64;
                if ((int32_t)v9->f0xd8_32 >= 1) {
                    v10 = 0;
                    v11 = 0;
                    do {
                        v12 = v9->f0xd0_64 + v10 + 4;
                        if (*(uint32_u *)v12 == 0) {
                            *(uint32_u *)v12 = 0xffffffff;
                            VCALL(v5, 58)(v5, 1, 0) /* likely */;
                        }
                        v13 = v11 + 1;
                        v9 = (struct s_140b002e0_34 *)v5->f0x88_64;
                        v10 = v10 + 12;
                        v11 = v13;
                    } while (v11 < (int32_t)v9->f0xd8_32);
                    v4 = *(uint32_u *)shadow_1;
                }
            }
            if ((int32_t)v6->f0x1f8_32 > 530) goto continue_b37;
            if (v3 < 1) goto continue_b37;
            v14 = *(ptr_u *)this->f0x78_64;
            if (v14 != NULL) {
                v15 = (struct s_140b002e0_36 *)v14->f0x80_64;
                v16 = (struct s_140b002e0_37 *)v5->f0x80_64;
                if (v15 != NULL) {
                    if (v16 != NULL && v16->f0x50_64 == v15->f0x50_64) {
                        v4 = *(uint32_u *)shadow_1;
                        goto continue_b37;
                    }
                    v17 = (struct s_1403ad810_0 *)sub_140af16d0(this->f0x40_64);
                    if (v17 != NULL) {
                        sub_1403ad960(v17, &local_98, 0);
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"LODLevel %d had an invalid type data module - fixing: %s", v5->f0x60_32, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
                        *(uint64_u *)local_90 = 0;
                        v18 = local_98;
                        if (v18 != 0) {
                            sub_140324820(v18) /* likely */;
                            local_98 = 0;
                        }
                    }
                    v19 = (struct s_140b002e0_36 *)v14->f0x80_64;
                    v5->f0x80_64 = VCALL(v19, 97)(v19, v14, v5, 100.0f, 0, 0) /* likely */;
                    VCALL(v5, 58)(v5, 1, 0) /* likely */;
                    v4 = *(uint32_u *)shadow_1;
                    goto continue_b37;
                }
                if (v16 == NULL) {
                    v4 = *(uint32_u *)shadow_1;
                    goto continue_b37;
                }
                v20 = (struct s_1403ad810_0 *)sub_140af16d0(this->f0x40_64);
                if (v20 != NULL) {
                    sub_1403ad960(v20, &local_88, 0);
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"LODLevel %d had an invalid type data module - fixing: %s", v5->f0x60_32, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_80 = 0;
                    v21 = local_88;
                    if (v21 != 0) {
                        sub_140324820(v21) /* likely */;
                        local_88 = 0;
                    }
                }
                v5->f0x80_64 = 0;
                VCALL(v5, 58)(v5, 1, 0) /* likely */;
            }
            v4 = *(uint32_u *)shadow_1;
        continue_b37:
            v22 = v4 + 1;
            *(uint32_u *)shadow_1 = v22;
            v23 = this->f0x80_32;
            v3 = v3 + 1;
            v4 = v22;
        } while (v4 < v23);
        v2 = (uint32_t)v23;
    }
    if (*(uint32_u *)&g_1423b8e1c == 1) {
        return v2;
    }
    if ((int32_t)v2 >= 1) {
        v24 = 0;
        v25 = 0;
        do {
            v26 = *(ptr_u *)(v24 + this->f0x78_64);
            if (v26 != NULL) {
                VCALL(v26, 41)(v26) /* likely */;
            }
            v27 = v25 + 1;
            v24 = v24 + 8;
            v25 = v27;
        } while (v25 < (int32_t)this->f0x80_32);
    }
    v28 = (struct s_140b002e0_38 *)this->f0x28_64;
    if (v28 != NULL && (int32_t)v28->f0x1f8_32 <= 523 && !((this->f0x10_32 >> 25) & 1)) {
        v29 = this;
        for (;;) {
            if (((uint64_t)v29->f0x10_32 & 0x600) != 0) break;
            v29 = (struct class_141d42a58 *)v29->f0x40_64;
            if (v29 == NULL) {
                v30 = this->f0x80_32;
                if (v30 != 2) {
                    if (v30 < 1) break;
                    v31 = 0;
                    v32 = 0;
                    for (;;) {
                        v33 = *(ptr_u *)(v31 + this->f0x78_64);
                        v34 = (struct s_140b002e0_44 *)v33->f0x80_64;
                        if (v34 != NULL) {
                            v34->f0x64_8 = v34->f0x64_8 | ((uint32_t)1 << (v32 & 0x1f));
                        }
                        v35 = (struct s_140b002e0_45 *)v33->f0x88_64;
                        if (v35 != NULL) {
                            v35->f0x64_8 = v35->f0x64_8 | ((uint32_t)1 << (v32 & 0x1f));
                        }
                        if ((int32_t)v33->f0x78_32 < 1) goto continue_b87;
                        v36 = 0;
                        v37 = 0;
                        do {
                            v38 = *(uint64_u *)(v36 + v33->f0x70_64) + 100;
                            *(uint8_t *)v38 = *(uint8_t *)v38 | ((uint32_t)1 << (v32 & 0x1f));
                            v39 = v37 + 1;
                            v36 = v36 + 8;
                            v37 = v39;
                        } while (v37 < (int32_t)v33->f0x78_32);
                    continue_b87:
                        v40 = v32 + 1;
                        if (v40 >= (int32_t)this->f0x80_32) goto break_b88;
                        v31 = v31 + 8;
                        v32 = v40;
                    }
                }
                *(uint32_u *)shadow_1 = 0;
                v41 = *(ptr_u *)this->f0x78_64;
                if ((v41->f0x10_32 >> 25) & 1) break;
                v42 = v41;
                for (;;) {
                    if (((uint64_t)v42->f0x10_32 & 0x600) != 0) goto break_b88;
                    v42 = (struct s_140b002e0_35 *)v42->f0x40_64;
                    if (v42 == NULL) {
                        v41->f0x64_32 = v41->f0x64_32 ^ (((*(uint32_u *)(v41->f0x68_64 + 96) >> 6) ^ v41->f0x64_32) & 1);
                        if ((int32_t)this->f0x80_32 < 2) goto break_b88;
                        shadow_3 = 8;
                        v43 = 8;
                        v44 = 0;
                        v45 = 1;
                        do {
                            v46 = *(ptr_u *)(v43 + this->f0x78_64);
                            shadow_2 = (uint64_t)v46;
                            v47 = (struct s_140b002e0_36 *)v41->f0x80_64;
                            if (v47 != NULL) {
                                v48 = (struct s_140b002e0_36 *)v46->f0x80_64;
                                v47->f0x64_8 = v47->f0x64_8 | ((uint32_t)1 << ((uint32_t)v44 & 0x1f));
                                if ((uint32_t)VCALL(v47, 95)(v47, v48, v44) /* likely */ != 0 || v48 == NULL) {
                                    v47->f0x64_8 = v47->f0x64_8 | ((uint32_t)1 << (v45 & 0x1f));
                                    v46->f0x80_64 = v41->f0x80_64;
                                } else {
                                    v48->f0x64_8 = v48->f0x64_8 | ((uint32_t)1 << (v45 & 0x1f));
                                }
                                v44 = *(uint32_u *)shadow_1;
                            }
                            v49 = (struct s_140b002e0_39 *)v41->f0x68_64;
                            v50 = (struct s_140b002e0_39 *)v46->f0x68_64;
                            v49->f0x64_8 = v49->f0x64_8 | ((uint32_t)1 << ((uint32_t)v44 & 0x1f));
                            v46->f0x64_32 = v46->f0x64_32 ^ (((v50->f0x60_32 >> 6) ^ v46->f0x64_32) & 1);
                            v50->f0x60_32 = v50->f0x60_32 ^ ((v50->f0x60_32 ^ v49->f0x60_32) & 0x40);
                            if ((uint32_t)VCALL(v49, 95)(v49, v50, v44) /* likely */ == 0) {
                                v50->f0x64_8 = v50->f0x64_8 | ((uint32_t)1 << (v45 & 0x1f));
                            } else {
                                v49->f0x64_8 = v49->f0x64_8 | ((uint32_t)1 << (v45 & 0x1f));
                                v46->f0x68_64 = v41->f0x68_64;
                            }
                            v51 = (struct s_140b002e0_40 *)v41->f0x88_64;
                            v52 = (struct s_140b002e0_40 *)v46->f0x88_64;
                            v51->f0x64_8 = v51->f0x64_8 | ((uint32_t)1 << (*(uint32_u *)shadow_1 & 0x1f));
                            if ((uint32_t)VCALL(v51, 95)(v51, v52) /* likely */ == 0) {
                                v52->f0x64_8 = v52->f0x64_8 | ((uint32_t)1 << (v45 & 0x1f));
                            } else {
                                v51->f0x64_8 = v51->f0x64_8 | ((uint32_t)1 << (v45 & 0x1f));
                                v46->f0x88_64 = v41->f0x88_64;
                            }
                            if ((int32_t)v41->f0x78_32 < 1) {
                                v41 = v46;
                                goto continue_b76;
                            }
                            v53 = *(uint32_u *)shadow_1;
                            v54 = 0;
                            v55 = 0;
                            do {
                                v56 = *(ptr_u *)(v54 + v41->f0x70_64);
                                v57 = *(uint64_u *)(v54 + v46->f0x70_64);
                                *(uint64_u *)shadow_1 = v57;
                                v56->f0x64_8 = v56->f0x64_8 | ((uint32_t)1 << (v53 & 0x1f));
                                if ((uint32_t)VCALL(v56, 95)(v56, v57) /* likely */ == 0) {
                                    v58 = *(uint64_u *)shadow_1 + 100;
                                    *(uint8_t *)v58 = *(uint8_t *)v58 | ((uint32_t)1 << (v45 & 0x1f));
                                } else {
                                    v56->f0x64_8 = v56->f0x64_8 | ((uint32_t)1 << (v45 & 0x1f));
                                    *(ptr_u *)(v54 + v46->f0x70_64) = v56;
                                }
                                v59 = v55 + 1;
                                v54 = v54 + 8;
                                v55 = v59;
                            } while (v55 < (int32_t)v41->f0x78_32);
                            v41 = (struct s_140b002e0_35 *)shadow_2;
                            this = *(ptr_u *)shadow_0;
                        continue_b76:
                            *(uint32_u *)shadow_1 = v45;
                            v60 = v45 + 1;
                            v43 = shadow_3 + 8;
                            shadow_3 = v43;
                            v44 = v45;
                            v45 = v60;
                        } while ((int32_t)v45 < (int32_t)this->f0x80_32);
                        goto break_b88;
                    }
                }
            }
        }
    }
break_b88:
    v61 = (struct s_140b002e0_38 *)this->f0x28_64;
    if (v61 != NULL && (int32_t)v61->f0x1f8_32 <= 524 && !((this->f0x10_32 >> 25) & 1)) {
        v62 = this;
        for (;;) {
            if (((uint64_t)v62->f0x10_32 & 0x600) != 0) break;
            v62 = (struct class_141d42a58 *)v62->f0x40_64;
            if (v62 == NULL) {
                v63 = *(ptr_u *)this->f0x78_64;
                if ((v63->f0x10_32 >> 25) & 1) break;
                v64 = v63;
                for (;;) {
                    if (((uint64_t)v64->f0x10_32 & 0x600) != 0) goto break_b108;
                    v64 = (struct s_140b002e0_35 *)v64->f0x40_64;
                    if (v64 == NULL) {
                        if ((int32_t)this->f0x80_32 < 2) goto break_b108;
                        v65 = 8;
                        v66 = 0;
                        v67 = 1;
                        do {
                            v68 = *(ptr_u *)(v65 + this->f0x78_64);
                            v69 = (struct s_140b002e0_36 *)v63->f0x80_64;
                            if (v69 == NULL) goto continue_b106;
                            v70 = (struct s_140b002e0_36 *)v68->f0x80_64;
                            v69->f0x64_8 = v69->f0x64_8 | ((uint32_t)1 << (v66 & 0x1f));
                            if ((uint32_t)VCALL(v69, 95)(v69, v70) /* likely */ == 0) {
                                if (v70 != NULL) {
                                    v70->f0x64_8 = v70->f0x64_8 | ((uint32_t)1 << ((uint32_t)v67 & 0x1f));
                                } else {
                                    v69->f0x64_8 = v69->f0x64_8 | ((uint32_t)1 << ((uint32_t)v67 & 0x1f));
                                    v68->f0x80_64 = v63->f0x80_64;
                                    this->vt->vf58(this, 1, 0) /* likely */;
                                }
                            } else {
                                v69->f0x64_8 = v69->f0x64_8 | ((uint32_t)1 << ((uint32_t)v67 & 0x1f));
                                v68->f0x80_64 = v63->f0x80_64;
                            }
                        continue_b106:
                            v71 = v67 + 1;
                            v65 = v65 + 8;
                            v63 = v68;
                            v66 = v67;
                            v67 = v71;
                        } while (v67 < (int32_t)this->f0x80_32);
                        goto break_b108;
                    }
                }
            }
        }
    }
break_b108:
    if (*(uint32_u *)&g_1423b8e00 != 0 || *(uint32_u *)&g_1423b8e18 != 0) {
        v72 = (struct s_140b002e0_38 *)this->f0x28_64;
        if (v72 != NULL && (int32_t)v72->f0x1f8_32 <= 546 && !((this->f0x10_32 >> 25) & 1)) {
            v73 = this;
            while (((uint64_t)v73->f0x10_32 & 0x600) == 0) {
                v73 = (struct class_141d42a58 *)v73->f0x40_64;
                if (v73 == NULL) {
                    *(uint32_u *)shadow_0 = 0;
                    if ((int32_t)this->f0x80_32 <= (int32_t)(uint64_t)v73) break;
                    *(uint64_u *)shadow_1 = 0;
                    v74 = 0;
                    v75 = 0;
                    v76 = NULL;
                    for (;;) {
                        v77 = *(ptr_u *)(this->f0x78_64 + v74);
                        if (v77 == NULL) goto continue_b163;
                        v78 = v75;
                        sub_140aff1c0(v75, 0xfffffffc, this, v77->f0x88_64);
                        sub_140aff1c0(v75, 0xfffffffd, this, v77->f0x68_64);
                        if (v77->f0x80_64 == 0) {
                            if (v76 == NULL) goto L_b151;
                            if (v76->f0x80_64 != 0) {
                                v79 = (struct s_140b002e0_52 *)sub_1403ad960(this, &local_a8, 0);
                                if (v79->f0x8_32 == 0) {
                                    v80 = (uint64_t)&g_141a682c0;
                                } else {
                                    v80 = v79->f0x0_64;
                                }
                                sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"\tEmitter: Missing TDM in LOD %2d: %s", v78, v80) /* likely */;
                                *(uint64_u *)local_a0 = 0;
                                v81 = local_a8;
                                if (v81 != 0) {
                                    sub_140324820(v81) /* likely */;
                                    local_a8 = 0;
                                }
                            }
                        } else {
                            v82 = v76 == NULL;
                            if (!v82) {
                                if (v76->f0x80_64 == 0) {
                                    v83 = (struct s_140b002e0_48 *)sub_1403ad960(this, &local_88, 0);
                                    if (v83->f0x8_32 == 0) {
                                        v84 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v84 = v83->f0x0_64;
                                    }
                                    sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"\tEmitter: Missing TDM in LOD %2d: %s", v76->f0x60_32, v84) /* likely */;
                                    *(uint64_u *)local_80 = 0;
                                    v85 = local_88;
                                    if (v85 != 0) {
                                        sub_140324820(v85) /* likely */;
                                        local_88 = 0;
                                    }
                                }
                                v86 = (struct s_140b002e0_49 *)v76->f0x80_64;
                                v87 = *(ptr_u *)(v77->f0x80_64 + 80);
                                if (v87 != NULL) {
                                    v88 = (struct s_140b002e0_50 *)v86->f0x50_64;
                                    while (v88 != NULL) {
                                        if (v88 == v87) goto L_b136;
                                        v88 = (struct s_140b002e0_50 *)v88->f0x80_64;
                                    }
                                    v89 = (struct s_140b002e0_51 *)sub_1403ad960(this, &local_98, 0);
                                    if (v89->f0x8_32 == 0) {
                                        v90 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v90 = v89->f0x0_64;
                                    }
                                    sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"\tEmitter: Mismatched TDM in LOD %2d: %s", v76->f0x60_32, v90) /* likely */;
                                    *(uint64_u *)local_90 = 0;
                                    v91 = local_98;
                                    if (v91 != 0) {
                                        sub_140324820(v91) /* likely */;
                                        local_98 = 0;
                                    }
                                }
                            }
                        L_b136:
                            sub_140aff1c0(v75, 0xfffffffe, this, v77->f0x80_64);
                            if (v82) goto L_b151;
                        }
                        if (v76->f0x78_32 != v77->f0x78_32) {
                            v92 = (struct s_140b002e0_53 *)sub_1403ad960(this, &local_78, 0);
                            if (v92->f0x8_32 == 0) {
                                v93 = (uint64_t)&g_141a682c0;
                            } else {
                                v93 = v92->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"\tEmitter: Mismatched modules counts in LOD %2d: %s", v78, v93) /* likely */;
                            local_70 = 0;
                            v94 = local_78;
                            if (v94 != 0) {
                                sub_140324820(v94) /* likely */;
                                local_78 = 0;
                            }
                        }
                    L_b151:
                        if ((int32_t)v77->f0x78_32 >= 1) {
                            v95 = 0;
                            v96 = 0;
                            do {
                                v97 = *(ptr_u *)(v95 + v77->f0x70_64);
                                if (v76 == NULL) goto continue_b160;
                                if ((int32_t)v76->f0x78_32 > (int32_t)v96) goto continue_b160;
                                v98 = (struct s_140b002e0_54 *)sub_1403ad960(this, &local_68, 0);
                                if (v98->f0x8_32 == 0) {
                                    v99 = (uint64_t)&g_141a682c0;
                                } else {
                                    v99 = v98->f0x0_64;
                                }
                                sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"\tEmitter: Missing module %2d in LOD %2d: %s", v96, v76->f0x60_32, v99) /* likely */;
                                local_60 = 0;
                                v100 = local_68;
                                if (v100 != 0) {
                                    sub_140324820(v100) /* likely */;
                                    local_68 = 0;
                                }
                            continue_b160:
                                sub_140aff1c0(*(uint32_u *)shadow_0, v96, this, v97);
                                v101 = v96 + 1;
                                v95 = v95 + 8;
                                v96 = v101;
                            } while ((int32_t)v96 < (int32_t)v77->f0x78_32);
                            v75 = *(uint32_u *)shadow_0;
                            v74 = *(uint64_u *)shadow_1;
                        }
                        v76 = v77;
                    continue_b163:
                        v102 = v75 + 1;
                        *(uint32_u *)shadow_0 = v102;
                        v74 = v74 + 8;
                        *(uint64_u *)shadow_1 = v74;
                        if (v102 >= (int32_t)this->f0x80_32) goto break_b164;
                        v75 = v102;
                    }
                }
            }
        }
    }
break_b164:
    this->f0x88_32 = this->f0x88_32 | 1;
    if ((int32_t)this->f0x80_32 >= 1) {
        v103 = 0;
        v104 = 0;
        do {
            v105 = *(ptr_u *)(this->f0x78_64 + v103);
            if (v105 == NULL) goto continue_b178;
            v106 = v105->f0x78_32;
            v107 = v106 - 1;
            if (v107 < 0) goto continue_b178;
            v108 = (int64_t)v107 << 3;
            v109 = v107;
            v110 = (int64_t)v106 << 3;
            do {
                v111 = (void *)v105->f0x70_64;
                v112 = v111 + v108;
                if (*(uint64_u *)v112 != 0) goto continue_b177;
                v113 = ~v109 + v105->f0x78_32;
                if (v113 != 0) {
                    memmove(v112, v111 + v110, (int64_t)v113 << 3, v111) /* likely */;
                }
                v105->f0x78_32 = v105->f0x78_32 - 1;
                v114 = sub_1402d7bd0(v105->f0x78_32, v105->f0x7c_32, 8);
                if ((uint32_t)v114 != v105->f0x7c_32) {
                    v105->f0x7c_32 = v114;
                    v115 = v105->f0x70_64;
                    if (v115 != 0 || (int32_t)v114 >= 1) {
                        v105->f0x70_64 = sub_140324c10(v115, (uint32_t)(v114 << 3), 8) /* likely */;
                    }
                }
                this->vt->vf58(this, 1, 0) /* likely */;
            continue_b177:
                v116 = v109 - 1;
                v108 = v108 - 8;
                v109 = v116;
                v110 = v110 - 8;
            } while (v109 > -1);
        continue_b178:
            v117 = v104 + 1;
            v103 = v103 + 8;
            v104 = v117;
        } while (v104 < (int32_t)this->f0x80_32);
    }
    sub_140af16d0(this->f0x40_64);
    v118 = this->f0x94_f32;
    if (0.0f > v118) {
        v119 = 0.0f;
    } else {
        v119 = f32_min_x86(v118, 1.0f);
    }
    this->f0x94_f32 = v119;
    v2 = this->vt->vf80(this) /* likely */;
    return v2;
}
