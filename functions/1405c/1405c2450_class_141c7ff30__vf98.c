/* class_141c7ff30::vf98 @ 0x1405c2450
 * name: class_141c7ff30::vf98 (vtable); C name class_141c7ff30__vf98
 * 3518 bytes, 181 blocks, 814 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c2470 class_141b7eaa0::vf98
 *   0x1405c2499 sub_1403378d0
 *   0x1405c258b sub_1403a9c70
 *   0x1405c259d (indirect)
 *   0x1405c262a sub_14070f6e0
 *   0x1405c2632 sub_140703af0
 *   0x1405c2663 sub_1407158f0
 *   0x1405c267f sub_140876610
 *   0x1405c26a0 sub_140426720
 *   0x1405c26d1 sub_140706ea0
 *   0x1405c272e sub_140706ea0
 *   0x1405c274d sub_14070c050
 *   0x1405c2759 sub_140712780
 *   0x1405c27a0 sub_140706ea0
 *   0x1405c27e1 sub_1402d7bd0
 *   0x1405c2809 sub_140324c10
 *   0x1405c2844 sub_1402d7bd0
 *   0x1405c286c sub_140324c10
 *   0x1405c2899 (indirect)
 *   0x1405c28c1 sub_1403a9c70
 *   0x1405c28d3 (indirect)
 *   0x1405c291c sub_1402d7bd0
 *   0x1405c2944 sub_140324c10
 *   0x1405c297f sub_1402d7bd0
 *   0x1405c29a7 sub_140324c10
 *   0x1405c29d0 (indirect)
 *   0x1405c29fc sub_1403a9c70
 *   0x1405c2a0e (indirect)
 *   0x1405c2a42 sub_140324820
 *   0x1405c2a73 sub_140703af0
 *   0x1405c2aa4 sub_1407158f0
 *   0x1405c2ae2 sub_140706ea0
 *   0x1405c2afd sub_14070c050
 *   0x1405c2b09 sub_140712780
 *   0x1405c2b83 sub_1402d7bd0
 *   0x1405c2bab sub_140324c10
 *   0x1405c2bee sub_1402d7bd0
 *   0x1405c2c16 sub_140324c10
 *   0x1405c2c3d (indirect)
 *   0x1405c2c6d sub_1403a9c70
 *   0x1405c2c7f (indirect)
 *   0x1405c2da4 sub_1402d7bd0
 *   0x1405c2dc6 sub_140324c10
 *   0x1405c2ed7 (indirect)
 *   0x1405c2f06 (indirect)
 *   0x1405c2f3a (indirect)
 *   0x1405c2fa9 sub_140324820
 *   0x1405c2fed sub_14071e990
 *   0x1405c305c sub_1402d7bd0
 *   0x1405c308c sub_140324c10
 *   0x1405c3142 memmove (import)
 *   0x1405c318c sub_1403a9c70
 *   0x1405c319f (indirect)
 * structure: 102 ifs, 0 switches, 15 loops, 10 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7fb8 g_1424f7fb8 read 8
 *   0x1424f7fc0 g_1424f7fc0 read|write 4
 *   0x1424f7fc4 g_1424f7fc4 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fbec8 g_1424fbec8 read 8
 *   0x1424fbed0 g_1424fbed0 read 8
 *   0x1424fbed8 g_1424fbed8 read 8
 *   0x1424fd7e0 g_1424fd7e0 read|write 8
 * class: class_141c7ff30 (slot 98, overrides class_141b7eaa0::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c7ff30 vtable_141c7ff30 [code]
 * interface:
 *   signature: void class_141c7ff30__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ff30; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x268_64, f0x270_8, f0x270_32, f0x274_32, f0x278_32, f0x340_64, f0x348_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c2450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_32) == 636, "");

struct s_1405c2450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[168];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[8];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[16];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_33) == 576, "");

struct s_1405c2450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_34) == 8, "");

struct s_1405c2450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_35) == 368, "");

struct s_1405c2450_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405c2450_37 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[335];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_36) == 600, "");

struct s_1405c2450_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c2450_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_37) == 136, "");

struct s_1405c2450_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[335];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_38) == 600, "");

struct s_1405c2450_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c2450_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_39) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c2450_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c2450_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_40) == 136, "");

struct s_1405c2450_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[335];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_41) == 600, "");

struct s_1405c2450_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c2450_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_42) == 88, "");

struct s_1405c2450_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c2450_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_43) == 136, "");

struct s_1405c2450_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_1405c2450_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_44) == 624, "");

struct s_1405c2450_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_45) == 368, "");

struct s_1405c2450_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_46) == 1900, "");

struct s_1405c2450_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_47) == 128, "");

struct s_1405c2450_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1405c2450_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_48) == 128, "");

struct s_1405c2450_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_49) == 1160, "");

struct s_1405c2450_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1405c2450_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_50) == 128, "");

struct s_1405c2450_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* struct s_1405c2450_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_51) == 1160, "");

struct s_1405c2450_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[24];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[656];
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_52) == 1328, "");

struct s_1405c2450_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[102];
    uint64_t f0x130_64; /* struct s_1405c2450_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_53) == 312, "");

struct s_1405c2450_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_54) == 1380, "");

struct s_1405c2450_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_55) == 640, "");

struct s_1405c2450_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_56) == 668, "");

struct s_1405c2450_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1324];
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_57) == 1328, "");

struct s_1405c2450_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405c2450_59 * */
    uint8_t _pad_0x8[576];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_58) == 596, "");

struct s_1405c2450_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c2450_59) == 544, "");

// 0x1405c2450 class_141c7ff30__vf98 (3518 bytes)
// likely: that there is no result (heuristic)
void class_141c7ff30__vf98(struct class_141c7ff30 *this)
{
    struct s_1405c2450_32 *v1;
    uint32_t v2, v4, v5, v6, v91, v92, v113, v118, v126, v128, v135, v137;
    uint64_t v3, v10, v13, v19, v22, v24, v25, v29, v30, v35, v36, v37, v40, v41, v46, v50, v51, v56,
        v57, v58, v59, v64, v65, v70, v74, v75, v80, v81, v82, v93, v94, v96, v105, v111, v112, v119,
        v120, v122, v131, v132, v133, v134, v136;
    void *v7, *v8, *v17, *v18, *v39, *v44, *v60, *v62, *v63, *v68, *v86, *v97, *v108, *v110, *v129;
    struct s_1405c2450_33 *v9, *v103, *v104, *v116;
    int32_t v11, v14, v20, v26, v27, v28, v32, v33, v34, v38, v47, v48, v49, v53, v54, v55, v71, v72,
        v73, v77, v78, v79, v85, v89, v90, v95, v100, v106, v109, v117, v123, v124, v127, v130;
    struct s_1405c2450_34 *v12;
    float v15, v16, v83, v84, v101, v102, v114, v115;
    struct s_1405c2450_36 *v21;
    struct s_1405c2450_37 *v23;
    struct s_1405c2450_35 *v31, *v52;
    struct s_1405c2450_38 *v42;
    struct s_1405c2450_39 *v43;
    struct s_1405c2450_40 *v45;
    uint8_t v61;
    struct s_1405c2450_41 *v66;
    struct s_1405c2450_42 *v67;
    struct s_1405c2450_43 *v69;
    struct s_1405c2450_45 *v76;
    struct s_1405c2450_46 *v87;
    bool v88;
    struct s_1405c2450_50 *v98;
    struct s_1405c2450_52 *v99;
    struct s_1405c2450_53 *v107;
    struct s_1405c2450_58 *v121;
    int64_t v125;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    class_141b7eaa0__vf98((struct class_141b7eaa0 *)this);
    if (this->f0x268_64 == 0) {
        return;
    }
    if (*(uint64_u *)&g_1424f7fb8 == 0) {
        v1 = (struct s_1405c2450_32 *)sub_1403378d0(this->f0x50_64, 0);
        *(uint32_u *)&g_1424f7fc0 = v1->f0x270_32 & 1;
        *(uint32_u *)&g_1424f7fc4 = v1->f0x278_32;
    }
    *(uint32_u *)(this->f0x268_64 + 536) = this->f0x274_32;
    v2 = this->f0x270_32;
    v3 = this->f0x268_64 + 548;
    v4 = *(uint32_u *)v3;
    shadow_1 = (uint64_t)&this->f0x270_8;
    shadow_2 = 10;
    if (((uint8_t)((v4 >> 6) ^ v2) & 2) == 0) {
        v5 = v2;
    } else {
        *(uint32_u *)v3 = (((v2 << 6) ^ v4) & 0x80) ^ v4;
        v6 = this->f0x270_32;
        if (*(uint32_u *)&g_1424f7fc0 == 0) {
            v7 = (void *)this + 624;
            v5 = v6;
            v8 = (void *)this + 616;
            goto L_b15;
        }
        shadow_1 = (uint64_t)&this->f0x270_8;
        if (((uint8_t)v6 & 1) == 0) {
            v5 = v6;
        } else {
            v9 = (struct s_1405c2450_33 *)this->f0x268_64;
            shadow_1 = (uint64_t)&this->f0x270_8;
            if ((int32_t)v9->f0x168_32 < 1) {
                this = (struct class_141c7ff30 *)shadow_0;
                v5 = v6;
            } else {
                v10 = 0;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v10 + v9->f0x160_64);
                    if (v12 != NULL) {
                        shadow_1 = (uint64_t)v9;
                        v13 = *(uint64_u *)(v12->f0x0_64 + 536);
                        ((fn_t)v13)(v12, sub_1403a9c70(v12, *(uint64_u *)&g_1424fbec8, 0), &shadow_1, 0) /* likely */;
                    }
                    v14 = v11 + 1;
                    v9 = (struct s_1405c2450_33 *)this->f0x268_64;
                    v10 = v10 + 8;
                    v11 = v14;
                } while (v11 < (int32_t)v9->f0x168_32);
                v5 = this->f0x270_32;
                this = (struct class_141c7ff30 *)shadow_0;
                shadow_1 = (uint64_t)&this->f0x270_8;
            }
        }
    }
    if (*(uint32_u *)&g_1424f7fc0 != 0) {
        v7 = (void *)shadow_1;
        goto L_b74;
    }
    v7 = (void *)this + 624;
    v8 = (void *)this + 616;
L_b15:
    shadow_1 = (uint64_t)v7;
    if (((uint8_t)v5 & 1) == 0) {
        v15 = this->f0x278_f32;
        v16 = *(float_u *)&g_1424f7fc4;
        if (!f32_unordered(v15, v16) && !f32_lessgreater(v15, v16)) goto L_b74;
    }
    *(uint32_u *)v7 = v5 & 0xfffffff7;
    v17 = (void *)this + 800;
    *(uint128_u *)v17 = 0;
    *(uint128_u *)((void *)this + 816) = 0;
    this->f0x340_64 = 0;
    sub_14070f6e0(*(uint64_u *)v8);
    if ((uint32_t)sub_140703af0(this) == 0) {
        v18 = v8;
    } else {
        *(uint32_u *)v7 = *(uint32_u *)v7 | 8;
        shadow_1 = (uint64_t)&this->f0x270_8;
        v18 = (void *)this + 616;
    }
    if ((*(uint8_t *)v7 & 2) == 0) {
        sub_1407158f0(*(uint64_u *)v8, 0);
        v8 = v18;
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    sub_140876610(*(uint64_u *)v8, &local_78, 0);
    if (*(int32_u *)local_70 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = *(ptr_u *)*(uint64_u *)(local_78 + v19);
            if (v21 == NULL) {
                sub_140706ea0(*(uint64_u *)v8, 0);
            } else {
                v22 = sub_140426720();
                if (v22 != 0) {
                    v23 = (struct s_1405c2450_37 *)v21->f0x50_64;
                    if (v23 == NULL) {
                        sub_140706ea0(*(uint64_u *)v8, 0);
                        goto continue_b31;
                    }
                    while ((uint64_t)v23 != v22) {
                        v23 = (struct s_1405c2450_37 *)v23->f0x80_64;
                        if (v23 == NULL) {
                            sub_140706ea0(*(uint64_u *)v8, 0);
                            goto continue_b31;
                        }
                    }
                }
                v24 = sub_140706ea0(*(uint64_u *)v8, v21);
                if ((v21->f0xf8_8 & 0x10) != 0 || v24 == 0) goto continue_b31;
                v25 = *(uint64_u *)v8;
                v26 = v21->f0x250_32;
                v27 = v26 + 1;
                v21->f0x250_32 = v27;
                v28 = v21->f0x254_32;
                if (v27 > v28) {
                    v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
                    v21->f0x254_32 = v29;
                    v30 = v21->f0x248_64;
                    if (v30 != 0 || (int32_t)v29 >= 1) {
                        v21->f0x248_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(v21->f0x248_64 + ((int64_t)v26 << 3)) = v25;
                v31 = *(ptr_u *)v8;
                v32 = v31->f0x168_32;
                v33 = v32 + 1;
                v31->f0x168_32 = v33;
                v34 = v31->f0x16c_32;
                if (v33 > v34) {
                    v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
                    v31->f0x16c_32 = v35;
                    v36 = v31->f0x160_64;
                    if (v36 != 0 || (int32_t)v35 >= 1) {
                        v31->f0x160_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(v31->f0x160_64 + ((int64_t)v32 << 3)) = v21;
                if ((*(uint8_t *)shadow_1 & 1) != 0) {
                    VCALL(v21, 121)(v21, 1.0f) /* likely */;
                    local_88 = *(uint64_u *)v8;
                    local_80 = v24;
                    v37 = *(uint64_u *)(v21->f0x0_64 + 536);
                    ((fn_t)v37)(v21, sub_1403a9c70(v21, *(uint64_u *)&g_1424fbed8, 0), &local_88, 0) /* likely */;
                }
            }
        continue_b31:
            v38 = v20 + 1;
            v19 = v19 + 8;
            v20 = v38;
        } while (v20 < *(int32_u *)local_70);
        this = (struct class_141c7ff30 *)shadow_0;
        shadow_1 = (uint64_t)&this->f0x270_8;
        v17 = (void *)this + 800;
        v8 = (void *)this + 616;
    }
    shadow_3 = 10;
    v39 = (void *)this + 720;
    v40 = 10;
    do {
        if (*(uint64_u *)(v39 - 84) == 0 || *(uint32_u *)v17 != 1) {
            v41 = v40;
            goto continue_b69;
        }
        v42 = *(ptr_u *)v39;
        v43 = (struct s_1405c2450_39 *)sub_140706ea0(*(uint64_u *)v8, v42);
        local_88 = (uint64_t)v43;
        v44 = *(ptr_u *)&g_1424fd7e0;
        if (v44 == NULL) {
            *(uint64_u *)&g_1424fd7e0 = sub_14070c050(u"Engine");
            sub_140712780();
            v44 = *(ptr_u *)&g_1424fd7e0;
            v43 = (struct s_1405c2450_39 *)local_88;
            if (v44 == NULL) goto L_b55;
        }
        v45 = (struct s_1405c2450_40 *)v43->f0x50_64;
        if (v45 == NULL) {
            v41 = v40;
            goto continue_b69;
        }
        while (v45 != v44) {
            v45 = (struct s_1405c2450_40 *)v45->f0x80_64;
            if (v45 == NULL) {
                v41 = v40;
                goto continue_b69;
            }
        }
    L_b55:
        if (v42 == NULL || (v42->f0xf8_8 & 0x10) != 0 || v43 == NULL) {
            v41 = v40;
            goto continue_b69;
        }
        v46 = *(uint64_u *)v8;
        v47 = v42->f0x250_32;
        v48 = v47 + 1;
        v42->f0x250_32 = v48;
        v49 = v42->f0x254_32;
        if (v48 > v49) {
            v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 8);
            v42->f0x254_32 = v50;
            v51 = v42->f0x248_64;
            if (v51 != 0 || (int32_t)v50 >= 1) {
                v42->f0x248_64 = sub_140324c10(v51, (uint32_t)(v50 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(v42->f0x248_64 + ((int64_t)v47 << 3)) = v46;
        v52 = *(ptr_u *)v8;
        v53 = v52->f0x168_32;
        v54 = v53 + 1;
        v52->f0x168_32 = v54;
        v55 = v52->f0x16c_32;
        if (v54 > v55) {
            v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 8);
            v52->f0x16c_32 = v56;
            v57 = v52->f0x160_64;
            if (v57 != 0 || (int32_t)v56 >= 1) {
                v52->f0x160_64 = sub_140324c10(v57, (uint32_t)(v56 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v52->f0x160_64 + ((int64_t)v53 << 3)) = v42;
        if ((*(uint8_t *)shadow_1 & 1) == 0) {
            v41 = shadow_3;
        } else {
            VCALL(v42, 121)(v42, 1.0f) /* likely */;
            local_68 = *(uint64_u *)v8;
            local_60 = local_88;
            v58 = *(uint64_u *)(v42->f0x0_64 + 536);
            ((fn_t)v58)(v42, sub_1403a9c70(v42, *(uint64_u *)&g_1424fbed8, 0), &local_68, 0) /* likely */;
            *(uint32_u *)v17 = 2;
            v41 = shadow_3;
        }
    continue_b69:
        v40 = v41 - 1;
        shadow_3 = v40;
        v39 = v39 + 8;
        v17 = v17 + 4;
    } while (v41 != 1);
    *(uint64_u *)local_70 = 0;
    v59 = local_78;
    if (v59 == 0) {
        this = (struct class_141c7ff30 *)shadow_0;
        v7 = (void *)this + 624;
    } else {
        sub_140324820(v59) /* likely */;
        this = (struct class_141c7ff30 *)shadow_0;
        v7 = (void *)this + 624;
    }
L_b74:
    if (((uint8_t)*(uint32_u *)v7 & 9) == 1) {
        if ((uint32_t)sub_140703af0(this) == 0) {
            v60 = v7;
        } else {
            *(uint32_u *)v7 = *(uint32_u *)v7 | 8;
            v60 = (void *)this + 624;
        }
        v61 = *(uint32_u *)v7;
        if ((v61 & 8) != 0) {
            v7 = v60;
        } else {
            if ((v61 & 2) == 0) {
                sub_1407158f0(this->f0x268_64, 1);
                v7 = v60;
            }
            v62 = (void *)this + 720;
            v63 = (void *)this + 800;
            v64 = 10;
            do {
                if (*(uint64_u *)(v62 - 84) == 0) {
                    v65 = v64;
                    goto continue_b104;
                }
                if (*(uint32_u *)v63 != 1) {
                    v65 = v64;
                    goto continue_b104;
                }
                v66 = *(ptr_u *)v62;
                v67 = (struct s_1405c2450_42 *)sub_140706ea0(this->f0x268_64, v66);
                v68 = *(ptr_u *)&g_1424fd7e0;
                if (v68 == NULL) {
                    *(uint64_u *)&g_1424fd7e0 = sub_14070c050(u"Engine");
                    sub_140712780();
                    v68 = *(ptr_u *)&g_1424fd7e0;
                    if (v68 == NULL) goto L_b89;
                }
                v69 = (struct s_1405c2450_43 *)v67->f0x50_64;
                if (v69 == NULL) {
                    v65 = shadow_2;
                    goto continue_b104;
                }
                while (v69 != v68) {
                    v69 = (struct s_1405c2450_43 *)v69->f0x80_64;
                    if (v69 == NULL) {
                        v65 = shadow_2;
                        goto continue_b104;
                    }
                }
            L_b89:
                if (v66 == NULL) {
                    v65 = shadow_2;
                } else if ((v66->f0xf8_8 & 0x10) != 0) {
                    v65 = shadow_2;
                } else if (v67 == NULL) {
                    v65 = shadow_2;
                } else {
                    v70 = this->f0x268_64;
                    v71 = v66->f0x250_32;
                    v72 = v71 + 1;
                    v66->f0x250_32 = v72;
                    v73 = v66->f0x254_32;
                    if (v72 > v73) {
                        v74 = sub_1402d7bd0((uint32_t)v72, (uint32_t)v73, 8);
                        v66->f0x254_32 = v74;
                        v75 = v66->f0x248_64;
                        if (v75 != 0 || (int32_t)v74 >= 1) {
                            v66->f0x248_64 = sub_140324c10(v75, (uint32_t)(v74 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v66->f0x248_64 + ((int64_t)v71 << 3)) = v70;
                    v76 = *(ptr_u *)(shadow_0 + 616);
                    v77 = v76->f0x168_32;
                    v78 = v77 + 1;
                    v76->f0x168_32 = v78;
                    v79 = v76->f0x16c_32;
                    if (v78 > v79) {
                        v80 = sub_1402d7bd0((uint32_t)v78, (uint32_t)v79, 8);
                        v76->f0x16c_32 = v80;
                        v81 = v76->f0x160_64;
                        if (v81 != 0 || (int32_t)v80 >= 1) {
                            v76->f0x160_64 = sub_140324c10(v81, (uint32_t)(v80 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(v76->f0x160_64 + ((int64_t)v77 << 3)) = v66;
                    if ((*(uint8_t *)v7 & 1) == 0) {
                        this = (struct class_141c7ff30 *)shadow_0;
                        v65 = shadow_2;
                    } else {
                        VCALL(v66, 121)(v66, 1.0f) /* likely */;
                        this = (struct class_141c7ff30 *)shadow_0;
                        local_68 = this->f0x268_64;
                        local_60 = (uint64_t)v67;
                        v82 = *(uint64_u *)(v66->f0x0_64 + 536);
                        ((fn_t)v82)(v66, sub_1403a9c70(v66, *(uint64_u *)&g_1424fbed8, 0), &local_68, 0) /* likely */;
                        *(uint32_u *)v63 = 2;
                        v65 = shadow_2;
                    }
                }
            continue_b104:
                v64 = v65 - 1;
                shadow_2 = v64;
                v62 = v62 + 8;
                v63 = v63 + 4;
            } while (v65 != 1);
            v7 = (void *)this + 624;
        }
    }
    v83 = this->f0x278_f32;
    v84 = *(float_u *)&g_1424f7fc4;
    if (f32_unordered(v83, v84) || f32_lessgreater(v83, v84)) {
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        if ((*(uint8_t *)v7 & 1) != 0) {
            v85 = 0;
            v86 = NULL;
        } else if (*(uint32_u *)&g_1424f7fc0 != 0 || *(uint64_u *)(this->f0x268_64 + 568) == 0) {
            v85 = 0;
            v86 = NULL;
        } else {
            v87 = *(ptr_u *)&g_1424fb810;
            v88 = v87 == NULL;
            if (v88) {
                v85 = 0;
                v86 = NULL;
            } else {
                v89 = 0xffffffff;
                for (;;) {
                    v90 = v89 + 1;
                    if (v90 < 0 || v90 >= (int32_t)v87->f0x768_32 || *(uint64_u *)(v87->f0x760_64 + ((int64_t)v89 << 3) + 8) != 0) {
                        v91 = v90;
                        v85 = 0;
                        v92 = 0;
                        v86 = NULL;
                        break;
                    } else {
                        v89 = v90;
                    }
                }
                while (!v88) {
                    if ((int32_t)v91 < 0) break;
                    if ((int32_t)v91 >= (int32_t)v87->f0x768_32) break;
                    v93 = (int64_t)(int32_t)v91 << 3;
                    v94 = v87->f0x760_64 + v93;
                    if (*(uint64_u *)(*(uint64_u *)v94 + 120) != 0) {
                        if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v94 + 120) + 1152) != 0) {
                            v95 = v85 + 1;
                            *(uint32_u *)local_70 = v95;
                            if (v95 > (int32_t)v92) {
                                v96 = sub_1402d7bd0((uint32_t)v95, v92, 24);
                                v92 = v96;
                                *(uint32_u *)&local_70[4] = v96;
                                if (v86 != NULL || (int32_t)v96 >= 1) {
                                    v86 = (void *)sub_140324c10(v86, (uint32_t)(v96 * 3) << 3, 8) /* likely */;
                                    local_78 = (uint64_t)v86;
                                }
                            }
                            v97 = v86 + (int64_t)v85 * 24;
                            if (v97 == NULL) {
                                v85 = v95;
                            } else {
                                if ((int32_t)v91 >= (int32_t)v87->f0x768_32) {
                                    v98 = NULL;
                                } else {
                                    v98 = *(ptr_u *)(v87->f0x760_64 + v93);
                                }
                                v99 = *(ptr_u *)(v98->f0x78_64 + 1152);
                                *(ptr_u *)v97 = v99;
                                *(uint32_u *)(v97 + 8) = (v99->f0x27c_32 >> 2) & 1;
                                *(uint32_u *)(v97 + 12) = v99->f0x298_32;
                                *(uint32_u *)(v97 + 16) = v99->f0x52c_32;
                                v85 = v95;
                            }
                        }
                    }
                    for (;;) {
                        v100 = v91 + 1;
                        if (v100 < 0 || v100 >= (int32_t)v87->f0x768_32) {
                            v91 = v100;
                            break;
                        }
                        if (*(uint64_u *)(v87->f0x760_64 + ((uint64_t)v91 << 3) + 8) != 0) {
                            v91 = v100;
                            break;
                        }
                        v91 = v100;
                    }
                }
            }
            this = (struct class_141c7ff30 *)shadow_0;
        }
        if ((this->f0x270_8 & 1) != 0) {
            v101 = *(float_u *)&g_1424f7fc4;
            if (f32_unordered(v101, -1.0f) || f32_lessgreater(v101, -1.0f)) {
                v102 = *(float_u *)&g_1424f7fc4;
                if (this->f0x348_f32 > as_f32((uint32_t)((uint128_t)as_u32(this->f0x278_f32 - v102) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    this->f0x278_f32 = v102;
                    goto L_b146;
                }
            }
        }
        v103 = (struct s_1405c2450_33 *)this->f0x268_64;
        VCALL(v103, 107)(v103, this->f0x278_32, 0, 0, 0) /* likely */;
        v104 = (struct s_1405c2450_33 *)this->f0x268_64;
        if ((int32_t)v104->f0x168_32 >= 1) {
            v105 = 0;
            v106 = 0;
            do {
                v107 = *(ptr_u *)(v105 + v104->f0x160_64);
                if (v107 == NULL) goto continue_b145;
                if ((uint32_t)VCALL(v107, 14)(v107) /* likely */ == 0 && v107->f0xc9_8 == 7) {
                    v108 = *(ptr_u *)(v105 + *(uint64_u *)(this->f0x268_64 + 352));
                    VCALL(v108, 138)(v108, v107->f0x130_64) /* likely */;
                }
            continue_b145:
                v109 = v106 + 1;
                v104 = (struct s_1405c2450_33 *)this->f0x268_64;
                v105 = v105 + 8;
                v106 = v109;
            } while (v106 < (int32_t)v104->f0x168_32);
        }
    L_b146:
        if (v85 >= 1) {
            v110 = v86;
            v111 = v85;
            do {
                v112 = *(uint64_u *)v110 + 636;
                v113 = *(uint32_u *)v112;
                *(uint32_u *)v112 = (((*(uint32_u *)(v110 + 8) << 2) ^ v113) & 4) ^ v113;
                *(uint32_u *)(*(uint64_u *)v110 + 664) = *(uint32_u *)(v110 + 12);
                *(uint32_u *)(*(uint64_u *)v110 + 1324) = *(uint32_u *)(v110 + 16);
                v110 = v110 + 24;
                v111 = v111 - 1;
            } while (v111 != 0);
        }
        if (v86 != NULL) {
            sub_140324820(v86) /* likely */;
        }
        v7 = (void *)this + 624;
    }
    if (*(uint32_u *)&g_1424f7fc0 == 0) {
        v114 = this->f0x278_f32;
        v115 = *(float_u *)&g_1424f7fc4;
        if (!f32_unordered(v114, v115) && !f32_lessgreater(v114, v115)) goto L_b179;
    }
    if ((*(uint8_t *)v7 & 1) == 0) {
        sub_14071e990(this->f0x268_64);
        *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffff7;
        *(uint128_u *)((void *)this + 800) = 0;
        *(uint128_u *)((void *)this + 816) = 0;
        this->f0x340_64 = 0;
        v116 = (struct s_1405c2450_33 *)this->f0x268_64;
        if ((int32_t)v116->f0x168_32 >= 1) {
            do {
                v117 = v116->f0x168_32;
                shadow_1 = *(uint64_u *)(v116->f0x160_64 + ((int64_t)v117 << 3) - 8);
                v118 = v117 - 1;
                v116->f0x168_32 = v118;
                v119 = sub_1402d7bd0(v118, v116->f0x16c_32, 8);
                if ((uint32_t)v119 != v116->f0x16c_32) {
                    v116->f0x16c_32 = v119;
                    v120 = v116->f0x160_64;
                    if (v120 != 0 || (int32_t)v119 >= 1) {
                        v116->f0x160_64 = sub_140324c10(v120, (uint32_t)(v119 << 3), 8) /* likely */;
                    }
                }
                v121 = (struct s_1405c2450_58 *)shadow_1;
                if (v121 == NULL) goto continue_b177;
                v122 = this->f0x268_64;
                v123 = v121->f0x250_32;
                if (v123 != 0) {
                    v124 = 0;
                    v125 = 0;
                    v126 = *(uint64_u *)v121->f0x248_64 != v122;
                    v127 = 0;
                    do {
                        v128 = v124 + 1;
                        v125 = v125 + 1;
                        if (v125 < v123) {
                            v129 = (void *)(v121->f0x248_64 + (v125 << 3));
                            while (v126 == (*(uint64_u *)v129 != v122)) {
                                v128 = v128 + 1;
                                v125 = v125 + 1;
                                if (v125 >= v123) break;
                                v129 = v129 + 8;
                            }
                        }
                        v130 = v128 - v124;
                        if (v126 == 0) goto continue_b173;
                        if (v127 != v124) {
                            v131 = v121->f0x248_64;
                            memmove(v131 + ((int64_t)v127 << 3), v131 + ((int64_t)v124 << 3), (int64_t)v130 << 3, v121) /* likely */;
                            v121 = (struct s_1405c2450_58 *)shadow_1;
                        }
                        v127 = v127 + v130;
                    continue_b173:
                        v124 = v128;
                        v126 = v126 ^ 1;
                    } while (v125 < v123);
                    v121->f0x250_32 = v127;
                    this = (struct class_141c7ff30 *)shadow_0;
                    v122 = this->f0x268_64;
                }
                if (*(uint32_u *)&g_1424f7fc0 != 0) {
                    shadow_2 = v122;
                    v132 = *(uint64_u *)(v121->f0x0_64 + 536);
                    v133 = sub_1403a9c70(v121, *(uint64_u *)&g_1424fbed0, 0);
                    ((fn_t)v132)(shadow_1, v133, &shadow_2, 0) /* likely */;
                }
            continue_b177:
                v116 = (struct s_1405c2450_33 *)this->f0x268_64;
            } while ((int32_t)v116->f0x168_32 > 0);
            v7 = (void *)this + 624;
        }
    }
L_b179:
    v134 = this->f0x268_64 + 548;
    v135 = *(uint32_u *)v134;
    *(uint32_u *)v134 = ((v135 ^ *(uint32_u *)v7) & 1) ^ v135;
    v136 = this->f0x268_64 + 548;
    v137 = *(uint32_u *)v136;
    *(uint32_u *)v136 = (((*(uint32_u *)v7 >> 1) ^ v137) & 2) ^ v137;
    return;
}
