/* class_141b5db10::vf83 @ 0x14033be00
 * name: class_141b5db10::vf83 (vtable); C name class_141b5db10__vf83
 * 3324 bytes, 186 blocks, 790 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8f80
 * calls:
 *   0x14033bec5 (indirect)
 *   0x14033bf20 (indirect)
 *   0x14033bf96 sub_14037d360
 *   0x14033bfba (indirect)
 *   0x14033bfdb sub_1402d7bd0
 *   0x14033bffe sub_140324c10
 *   0x14033c054 sub_140324c10
 *   0x14033c09a sub_1402d7bd0
 *   0x14033c0bf sub_140324c10
 *   0x14033c165 (indirect)
 *   0x14033c180 (indirect)
 *   0x14033c1d9 (indirect)
 *   0x14033c1fe (indirect)
 *   0x14033c20a (indirect)
 *   0x14033c234 (indirect)
 *   0x14033c26d sub_14038f5c0
 *   0x14033c2dd class_141b5e8a8::class_141b5e8a8
 *   0x14033c300 sub_1403ad9a0
 *   0x14033c30c sub_1403ae6f0
 *   0x14033c31f sub_1403478d0
 *   0x14033c33c sub_14030ec60
 *   0x14033c345 sub_1403ab660
 *   0x14033c352 sub_14030ec60
 *   0x14033c362 (indirect)
 *   0x14033c3e3 sub_1403963c0
 *   0x14033c41d sub_1403a6150
 *   0x14033c450 sub_1403a6150
 *   0x14033c47a sub_1403a6150
 *   0x14033c4b0 sub_1403a6150
 *   0x14033c4e6 sub_1403a6150
 *   0x14033c510 sub_1403a6150
 *   0x14033c546 sub_1403a6150
 *   0x14033c579 sub_1403a6150
 *   0x14033c5a3 sub_1403a6150
 *   0x14033c5d5 sub_1403a6150
 *   0x14033c66c sub_1402d7bd0
 *   0x14033c68e sub_140324c10
 *   0x14033c6b8 memmove (import)
 *   0x14033c728 memmove (import)
 *   0x14033c764 sub_1402d7bd0
 *   0x14033c786 sub_140324c10
 *   0x14033c808 memmove (import)
 *   0x14033c8b4 sub_140324820
 *   0x14033c8db sub_140324820
 *   0x14033c970 (indirect)
 *   0x14033c9a6 (indirect)
 *   0x14033ca95 sub_140338d40
 *   0x14033cab2 (indirect)
 *   0x14033cacd sub_14030bc60
 * structure: 99 ifs, 0 switches, 16 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5ba6a u"ScriptStruct"
 *   0x141b5ee00 u"'ElementSize' can not be negative or null"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de418 g_1423de418 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141b5db10 (slot 83, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 83 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 83 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 83 of 0x141b5e358 vtable_141b5e358 [code]
 * interface:
 *   signature: void class_141b5db10__vf83(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342f92, through class_141b5db10::vf83
 */
struct s_14033be00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_1) == 28, "");

struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x10_64, f0x38_32, f0x50_64, f0x88_64, f0x90_32, f0xb0_32 */

struct s_14033be00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[56];
            uint64_t f0x40_64; /* pointer */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_14033be00_33 * */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* struct s_14033be00_32 * */
            uint8_t _pad_0x68[16];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint16_t f0x80_16;
            uint8_t _pad_0x82[22];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[44];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[76];
            uint64_t f0xc8_64; /* struct s_14033be00_42 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_32) == 208, "");

struct s_14033be00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_33) == 492, "");

struct s_14033be00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_34) == 364, "");

struct s_14033be00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14037d360_0 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_35) == 52, "");

struct s_14037d360_0; /* likely: accessed elsewhere (types.h) */

struct s_14033be00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033be00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_36) == 88, "");

struct s_14033be00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_37) == 489, "");

struct s_14033be00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14033be00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_38) == 144, "");

struct s_14033be00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_14033be00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_39) == 104, "");

struct s_14033be00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_40) == 104, "");

struct s_14033be00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_41) == 180, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64, f0x1f0_64 */

struct s_14033be00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033be00_43 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[72];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_42) == 208, "");

struct s_14033be00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_43) == 492, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14033be00_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_44) == 8, "");

struct s_14033be00_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_45) == 8, "");

struct s_14033be00_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_46) == 8, "");

struct s_14033be00_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_47) == 8, "");

struct s_14033be00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_48) == 104, "");

struct s_14033be00_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033be00_49) == 8, "");

// 0x14033be00 class_141b5db10__vf83 (3324 bytes)
// likely: that there is no result (heuristic)
void class_141b5db10__vf83(struct class_141b5db10 *this, struct s_14033be00_1 *a2, uint32_t a3)
{
    struct s_14033be00_32 *v1, *v4, *v8, *v9, *v12, *v18, *v19, *v31, *v48;
    uint64_t v2, v5, v20, v24, v28, v29, v30, v53, v57, v62, v70, v71, v75, v78, v83, v88, v93, v99, v110;
    struct s_14033be00_1 *v3, *v13;
    uint32_t v6, v7, v10, v15, v54, v56, v67, v68, v69, v82, v84, v86, v98, v100, v102, v103, v105;
    void *v11, *v45, *v46, *v47, *v52, *v59, *v64, *v72, *v89, *v94, *v104, *v106, *v109, *v111;
    struct s_14033be00_41 *v14;
    int32_t v16, v17, v21, v22, v23, v25, v33, v44, v51, v55, v61, v63, v73, v76, v77, v80, v85, v87,
        v91, v92, v96, v101, v107, v108;
    struct class_141b5e8a8 *v26;
    struct class_141b5e8a8 *v27;
    struct s_14033be00_42 *v32;
    struct s_14033be00_44 *v34, *v35, *v36;
    struct s_14033be00_45 *v37, *v38, *v39;
    struct s_14033be00_46 *v40, *v41, *v42;
    struct s_14033be00_47 *v43;
    struct s_14033be00_49 *v49;
    struct s_14033be00_34 *v50;
    struct s_14033be00_35 *v58;
    struct s_14033be00_36 *v60;
    struct s_14033be00_38 *v65;
    struct s_14033be00_39 *v66;
    struct s_14033be00_40 *v74;
    int64_t v79, v81, v90, v95, v97;
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint64_t local_cc;
    uint64_t local_c4;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if (a3 == 0) {
        v1 = (struct s_14033be00_32 *)this->f0x88_64;
        if (v1 == NULL) {
            v2 = a3;
            v3 = a2;
            v4 = NULL;
            goto L_b15;
        }
        v5 = shadow_1;
        v4 = NULL;
        while (v1->f0x40_64 == (uint64_t)this) {
            v6 = *(uint32_u *)(v1->f0x50_64 + 488);
            if (!((v6 >> 15) & 1)) goto continue_b12;
            v7 = v1->f0x98_32;
            if ((v6 >> 17) & 1) {
                if (v1 == NULL) {
                    v8 = v1;
                    v9 = v1;
                    v10 = 0;
                    v11 = (void *)v8 + 200;
                } else {
                    v9 = v1;
                    v10 = v1->f0xc8_32;
                    v11 = (void *)v1 + 200;
                }
            } else {
                v12 = NULL;
                v9 = NULL;
                v10 = 0;
                v11 = (void *)v12 + 200;
            }
            VCALL(v1, 85)(v1, v5, v4) /* likely */;
            v1->f0x98_32 = v7;
            if (v9 == NULL) {
                v4 = v1;
                a2 = (struct s_14033be00_1 *)__clobbered_rdx;
            } else {
                *(uint32_u *)v11 = v10;
                v4 = v1;
                a2 = (struct s_14033be00_1 *)__clobbered_rdx;
            }
        continue_b12:
            v1 = (struct s_14033be00_32 *)v1->f0x60_64;
            if (v1 == NULL) break;
        }
        v13 = (struct s_14033be00_1 *)shadow_1;
        v2 = shadow_2;
        v3 = a2;
        a2 = v13;
        goto L_b15;
    }
L_b50:
    this->f0x90_32 = 0;
    this->f0xb0_32 = 1;
    v14 = (struct s_14033be00_41 *)this->vt->vf82(this) /* likely */;
    if (v14 == NULL) {
        v3 = (struct s_14033be00_1 *)__clobbered_rdx;
    } else {
        VCALL(a2, 5)(a2, v14) /* likely */;
        v15 = v14->f0x90_32;
        this->f0x90_32 = v15;
        v16 = v14->f0xb0_32;
        this->f0xb0_32 = v16;
        v17 = v16 < 9 ? v16 : 8;
        this->f0x90_32 = (v15 - 1 + v17) & -v17;
        v3 = (struct s_14033be00_1 *)(uint64_t)v15;
    }
    v18 = (struct s_14033be00_32 *)this->f0x88_64;
    if (v18 != NULL) {
        v19 = NULL;
        for (;;) {
            VCALL(a2, 5)(a2, v18) /* likely */;
            if (v18->f0x40_64 != (uint64_t)this) {
                v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                break;
            }
            if ((*(uint32_u *)(v18->f0x50_64 + 488) & 0x8000) != 0) {
                VCALL(v18, 85)(v18, a2, v19) /* likely */;
                v20 = VCALL(v18, 108)(v18) /* likely */;
                v21 = v18->f0x98_32 + (uint32_t)v20;
                v22 = this->f0x90_32;
                v23 = v22 >= v21 ? v22 : v21;
                this->f0x90_32 = v23;
                v24 = VCALL(v18, 103)(v18, (uint32_t)v23) /* likely */;
                v25 = this->f0xb0_32;
                this->f0xb0_32 = v25 >= (int32_t)v24 ? (uint32_t)v25 : (uint32_t)v24;
                v19 = v18;
            }
            v18 = (struct s_14033be00_32 *)v18->f0x60_64;
            if (v18 == NULL) {
                v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                break;
            }
        }
    }
    if (*(uint64_u *)&g_1423de418 == 0) {
        v26 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        local_a8 = (uint64_t)v26;
        if (v26 == NULL) {
            v27 = NULL;
        } else {
            v27 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v26, 0, 344, 0x10000000, 16, u"ScriptStruct", u"Core", u"Engine", 0x408408400004000, class_141b5ddd8__ctor_2, sub_140347db0, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1423de418 = v27;
        v28 = *(uint64_u *)&g_142471e78;
        if (v28 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v27 = *(ptr_u *)&g_1423de418;
            v28 = *(uint64_u *)&g_142471e78;
        }
        v29 = sub_1403478d0();
        v27->f0x80_64 = v29 != (uint64_t)v27 ? v29 : 0;
        v27->f0x1f0_64 = v28;
        v27->f0x50_64 = sub_14030ec60();
        if ((uint32_t)sub_1403ab660() == 0) {
            v3 = (struct s_14033be00_1 *)__clobbered_rdx;
        } else {
            v30 = v27->f0x50_64;
            if (v30 != sub_14030ec60()) {
                v3 = (struct s_14033be00_1 *)__clobbered_rdx;
            } else {
                v27->vt->vf35(v27) /* likely */;
                v3 = (struct s_14033be00_1 *)__clobbered_rdx;
            }
        }
    }
    if (this->f0x50_64 == *(uint64_u *)&g_1423de418) {
        v31 = (struct s_14033be00_32 *)this->f0x88_64;
        while (v31 != NULL) {
            if ((*(uint32_u *)(v31->f0x50_64 + 488) & 0x200000) == 0) goto continue_b78;
            v32 = (struct s_14033be00_42 *)v31->f0xc8_64;
            if (v32 == NULL || (*(uint32_u *)(v32->f0x50_64 + 488) & 0x100000) == 0 || v32->f0xc8_64 != (uint64_t)this) goto continue_b78;
            v33 = this->f0x90_32;
            if (v33 < 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"'ElementSize' can not be negative or null") /* likely */;
                v3 = (struct s_14033be00_1 *)__clobbered_rdx;
            } else {
                v32->f0x74_32 = v33;
            }
            v32->f0x78_64 = v32->f0x78_64 | 0x400000;
        continue_b78:
            v31 = (struct s_14033be00_32 *)v31->f0x60_64;
        }
    }
    if (this->f0x38_32 == -1) {
        v34 = (struct s_14033be00_44 *)sub_1403a6150(local_a0, u"<uninitialized>", 1);
        v35 = (void *)this + 72;
        v3 = (struct s_14033be00_1 *)__clobbered_rdx;
    } else {
        v34 = (void *)this + 72;
        v35 = v34;
    }
    if (v34->f0x0_64 == 94) {
        this->f0xb0_32 = 16;
        v4 = (struct s_14033be00_32 *)__clobbered_r8;
        v2 = shadow_2;
    } else {
        if (this->f0x38_32 == -1) {
            v36 = (struct s_14033be00_44 *)sub_1403a6150(local_98, u"<uninitialized>", 1);
            v3 = (struct s_14033be00_1 *)__clobbered_rdx;
        } else {
            v36 = v35;
        }
        if (v36->f0x0_64 == 91) {
            this->f0xb0_32 = 16;
            v4 = (struct s_14033be00_32 *)__clobbered_r8;
            v2 = shadow_2;
        } else {
            if (this->f0x38_32 == -1) {
                v35 = (struct s_14033be00_44 *)sub_1403a6150(local_90, u"<uninitialized>", 1);
                v3 = (struct s_14033be00_1 *)__clobbered_rdx;
            }
            if (v35->f0x0_64 == 89) {
                this->f0xb0_32 = 16;
                v4 = (struct s_14033be00_32 *)__clobbered_r8;
                v2 = shadow_2;
            } else {
                if (this->f0x38_32 == -1) {
                    v37 = (struct s_14033be00_45 *)sub_1403a6150(local_88, u"<uninitialized>", 1);
                    v38 = (void *)this + 72;
                    v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                } else {
                    v37 = (void *)this + 72;
                    v38 = v37;
                }
                if (v37->f0x0_64 == 1250) {
                    this->f0xb0_32 = 16;
                    v4 = (struct s_14033be00_32 *)__clobbered_r8;
                    v2 = shadow_2;
                } else {
                    if (this->f0x38_32 == -1) {
                        v39 = (struct s_14033be00_45 *)sub_1403a6150(local_80, u"<uninitialized>", 1);
                        v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                    } else {
                        v39 = v38;
                    }
                    if (v39->f0x0_64 == 99) {
                        this->f0xb0_32 = 16;
                        v4 = (struct s_14033be00_32 *)__clobbered_r8;
                        v2 = shadow_2;
                    } else {
                        if (this->f0x38_32 == -1) {
                            v38 = (struct s_14033be00_45 *)sub_1403a6150(local_78, u"<uninitialized>", 1);
                            v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                        }
                        if (v38->f0x0_64 != 96) {
                            if (this->f0x38_32 == -1) {
                                v40 = (struct s_14033be00_46 *)sub_1403a6150(local_70, u"<uninitialized>", 1);
                                v41 = (void *)this + 72;
                                v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                            } else {
                                v40 = (void *)this + 72;
                                v41 = v40;
                            }
                            if (v40->f0x0_64 != 108) {
                                if (this->f0x38_32 == -1) {
                                    v42 = (struct s_14033be00_46 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
                                    v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                                } else {
                                    v42 = v41;
                                }
                                if (v42->f0x0_64 != 98) {
                                    if (this->f0x38_32 == -1) {
                                        v41 = (struct s_14033be00_46 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
                                        v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                                    }
                                    if (v41->f0x0_64 != 97) {
                                        if (this->f0x38_32 == -1) {
                                            v43 = (struct s_14033be00_47 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
                                            v3 = (struct s_14033be00_1 *)__clobbered_rdx;
                                        } else {
                                            v43 = (void *)this + 72;
                                        }
                                        v2 = shadow_2;
                                        if (v43->f0x0_64 != 90) {
                                            v44 = this->f0xb0_32;
                                            this->f0xb0_32 = v44 > 3 ? v44 : 4;
                                            v4 = (struct s_14033be00_32 *)__clobbered_r8;
                                            goto L_b15;
                                        }
                                        this->f0xb0_32 = 4;
                                        v4 = (struct s_14033be00_32 *)__clobbered_r8;
                                        goto L_b15;
                                    }
                                }
                            }
                        }
                        this->f0xb0_32 = 8;
                        this->f0x90_32 = 8;
                        v4 = (struct s_14033be00_32 *)__clobbered_r8;
                        v2 = shadow_2;
                    }
                }
            }
        }
    }
L_b15:
    if (!((this->f0x10_32 >> 21) & 1) || a2->f0x18_32 == 0 || (uint32_t)v2 == 0) {
        v45 = (void *)this + 272;
        v46 = (void *)this + 280;
        v47 = (void *)this + 264;
        local_160 = (uint64_t)this;
        v48 = (struct s_14033be00_32 *)this->f0x88_64;
        *(ptr_u *)local_158 = v48;
        local_150 = 1;
        if (this != NULL) {
            for (;;) {
                while (v48 != NULL) {
                    if ((*(uint32_u *)(v48->f0x50_64 + 488) & 0x8000) != 0) goto break_b175;
                    v48 = (struct s_14033be00_32 *)v48->f0x60_64;
                }
                this = (struct class_141b5db10 *)this->vt->vf82(this) /* likely */;
                if (this == NULL) break;
                v48 = (struct s_14033be00_32 *)this->f0x88_64;
            }
        }
    break_b175:
        local_160 = (uint64_t)this;
        while (v48 != NULL) {
            if ((uint32_t)VCALL(v48, 104)(v48) /* likely */ != 0) {
                *(ptr_u *)v47 = v48;
                v47 = (void *)v48 + 176;
            }
            if ((v48->f0x78_32 >> 22) & 1) {
                *(ptr_u *)v46 = v48;
                v46 = (void *)v48 + 168;
            }
            if ((v48->f0x78_8 & 0x20) != 0 && *(uint32_u *)&g_1423b8e00 == 0) {
                local_138 = (uint64_t)&g_141a681c8;
                local_130 = *(uint32_u *)&g_1422b5170;
                local_12c = 0;
                local_128 = *(uint32_u *)&g_1422b5178;
                local_124 = *(uint32_u *)&g_1424f20d8;
                local_120 = 0;
                local_118 = 0;
                local_110 = 0;
                local_fc = 0;
                local_108 = 1;
                local_104 = 1;
                local_100 = 1;
                local_f4 = 0;
                local_ec = 0;
                local_e4 = 0;
                local_dc = 0;
                local_d4 = 1;
                local_cc = 0;
                local_c4 = 0;
                local_bc = 0;
                local_b4 = 0;
                shadow_2 = v48->f0x80_16;
                v49 = (struct s_14033be00_49 *)sub_140338d40(v48);
                VCALL(v49, 85)(v49, &shadow_2, &local_138) /* likely */;
            }
            *(ptr_u *)v45 = v48;
            v45 = (void *)v48 + 160;
            *(uint64_u *)local_158 = v48->f0x60_64;
            sub_14030bc60(&local_160);
            v48 = *(ptr_u *)local_158;
        }
        *(uint64_u *)v45 = 0;
        *(uint64_u *)v46 = 0;
        *(uint64_u *)v47 = 0;
        return;
    }
    v50 = (struct s_14033be00_34 *)VCALL(a2, 10)(a2, v3, v4, v2) /* likely */;
    *(ptr_u *)shadow_3 = v50;
    if (v50 != NULL) {
        local_160 = 0;
        *(uint64_u *)local_158 = 0;
        v51 = v50->f0x168_32 - 1;
        if (v51 < 0) {
            v52 = NULL;
        } else {
            v53 = (int64_t)v51 * 120;
            v54 = v51;
            v55 = 0;
            v56 = 0;
            v52 = NULL;
            do {
                v57 = v50->f0x160_64 + v53;
                if ((*(uint8_t *)(v57 + 76) & 2) == 0) break;
                v58 = (struct s_14033be00_35 *)shadow_0;
                if (*(uint32_u *)(v57 + 8) != v58->f0x30_32 + 1) goto continue_b32;
                v59 = (void *)(v57 + 64);
                if (*(uint64_u *)v59 == 0) {
                    sub_14037d360(v58->f0x28_64, v54);
                }
                v60 = *(ptr_u *)v59;
                if (v60 == NULL || (*(uint8_t *)(v60->f0x50_64 + 488) & 1) == 0) goto continue_b32;
                VCALL(a2, 5)(a2, v60) /* likely */;
                v61 = v55 + 1;
                *(uint32_u *)local_158 = v61;
                if (v61 > (int32_t)v56) {
                    v62 = sub_1402d7bd0((uint32_t)v61, v56, 8);
                    v56 = v62;
                    *(uint32_u *)&local_158[4] = v62;
                    if (v52 != NULL || (int32_t)v62 >= 1) {
                        v52 = (void *)sub_140324c10(v52, (uint32_t)(v62 << 3), 8) /* likely */;
                        local_160 = (uint64_t)v52;
                    }
                }
                *(ptr_u *)(v52 + ((int64_t)v55 << 3)) = v60;
                a2 = (struct s_14033be00_1 *)shadow_1;
                v55 = v61;
            continue_b32:
                v63 = v54 - 1;
                v50 = *(ptr_u *)shadow_3;
                v53 = v53 - 120;
                v54 = v63;
            } while ((int32_t)v54 > -1);
            if (v55 < 1) {
                this = (struct class_141b5db10 *)shadow_0;
            } else {
                local_178 = 0;
                *(uint32_u *)local_170 = 0;
                *(uint32_u *)&local_170[4] = 100;
                v64 = (void *)sub_140324c10(0, 800, 8) /* likely */;
                local_178 = (uint64_t)v64;
                v65 = (struct s_14033be00_38 *)shadow_0;
                v66 = (struct s_14033be00_39 *)v65->f0x88_64;
                if (v66 == NULL) {
                    v67 = 100;
                } else {
                    v68 = 1;
                    v69 = *(uint32_u *)&local_170[4];
                    v70 = 0;
                    while (v66->f0x40_64 == (uint64_t)v65) {
                        *(uint32_u *)local_170 = v68;
                        if ((int32_t)v68 <= (int32_t)v69) goto continue_b41;
                        v71 = sub_1402d7bd0(v68, v69, 8);
                        v69 = v71;
                        *(uint32_u *)&local_170[4] = v71;
                        if (v64 != NULL || (int32_t)v71 >= 1) {
                            v64 = (void *)sub_140324c10(v64, (uint32_t)(v71 << 3), 8) /* likely */;
                            local_178 = (uint64_t)v64;
                        }
                    continue_b41:
                        *(ptr_u *)(v64 + v70) = v66;
                        v66 = (struct s_14033be00_39 *)v66->f0x60_64;
                        if (v66 == NULL) break;
                        v68 = v68 + 1;
                        v70 = v70 + 8;
                    }
                    v52 = (void *)local_160;
                    v67 = *(uint32_u *)&local_170[4];
                }
                do {
                    *(uint32_u *)shadow_3 = 0;
                    if (v55 < 1) break;
                    local_148 = (uint64_t)v52;
                    v72 = v52;
                    v73 = 0;
                    do {
                        v74 = *(ptr_u *)v72;
                        v75 = v74->f0x60_64;
                        if (v75 == 0) {
                            v76 = *(uint32_u *)local_170;
                            v77 = v76 + 1;
                            *(uint32_u *)local_170 = v77;
                            if (v77 > (int32_t)v67) {
                                v78 = sub_1402d7bd0((uint32_t)v77, v67, 8);
                                *(uint32_u *)&local_170[4] = v78;
                                if (v64 != NULL || (int32_t)v78 >= 1) {
                                    v64 = (void *)sub_140324c10(v64, (uint32_t)(v78 << 3), 8) /* likely */;
                                    local_178 = (uint64_t)v64;
                                }
                                v73 = *(uint32_u *)shadow_3;
                            }
                            *(ptr_u *)(v64 + ((int64_t)v76 << 3)) = v74;
                            if (v55 == 0) {
                                v73 = v73 - 1;
                                v72 = v72 - 8;
                                goto continue_b156;
                            }
                            local_168 = 0;
                            v79 = v55;
                            v80 = 0;
                            v81 = 0;
                            v82 = *(uint64_u *)v52 != (uint64_t)v74;
                            v83 = 0;
                            do {
                                v84 = v80 + 1;
                                v81 = v81 + 1;
                                if (v81 < v79) {
                                    while (v82 == (*(uint64_u *)(v52 + (v81 << 3)) != (uint64_t)v74)) {
                                        v84 = v84 + 1;
                                        v81 = v81 + 1;
                                        if (v81 >= v79) break;
                                    }
                                }
                                v85 = v84 - v80;
                                if (v82 == 0) goto continue_b152;
                                if ((uint32_t)v83 != (uint32_t)v80) {
                                    memmove(v52 + ((int64_t)(int32_t)v83 << 3), v52 + ((int64_t)v80 << 3), (int64_t)v85 << 3, v83) /* likely */;
                                    v83 = local_168;
                                }
                                v86 = (uint32_t)v83 + v85;
                                local_168 = v86;
                                v83 = v86;
                            continue_b152:
                                v80 = v84;
                                v82 = v82 ^ 1;
                            } while (v81 < v79);
                            v64 = (void *)local_178;
                            *(uint32_u *)local_158 = v83;
                            v55 = v83;
                        } else {
                            v87 = *(uint32_u *)local_170;
                            v88 = (uint64_t)v64 + ((int64_t)v87 << 3);
                            if ((uint64_t)v64 >= v88) goto continue_b156;
                            v89 = v64;
                            while (*(uint64_u *)v89 != v75) {
                                v89 = v89 + 8;
                                if ((uint64_t)v89 >= v88) goto continue_b156;
                            }
                            v90 = (uint64_t)v89 - (uint64_t)v64;
                            if ((uint32_t)((uint64_t)v90 >> 3) == -1) goto continue_b156;
                            v91 = v87 + 1;
                            *(uint32_u *)local_170 = v91;
                            v92 = *(uint32_u *)&local_170[4];
                            if (v91 > v92) {
                                v93 = sub_1402d7bd0((uint32_t)v91, (uint32_t)v92, 8);
                                *(uint32_u *)&local_170[4] = v93;
                                if (v64 != NULL || (int32_t)v93 >= 1) {
                                    v64 = (void *)sub_140324c10(v64, (uint32_t)(v93 << 3), 8) /* likely */;
                                    local_178 = (uint64_t)v64;
                                }
                            }
                            v94 = v64 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v90 >> 3) << 3);
                            memmove(v64 + ((int64_t)(int32_t)((v90 >> 3) + 1) << 3), v94, (int64_t)(int32_t)(v87 - (uint32_t)((uint64_t)v90 >> 3)) << 3) /* likely */;
                            *(ptr_u *)v94 = v74;
                            if (v55 != 0) {
                                local_168 = 0;
                                v95 = v55;
                                v96 = 0;
                                v97 = 0;
                                v98 = *(uint64_u *)v52 != (uint64_t)v74;
                                v99 = 0;
                                do {
                                    v100 = v96 + 1;
                                    v97 = v97 + 1;
                                    if (v97 < v95) {
                                        while (v98 == (*(uint64_u *)(v52 + (v97 << 3)) != (uint64_t)v74)) {
                                            v100 = v100 + 1;
                                            v97 = v97 + 1;
                                            if (v97 >= v95) break;
                                        }
                                    }
                                    v101 = v100 - v96;
                                    if (v98 == 0) goto continue_b135;
                                    if ((uint32_t)v99 != (uint32_t)v96) {
                                        memmove(v52 + ((int64_t)(int32_t)v99 << 3), v52 + ((int64_t)v96 << 3), (int64_t)v101 << 3, v99) /* likely */;
                                        v99 = local_168;
                                    }
                                    v102 = (uint32_t)v99 + v101;
                                    local_168 = v102;
                                    v99 = v102;
                                continue_b135:
                                    v96 = v100;
                                    v98 = v98 ^ 1;
                                } while (v97 < v95);
                                v64 = (void *)local_178;
                                *(uint32_u *)local_158 = v99;
                                v55 = v99;
                                v103 = *(uint32_u *)shadow_3;
                                v104 = (void *)local_148;
                                v73 = v103 - 1;
                                v72 = v104 - 8;
                                goto continue_b156;
                            }
                        }
                        v105 = *(uint32_u *)shadow_3;
                        v106 = (void *)local_148;
                        v73 = v105 - 1;
                        v72 = v106 - 8;
                    continue_b156:
                        v107 = v73 + 1;
                        *(uint32_u *)shadow_3 = v107;
                        v72 = v72 + 8;
                        local_148 = (uint64_t)v72;
                        v67 = *(uint32_u *)&local_170[4];
                        v73 = v107;
                    } while (v73 < v55);
                } while (v55 > 0);
                v108 = *(uint32_u *)local_170 - 1;
                if (v108 >= 1) {
                    v109 = v64;
                    v110 = (uint32_t)v108;
                    do {
                        v111 = v109 + 8;
                        *(uint64_u *)(*(uint64_u *)v109 + 96) = *(uint64_u *)v111;
                        v109 = v111;
                        v110 = v110 - 1;
                    } while (v110 != 0);
                }
                this = (struct class_141b5db10 *)shadow_0;
                this->f0x88_64 = *(uint64_u *)v64;
                *(uint64_u *)local_170 = 0;
                sub_140324820(v64) /* likely */;
                local_178 = 0;
            }
        }
        *(uint64_u *)local_158 = 0;
        if (v52 != NULL) {
            sub_140324820(v52) /* likely */;
            local_160 = 0;
        }
        a2 = (struct s_14033be00_1 *)shadow_1;
    }
    this->f0x10_64 = this->f0x10_64 & 0xffffffffffdfffff;
    goto L_b50;
}
