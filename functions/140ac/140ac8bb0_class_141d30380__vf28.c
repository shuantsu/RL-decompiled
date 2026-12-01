/* class_141d30380::vf28 @ 0x140ac8bb0
 * name: class_141d30380::vf28 (vtable); C name class_141d30380__vf28
 * 2746 bytes, 129 blocks, 680 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac8bf2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac8cad sub_140520bc0
 *   0x140ac8d06 (indirect)
 *   0x140ac8d79 (indirect)
 *   0x140ac8de0 sub_1402f0540
 *   0x140ac8e02 sub_1402f0540
 *   0x140ac8e46 (indirect)
 *   0x140ac9032 sqrt (import)
 *   0x140ac904e sqrt (import)
 *   0x140ac9087 (indirect)
 *   0x140ac90b5 (indirect)
 *   0x140ac9152 (indirect)
 *   0x140ac9177 sub_140b268b0
 *   0x140ac9183 sub_140b2b830
 *   0x140ac91c5 (indirect)
 *   0x140ac9313 (indirect)
 *   0x140ac9360 (indirect)
 *   0x140ac9384 (indirect)
 *   0x140ac93d6 (indirect)
 *   0x140ac93fb sub_140b268b0
 *   0x140ac9407 sub_140b2b830
 *   0x140ac9446 (indirect)
 *   0x140ac9594 (indirect)
 *   0x140ac95c2 (indirect)
 *   0x140ac95e6 (indirect)
 * structure: 65 ifs, 0 switches, 9 loops, 11 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d30380 (slot 28, introduced; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 28 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 28 of 0x141d30380 vtable_141d30380 [code]
 *   slot 28 of 0x141d30540 vtable_141d30540 [code]
 *   slot 28 of 0x141d30700 vtable_141d30700 [code]
 *   slot 28 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 28 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 28 of 0x141d39798 vtable_141d39798 [code]
 * interface:
 *   signature: f32@xmm0 class_141d30380__vf28(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf9 at 0x140ace27d, through class_141d30380::vf28
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x134_32 */

struct s_140ac8bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_32) == 152, "");

struct s_140ac8bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac8bb0_38 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140ac8bb0_39 * */
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_33) == 180, "");

struct s_140ac8bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_34) == 180, "");

struct s_140ac8bb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_35) == 97, "");

struct s_140ac8bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
    uint32_t f0x84c_32;
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_36) == 2132, "");

struct s_140ac8bb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_37) == 724, "");

struct s_140ac8bb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_38) == 124, "");

struct s_140ac8bb0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ac8bb0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_39) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac8bb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac8bb0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_40) == 136, "");

struct s_140ac8bb0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ac8bb0_42 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_41) == 97, "");

struct s_140ac8bb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_42) == 632, "");

struct s_140ac8bb0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ac8bb0_44 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_43) == 97, "");

struct s_140ac8bb0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8bb0_44) == 632, "");

// 0x140ac8bb0 class_141d30380__vf28 (2746 bytes)
// likely: the result (heuristic)
float class_141d30380__vf28(struct class_141d30380 *this, float a2)
{
    float v1, v4, v8, v13, v22, v32, v33, v35;
    struct s_140ac8bb0_32 *v2, *v60, *v100;
    uint32_t v3, v9, v10, v12, v27, v31, v34, v38, v43, v50, v74, v75, v76, v77, v78, v79, v80, v82, v89,
        v104, v105, v106, v107, v108, v109, v110, v112, v119;
    void *v5, *v17, *v24, *v30, *v63, *v67, *v83, *v85, *v92, *v95, *v113, *v115, *v121;
    struct s_140ac8bb0_33 *v6;
    struct s_140ac8bb0_34 *v7, *v61, *v101;
    uint64_t v11, v16, v18, v20, v21, v25, v26, v46, v56, v57, v58, v59, v62, v65, v69, v73, v81, v86,
        v87, v88, v93, v97, v103, v111, v116, v117, v118;
    int32_t v14, v23, v28, v36, v40, v42, v44, v45, v47, v48, v49, v70, v72, v84, v90, v91, v98, v102,
        v114, v120;
    struct s_140ac8bb0_35 *v15;
    bool v19;
    uint128_t v29, v37, v51, v52, v54, v64;
    struct s_140ac8bb0_36 *v39;
    struct s_140ac8bb0_37 *v41;
    double v53, v55;
    struct s_140ac8bb0_39 *v66, *v94;
    struct s_140ac8bb0_40 *v68, *v96;
    struct s_140ac8bb0_41 *v71;
    struct s_140ac8bb0_43 *v99;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = as_u32(a2);
    if (*(uint32_u *)&g_1423c1728 == 1) {
        v1 = a2;
    } else {
        AK__TempAlloc__DumpTempAllocsToFile();
        v1 = as_f32(shadow_1);
    }
    v2 = (struct s_140ac8bb0_32 *)this->f0x8_64;
    v3 = *(uint32_u *)&g_1422c3e08;
    v4 = this->f0x12c_f32;
    v5 = (void *)v2->f0x78_64;
    v6 = (struct s_140ac8bb0_33 *)this->f0x20_64;
    shadow_0 = 0;
    v7 = *(ptr_u *)v5;
    local_c0 = (uint64_t)v7;
    if (v3 != 2) {
        if (!(v2->f0x94_f32 > 0.0f)) {
            return this->f0x12c_f32;
        }
    }
    if ((int32_t)v6->f0xa0_32 < 1) {
        v8 = 0.0f;
        v9 = 1;
        v10 = 0;
    } else {
        v11 = 0;
        v12 = 1;
        v13 = 0.0f;
        v9 = 1;
        v14 = 0;
        v10 = 0;
        do {
            v15 = *(ptr_u *)(v11 + v6->f0x98_64);
            if (v15 == NULL || (v15->f0x60_8 & 0x40) == 0) goto continue_b15;
            v16 = sub_140520bc0((void *)this + 104, *(uint64_u *)(v7->f0x98_64 + v11));
            v17 = (void *)v15->f0x0_64;
            *(uint32_u *)shadow_2 = 0;
            *(uint32_u *)shadow_3 = 0;
            v18 = *(uint64_u *)(v17 + 856);
            v19 = v16 == 0;
            if (v19) {
                v20 = 0;
            } else {
                v20 = *(uint32_u *)v16;
            }
            v21 = ((fn_t)v18)(v15, this, v20, v4, v1, shadow_2, shadow_3) /* likely */;
            v22 = f32_max_x86(0.0f, *(float_u *)shadow_3);
            local_c8 = 0;
            v23 = *(uint32_u *)shadow_2;
            *(float_u *)shadow_3 = v22;
            *(uint32_u *)shadow_2 = v23 < 1 ? 0 : v23;
            v24 = (void *)v15->f0x0_64;
            if (v19) {
                v25 = 0;
            } else {
                v25 = *(uint32_u *)v16;
            }
            v26 = VTCALL(v24, 108)(v15, this, v25, v4, shadow_1, &local_c8) /* likely */;
            v1 = as_f32(shadow_1);
            v7 = (struct s_140ac8bb0_34 *)local_c0;
            v27 = shadow_0 + local_c8;
            shadow_0 = v27;
            v12 = (uint32_t)v21 != 0 ? v12 : 0;
            v13 = v13 + v22;
            v9 = (uint32_t)v26 != 0 ? v9 : 0;
            v10 = v27;
        continue_b15:
            v28 = v14 + 1;
            v11 = v11 + 8;
            v14 = v28;
        } while (v14 < (int32_t)v6->f0xa0_32);
        if (v12 == 0) goto L_b18;
        v8 = v13;
    }
    v29 = sub_1402f0540(v6->f0x88_64 + 160, this->f0x134_32, this->f0x10_64, 0);
    v13 = f32_max_x86(0.0f, as_f32((uint32_t)sub_1402f0540(v6->f0x88_64 + 120, this->f0x134_32, this->f0x10_64, 0)) * as_f32((uint32_t)v29) + v8);
    v1 = as_f32(shadow_1);
L_b18:
    if (v9 != 0) {
        v30 = (void *)(uint64_t)this->vt;
        shadow_0 = 0;
        ((struct class_141d30380_vtbl *)v30)->vf23(this, &shadow_1, &shadow_0) /* likely */;
        v31 = v10 + shadow_0;
        v1 = as_f32(shadow_1);
        shadow_0 = v31;
        v10 = v31;
    }
    if (*(uint32_u *)&g_1422c3e08 != 2) {
        v32 = *(float_u *)(this->f0x8_64 + 148);
        v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)v10)) * v32;
        v34 = -((int32_t)f32_to_i32_nearest(-0.5f - (v33 + v33)) >> 1);
        shadow_0 = v34;
        v13 = f32_max_x86(0.0f, v32 * v13);
        v10 = v34;
    }
    if (!(v13 > 0.0f) && (int32_t)v10 <= 0) {
        return this->f0x12c_f32;
    }
    v35 = v13 * v1 + v4;
    v36 = (int32_t)f32_to_i32_nearest(v35 + v35 - 0.5f) >> 1;
    if (!(v13 > 0.0f)) {
        v37 = 0;
    } else {
        v37 = insert128(0x3f800000, as_u32(1.0f / v13), 0, 32);
    }
    v38 = this->f0x124_32;
    v39 = *(ptr_u *)&g_1424fb810;
    v40 = v38 + v36 + v10;
    if ((int32_t)v39->f0x848_32 >= 1) {
        v41 = (struct s_140ac8bb0_37 *)this->f0x10_64;
        if (v41 != NULL && (v41->f0x2d0_32 & 0x400000) == 0) {
            if (*(uint8_t *)(v6->f0x68_64 + 123) != 0) {
                v42 = v39->f0x850_32;
            } else {
                v42 = v39->f0x84c_32;
            }
            if (v40 > v42) {
                v43 = v42;
                v44 = v42 - v38;
                if (v44 < 1 || (int32_t)v10 < 1) {
                    shadow_0 = 0;
                    v45 = v44;
                    v46 = 0;
                } else {
                    v47 = v44 <= (int32_t)v10 ? (uint32_t)v44 : v10;
                    if (v47 > -1) {
                        v48 = v47 < v44 ? v47 : v44;
                        shadow_0 = v48;
                        v45 = v44 - v48;
                        v39 = (struct s_140ac8bb0_36 *)(uint64_t)(uint32_t)v47;
                        v46 = (uint32_t)v48;
                    } else {
                        shadow_0 = 0;
                        v45 = v44;
                        v39 = (struct s_140ac8bb0_36 *)(uint64_t)(uint32_t)v47;
                        v46 = 0;
                    }
                }
                if (v45 >= 1 && v36 >= 1) {
                    v49 = v45 <= v36 ? v45 : v36;
                    if (v49 > -1) {
                        v39 = (struct s_140ac8bb0_36 *)(uint64_t)(uint32_t)v49;
                        v50 = v49 < v45 ? v49 : v45;
                        goto L_b47;
                    }
                    v39 = (struct s_140ac8bb0_36 *)(uint64_t)(uint32_t)v49;
                }
                v50 = 0;
                goto L_b47;
            }
        }
    }
    v43 = v40;
    v50 = v36;
    v46 = shadow_0;
L_b47:
    if ((int32_t)v43 >= (int32_t)this->f0x128_32) {
        v51 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)v43));
        if (0.0 > as_f64((uint64_t)v51)) {
            v52 = sqrt(v39, v38) /* likely */;
        } else {
            v52 = v_fsqrt64x2(v51);
        }
        v53 = (double)(float)as_f64((uint64_t)v52);
        if (0.0 > v53) {
            sqrt(insert128(v52, as_u64(v53), 0, 64), 0.0, /*out xmm0*/ &v54) /* likely */;
            v55 = as_f64((uint64_t)v54);
        } else {
            v55 = f64_sqrt(v53);
        }
        v56 = (uint64_t)this->vt->vf6;
        if (!(0.05f > v1)) {
            v57 = 0;
        } else {
            v57 = 1;
        }
        if ((uint32_t)((fn_t)v56)(this, f32_to_i32_trunc((float)v55 + 1.0f) + v43, v57) /* likely */ != 1) {
            return v4;
        }
    }
    v58 = v6->f0x90_64;
    *(uint64_u *)shadow_3 = 0;
    if (v58 == 0) {
        v59 = 0;
    } else {
        v59 = this->vt->vf19(this, v58) /* likely */;
        *(uint64_u *)shadow_3 = v59;
        if (v59 != 0) {
            v59 = *(uint32_u *)v59 == 0 ? 0 : v59;
            *(uint64_u *)shadow_3 = v59;
        }
    }
    v60 = (struct s_140ac8bb0_32 *)this->f0x8_64;
    if ((int32_t)v60->f0x80_32 >= 1) {
        v61 = *(ptr_u *)v60->f0x78_64;
        if ((int32_t)v50 >= 1) {
            v62 = 0;
            do {
                v63 = (void *)(uint64_t)this->vt;
                v64 = insert128(v37, as_u32(as_f32((uint32_t)v37) * v4 + v1 - as_f32((uint32_t)v37) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v62)) * as_f32((uint32_t)v37)), 0, 32);
                v65 = (int32_t)(*(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1)) * this->f0x120_32) + this->f0x58_64;
                *(uint64_u *)shadow_2 = v65;
                ((struct class_141d30380_vtbl *)v63)->vf30(this, v65) /* likely */;
                v66 = (struct s_140ac8bb0_39 *)v6->f0x80_64;
                if (v66 != NULL) {
                    v67 = *(ptr_u *)&g_142508f98;
                    if (v67 == NULL) {
                        *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                        sub_140b2b830();
                        v67 = *(ptr_u *)&g_142508f98;
                        if (v67 == NULL) goto L_b73;
                    }
                    v68 = (struct s_140ac8bb0_40 *)v66->f0x50_64;
                    while (v68 != NULL) {
                        if (v68 == v67) goto L_b73;
                        v68 = (struct s_140ac8bb0_40 *)v68->f0x80_64;
                    }
                    v66 = NULL;
                L_b73:
                    VCALL(v66, 78)(v66, this, this->f0x28_32, v64) /* likely */;
                }
                if ((int32_t)v6->f0xb0_32 >= 1) {
                    v69 = 0;
                    v70 = 0;
                    do {
                        v71 = *(ptr_u *)(v69 + v6->f0xa8_64);
                        if ((v71->f0x60_8 & 0x40) == 0 || v70 >= (int32_t)v61->f0xb0_32) goto continue_b88;
                        v72 = this->f0xb0_32;
                        v73 = *(uint64_u *)(v69 + v61->f0xa8_64);
                        if (v72 != 0) {
                            v74 = (0x9e3779b9 - (uint32_t)v73) ^ ((uint32_t)v73 << 8);
                            v75 = -(uint32_t)(v74 + v73) ^ (v74 >> 13);
                            v76 = ((uint32_t)v73 - v75 - v74) ^ (v75 >> 12);
                            v77 = (v74 - v76 - v75) ^ (v76 << 16);
                            v78 = (v75 - v77 - v76) ^ (v77 >> 5);
                            v79 = (v76 - v78 - v77) ^ (v78 >> 3);
                            v80 = (v79 << 10) ^ (v77 - v79 - v78);
                            v81 = this->f0xa8_64;
                            v82 = *(uint32_u *)(((v81 == 0 ? (uint64_t)this + 160 : 0) | v81) + ((((int32_t)(v78 - v80 - v79) ^ ((uint64_t)v80 >> 15)) & ((int64_t)v72 - 1)) << 2));
                            v83 = (void *)this->f0x68_64;
                            v84 = v82;
                            while (v84 != -1) {
                                v85 = v83 + (int64_t)v84 * 24;
                                if (*(uint64_u *)v85 != v73) goto continue_140ac92d1;
                                v86 = v85 == NULL ? 0 : (uint64_t)v85 + 8;
                                v87 = *(uint64_u *)(v71->f0x0_64 + 624);
                                if (v86 == 0) goto L_b86;
                                v88 = *(uint32_u *)v86;
                                goto L_b87;
                            continue_140ac92d1:
                                v89 = *(uint32_u *)(v85 + 16);
                                v84 = v89;
                            }
                        }
                        v87 = *(uint64_u *)(v71->f0x0_64 + 624);
                    L_b86:
                        v88 = 0;
                    L_b87:
                        ((fn_t)v87)(v71, this, v88, v87) /* likely */;
                    continue_b88:
                        v90 = v70 + 1;
                        v69 = v69 + 8;
                        v70 = v90;
                    } while (v70 < (int32_t)v6->f0xb0_32);
                    v65 = *(uint64_u *)shadow_2;
                    v59 = *(uint64_u *)shadow_3;
                }
                v91 = v62 + 1;
                this->vt->vf32(this, v65, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v91)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v50))), 0, 32), v64) /* likely */;
                this->f0x124_32 = this->f0x124_32 + 1;
                if (v59 != 0) {
                    v92 = (void *)v6->f0x90_64;
                    VCALL(v92, 107)(v92, this, v59, v65) /* likely */;
                }
                v62 = (uint32_t)v91;
            } while (v91 < (int32_t)v50);
            v46 = shadow_0;
        }
    }
    if ((int32_t)v46 < 1) {
        return v35 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v36));
    }
    do {
        v93 = (int32_t)(*(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1)) * this->f0x120_32) + this->f0x58_64;
        this->vt->vf30(this, v93) /* likely */;
        v94 = (struct s_140ac8bb0_39 *)v6->f0x80_64;
        if (v94 != NULL) {
            v95 = *(ptr_u *)&g_142508f98;
            if (v95 == NULL) {
                *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                sub_140b2b830();
                v95 = *(ptr_u *)&g_142508f98;
                if (v95 == NULL) goto L_b103;
            }
            v96 = (struct s_140ac8bb0_40 *)v94->f0x50_64;
            while (v96 != NULL) {
                if (v96 == v95) goto L_b103;
                v96 = (struct s_140ac8bb0_40 *)v96->f0x80_64;
            }
            v94 = NULL;
        L_b103:
            VCALL(v94, 78)(v94, this, this->f0x28_32, 0.0) /* likely */;
        }
        if ((int32_t)v6->f0xb0_32 >= 1) {
            v97 = 0;
            v98 = 0;
            do {
                v99 = *(ptr_u *)(v97 + v6->f0xa8_64);
                if ((v99->f0x60_8 & 0x40) == 0) goto continue_b117;
                v100 = (struct s_140ac8bb0_32 *)this->f0x8_64;
                if ((int32_t)v100->f0x80_32 < 1) goto continue_b117;
                v101 = *(ptr_u *)v100->f0x78_64;
                if (v98 >= (int32_t)v101->f0xb0_32) goto continue_b117;
                v102 = this->f0xb0_32;
                v103 = *(uint64_u *)(v97 + v101->f0xa8_64);
                if (v102 != 0) {
                    v104 = (0x9e3779b9 - (uint32_t)v103) ^ ((uint32_t)v103 << 8);
                    v105 = -(uint32_t)(v104 + v103) ^ (v104 >> 13);
                    v106 = ((uint32_t)v103 - v105 - v104) ^ (v105 >> 12);
                    v107 = (v104 - v106 - v105) ^ (v106 << 16);
                    v108 = (v105 - v107 - v106) ^ (v107 >> 5);
                    v109 = (v106 - v108 - v107) ^ (v108 >> 3);
                    v110 = (v109 << 10) ^ (v107 - v109 - v108);
                    v111 = this->f0xa8_64;
                    v112 = *(uint32_u *)(((v111 == 0 ? (uint64_t)this + 160 : 0) | v111) + ((((int32_t)(v108 - v110 - v109) ^ ((uint64_t)v110 >> 15)) & ((int64_t)v102 - 1)) << 2));
                    v113 = (void *)this->f0x68_64;
                    v114 = v112;
                    while (v114 != -1) {
                        v115 = v113 + (int64_t)v114 * 24;
                        if (*(uint64_u *)v115 != v103) goto continue_140ac9575;
                        v116 = v115 == NULL ? 0 : (uint64_t)v115 + 8;
                        v117 = *(uint64_u *)(v99->f0x0_64 + 624);
                        if (v116 == 0) goto L_b115;
                        v118 = *(uint32_u *)v116;
                        goto L_b116;
                    continue_140ac9575:
                        v119 = *(uint32_u *)(v115 + 16);
                        v114 = v119;
                    }
                }
                v117 = *(uint64_u *)(v99->f0x0_64 + 624);
            L_b115:
                v118 = 0;
            L_b116:
                ((fn_t)v117)(v99, this, v118, v117) /* likely */;
            continue_b117:
                v120 = v98 + 1;
                v97 = v97 + 8;
                v98 = v120;
            } while (v98 < (int32_t)v6->f0xb0_32);
            v59 = *(uint64_u *)shadow_3;
        }
        this->vt->vf32(this, v93, 0.0, 0.0) /* likely */;
        this->f0x124_32 = this->f0x124_32 + 1;
        if (v59 != 0) {
            v121 = (void *)v6->f0x90_64;
            VCALL(v121, 107)(v121, this, v59, v93) /* likely */;
        }
        v46 = v46 - 1;
    } while (v46 != 0);
    return v35 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v36));
}
