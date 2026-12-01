/* class_14200cf98::vf24 @ 0x141385090
 * name: class_14200cf98::vf24 (vtable); C name class_14200cf98__vf24
 * 2461 bytes, 151 blocks, 580 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413850d9 class_14200cf98::vf25
 *   0x1413850f8 class_14200cf98::vf25
 *   0x141385109 (indirect)
 *   0x14138516c sub_14138c640
 *   0x1413851cf (indirect)
 *   0x1413851e3 sub_14135f700
 *   0x141385200 sub_14135f700
 *   0x14138521d sub_14135f700
 *   0x141385248 sub_141376750
 *   0x141385258 sub_14135f680
 *   0x141385269 sub_14135f700
 *   0x1413852a1 sub_1413ed480
 *   0x1413852b2 sub_14135f700
 *   0x1413852bf sub_14135f700
 *   0x1413852cc sub_14135f700
 *   0x1413852d9 sub_14135f700
 *   0x14138539c (indirect)
 *   0x1413853ae sub_14135f680
 *   0x1413853f3 (indirect)
 *   0x141385405 (indirect)
 *   0x141385443 (indirect)
 *   0x14138545a (indirect)
 *   0x141385470 class_14200cf98::vf25
 *   0x1413854a9 (indirect)
 *   0x1413854e3 (indirect)
 *   0x1413854f4 (indirect)
 *   0x1413854fa sub_14138c740
 *   0x141385502 sub_14138c150
 *   0x14138555e sub_1413974f0
 *   0x1413855af (indirect)
 *   0x1413855cc (indirect)
 *   0x1413855d9 (indirect)
 *   0x141385631 (indirect)
 *   0x141385646 (indirect)
 *   0x141385659 sub_14138e500
 *   0x14138566c sub_14135f700
 *   0x14138568b memmove (import)
 *   0x1413856a9 (indirect)
 *   0x1413856b6 sub_14138bcf0
 *   0x1413856dd (indirect)
 *   0x141385722 fmod (import)
 *   0x141385754 sub_141385a30
 *   0x141385760 (indirect)
 *   0x141385785 (indirect)
 *   0x14138579a (indirect)
 *   0x1413857a3 sub_14135f720
 *   0x1413857ba sub_14138c150
 *   0x14138581a sub_141385a30
 *   0x141385837 fmod (import)
 *   0x141385853 (indirect)
 *   0x141385859 sub_14138c740
 *   0x141385861 sub_14138c150
 *   0x14138586f (indirect)
 *   0x1413858a1 sub_1413e5520
 *   0x1413858b8 sub_141390dd0
 *   0x1413858f6 sub_14138e5b0
 *   0x141385916 sub_1413974f0
 *   0x141385959 class_14200cf98::vf25
 *   0x1413859a6 sub_14135f700
 *   0x1413859be sub_14135f700
 *   0x1413859da sub_14135f700
 *   0x1413859ef sub_14135f700
 *   0x141385a14 __security_check_cookie
 * structure: 75 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x14200d200 g_14200d200 arg
 * class: class_14200cf98 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: v128@xmm0 class_14200cf98__vf24(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200cf98::vf23 at 0x14138ea5d, through class_14200cf98::vf24
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x60_64, f0x78_64, f0x80_64, f0x220_64, f0x228_64, f0x230_64, f0x238_64, f0x240_64, f0x248_64, f0x250_64, f0x260_64, … (27 in all) */

struct class_14200c660; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141385090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_32) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf68; /* likely: a class, its layout is in types.h */

struct s_141385090_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_33) == 28, "");

struct s_141385090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_34) == 8, "");

struct s_141385090_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_35) == 8, "");

struct s_141385090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141385090_36 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141385090_37 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_36) == 64, "");

struct s_141385090_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_141385090_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_37) == 64, "");

struct s_141385090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_38) == 248, "");

struct s_141385090_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[96];
    uint64_t f0xa0_64; /* struct s_141385090_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_39) == 168, "");

struct s_141385090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141385090_40 * */
    uint8_t _pad_0x20[172];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385090_40) == 205, "");

// 0x141385090 class_14200cf98__vf24 (2461 bytes)
// likely: the result (heuristic)
uint128_t class_14200cf98__vf24(struct class_14200cf98 *this, float a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v27, v31, v32, v74, v75, v78, v82;
    void *v3, *v25, *v28, *v29, *v30, *v34, *v35, *v46, *v47, *v48, *v55, *v56, *v62, *v65, *v69, *v72,
        *v73, *v76, *v81, *v89;
    float v4, v36, v37, v39, v42, v51, v52, v60, v63, v67, v68, v84, v85;
    struct s_14135f700_0 *v5;
    uint64_t v6, v8, v10, v19, v26, v33, v38, v40, v41, v44, v45, v49, v53, v54, v58, v64, v79, v80;
    struct s_14135f700_0 *v7;
    struct s_14135f700_0 *v9;
    struct s_141385090_32 *v11;
    bool v12, v43;
    struct s_14135f680_0 *v13, *v14;
    struct s_14135f680_0 *v15;
    struct s_14135f680_0 *v16;
    struct s_14135f700_0 *v17;
    struct s_14135f680_0 *v18;
    struct s_141385090_33 *v20;
    struct s_141385090_34 *v21, *v88;
    struct s_141385090_35 *v22, *v59, *v87;
    struct s_141385090_36 *v23;
    struct s_141385090_37 *v24;
    int64_t v50, v83;
    struct s_14135f700_0 *v57;
    uint128_t v61, v86;
    uint8_t v66;
    struct s_141385090_39 *v70, *v71;
    struct s_141385090_40 *v77;
    uint8_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = this->f0x4340_32;
    v2 = a3;
    local_e8 = a4;
    if (((uint8_t)(v1 >> 20) & 1) == 0) {
        if (this->f0x50_64 != 0) {
            sub_14138c640(this, a4) /* likely */;
            this->f0x4340_32 = this->f0x4340_32 | 0x200;
            v3 = (void *)(this->f0x80_64 + 16);
            *(uint128_u *)local_d8 = 0;
            *(uint128_u *)local_c8 = 0;
            *(uint128_u *)local_b8 = 0;
            *(uint128_u *)local_a8 = 0;
            v4 = f32_max_x86(0.0f, a2);
            *(uint128_u *)local_98 = 0;
            VCALL(v3, 4)(v3, local_d8, &g_14200d200, 10) /* likely */;
            v5 = (struct s_14135f700_0 *)this->f0x228_64;
            v6 = *(uint64_u *)local_d8;
            if (v5 != NULL) {
                sub_14135f700(v5);
            }
            this->f0x228_64 = v6;
            v7 = (struct s_14135f700_0 *)this->f0x230_64;
            v8 = *(uint64_u *)&local_d8[8];
            if (v7 != NULL) {
                sub_14135f700(v7);
            }
            this->f0x230_64 = v8;
            v9 = (struct s_14135f700_0 *)this->f0x238_64;
            v10 = *(uint64_u *)local_c8;
            if (v9 != NULL) {
                sub_14135f700(v9);
            }
            v11 = *(ptr_u *)local_b8;
            local_e0 = *(uint64_u *)&local_c8[8];
            this->f0x238_64 = v10;
            v12 = v11 == NULL;
            if (v12) {
                v13 = NULL;
            } else {
                v13 = (struct s_14135f680_0 *)v11->f0x20_64;
                if (v13 != NULL) goto L_b20;
                v13 = (struct s_14135f680_0 *)sub_141376750();
            }
            if (v13 != NULL) {
            L_b20:
                sub_14135f680(v13);
            }
            v14 = (struct s_14135f680_0 *)this->f0x220_64;
            if (v14 != NULL) {
                sub_14135f700(v14);
            }
            v15 = *(ptr_u *)&local_b8[8];
            v16 = *(ptr_u *)local_a8;
            v17 = *(ptr_u *)local_98;
            this->f0x220_64 = (uint64_t)v13;
            v18 = *(ptr_u *)&local_a8[8];
            v19 = sub_1413ed480(this->f0x240_64, v15, v16, v18, v17);
            if (v17 != NULL) {
                sub_14135f700(v17);
            }
            if (v18 != NULL) {
                sub_14135f700(v18);
            }
            if (v16 != NULL) {
                sub_14135f700(v16);
            }
            if (v15 != NULL) {
                sub_14135f700(v15);
            }
            this->f0x4340_32 = this->f0x4340_32 | 2;
            v20 = (struct s_141385090_33 *)local_e0;
            if (v20 == NULL) {
                this->f0x4340_32 = this->f0x4340_32 & 0xffffff83;
            } else {
                if ((v20->f0x18_8 & 1) == 0) {
                    this->f0x4340_32 = this->f0x4340_32 & 0xfffffffb;
                } else {
                    this->f0x4340_32 = this->f0x4340_32 | 4;
                }
                if (((uint8_t)(v20->f0x18_32 >> 1) & 1) == 0) {
                    this->f0x4340_32 = this->f0x4340_32 & 0xffffffbf;
                } else {
                    this->f0x4340_32 = this->f0x4340_32 | 0x40;
                }
                if (((uint8_t)(v20->f0x18_32 >> 2) & 1) == 0) {
                    this->f0x4340_32 = this->f0x4340_32 & 0xfffffff7;
                } else {
                    this->f0x4340_32 = this->f0x4340_32 | 8;
                }
                if (((uint8_t)(v20->f0x18_32 >> 4) & 1) == 0) {
                    this->f0x4340_32 = this->f0x4340_32 & 0xffffffdf;
                } else {
                    this->f0x4340_32 = this->f0x4340_32 | 0x20;
                }
                if (((uint8_t)(v20->f0x18_32 >> 3) & 1) == 0) {
                    this->f0x4340_32 = this->f0x4340_32 & 0xffffffef;
                } else {
                    this->f0x4340_32 = this->f0x4340_32 | 0x10;
                }
            }
            v21 = *(ptr_u *)&local_98[8];
            this->f0x248_64 = (uint64_t)v21;
            if (v21 != NULL) {
                v22 = (struct s_141385090_35 *)VCALL(v21, 1)(v21) /* likely */;
                this->f0x250_64 = (uint64_t)v22;
                if (v22 != NULL) {
                    sub_14135f680(v22);
                }
            }
            v23 = (struct s_141385090_36 *)this->f0x78_64;
            for (; (uint64_t)v23 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 104); v23 = v23->f0x10_64) {
                if (v23->f0x30_8 == 0) {
                    v24 = (struct s_141385090_37 *)v23->f0x20_64;
                    v23->f0x2c_32 = *(uint32_u *)(*(uint64_u *)(v23->f0x20_64 + 56) + 244);
                    v23->f0x28_32 = (uint32_t)VCALL(v24, 5)(v24) /* likely */;
                }
                if ((uint8_t)v19 != 0) {
                    v25 = (void *)v23->f0x38_64;
                    VCALL(v25, 3)(v25) /* likely */;
                }
            }
            if ((uint8_t)v19 != 0 || ((uint8_t)(this->f0x4344_32 >> 1) & 1) != 0) {
                if (this->f0x60_64 != 0) {
                    v26 = 0;
                    v27 = 0;
                    do {
                        v28 = *(ptr_u *)(this->f0x58_64 + (v26 << 4) + 8);
                        VCALL(v28, 80)(v28, (uint8_t)v19) /* likely */;
                        v26 = v27 + 1;
                        v27 = v26;
                    } while (v26 < this->f0x60_64);
                }
            }
            v29 = (void *)this->f0x50_64;
            if ((uint32_t)VCALL(v29, 112)(v29) /* likely */ != 0) {
                if (((uint8_t)(this->f0x4340_32 >> 8) & 1) != 0) {
                    v30 = (void *)this->f0x50_64;
                    if ((uint32_t)VCALL(v30, 112)(v30) /* likely */ != 0) {
                        this->f0x4340_32 = this->f0x4340_32 & 0xfffffeff;
                        v31 = this->f0x60_32;
                        if (v31 != 0) {
                            v32 = v31;
                            for (;;) {
                                v33 = v32 - 1;
                                v34 = *(ptr_u *)(this->f0x58_64 + (v33 << 4) + 8);
                                VCALL(v34, 113)(v34) /* likely */;
                                if (v32 != 1) {
                                    v32 = v33;
                                } else {
                                    break;
                                }
                            }
                        }
                        v35 = (void *)this->f0x18_64;
                        VCALL(v35, 7)(v35) /* likely */;
                        sub_14138c740(this);
                        sub_14138c150(this);
                    }
                }
                v36 = v4 * 1000000.0f;
                if (!(v36 >= 9.223372e18f)) {
                    v37 = v36;
                    v38 = 0;
                } else {
                    v39 = v36 - 9.223372e18f;
                    if (v39 >= 9.223372e18f) {
                        v37 = v39;
                        v38 = 0;
                    } else {
                        v37 = v39;
                        v38 = 0x8000000000000000;
                    }
                }
                this->f0x268_f32 = v4 + this->f0x268_f32;
                this->f0x260_64 = this->f0x260_64 + (f32_to_i64_trunc(v37) + v38);
                v40 = sub_1413974f0();
                v41 = this->f0x3cf0_64;
                v42 = this->f0x26c_f32;
                v43 = v41 == 0;
                if (!v43) {
                    if (v43) {
                        v20 = NULL;
                    } else {
                        v44 = 0;
                        v20 = NULL;
                        do {
                            v45 = v44 << 3;
                            v46 = *(ptr_u *)(this->f0x3ce8_64 + v45);
                            if (v46 != NULL) {
                                if ((uint8_t)VCALL(v46, 3)(v46) /* likely */ != 0) {
                                    v47 = *(ptr_u *)(this->f0x3ce8_64 + v45);
                                    VCALL(v47, 2)(v47, this, this->f0x26c_32) /* likely */;
                                    v48 = *(ptr_u *)(this->f0x3ce8_64 + v45);
                                    v49 = VCALL(v48, 6)(v48) /* likely */;
                                    v50 = v49 - this->f0x260_64;
                                    v51 = (float)v50;
                                    if (v50 > -1) {
                                        v52 = v51;
                                    } else {
                                        v52 = v51 + 1.8446744e19f;
                                    }
                                    v42 = f32_min_x86(v52 / 1000000.0f, v42);
                                    goto continue_b85;
                                }
                            }
                            v20 = (struct s_141385090_33 *)(uint64_t)((uint32_t)(uint64_t)v20 + 1);
                        continue_b85:
                            v44 = v44 + 1;
                        } while (v44 < v41);
                        if ((uint32_t)(uint64_t)v20 != 0) {
                            v53 = this->f0x3cf0_64;
                            v20 = NULL;
                            while (v53 != 0) {
                                v54 = (uint64_t)v20 << 3;
                                v55 = *(ptr_u *)(this->f0x3ce8_64 + v54);
                                if (v55 != NULL) {
                                    if ((uint8_t)VCALL(v55, 3)(v55) /* likely */ != 0) {
                                        v20 = (struct s_141385090_33 *)(uint64_t)((uint32_t)(uint64_t)v20 + 1);
                                        goto continue_b96;
                                    }
                                }
                                v56 = *(ptr_u *)(this->f0x3ce8_64 + v54);
                                VCALL(v56, 4)(v56) /* likely */;
                                if (this->f0x3cf0_64 != 1) {
                                    v57 = *(ptr_u *)(this->f0x3ce8_64 + v54);
                                    if (v57 != NULL) {
                                        sub_14135f700(v57);
                                    }
                                    v58 = this->f0x3ce8_64 + v54;
                                    memmove(v58, v58 + 8, ((this->f0x3cf0_64 - (uint32_t)(uint64_t)v20) << 3) - 8) /* likely */;
                                    this->f0x3cf0_64 = this->f0x3cf0_64 - 1;
                                } else {
                                    sub_14138e500((void *)this + 0x3ce8, (void *)this + 0x3ce8, 0);
                                }
                            continue_b96:
                                v53 = v53 - 1;
                            }
                        }
                    }
                }
                v59 = (struct s_141385090_35 *)this->f0x250_64;
                if (v59 != NULL) {
                    v42 = f32_min_x86(as_f32((uint32_t)VCALL(v59, 8)(v59) /* likely */), v42);
                }
                sub_14138bcf0(this);
                v60 = this->f0x268_f32;
                if (!(v60 >= this->f0x26c_f32)) {
                    sub_141385a30(this, 0);
                    v61 = fmod(v_fconvert32to64x2((uint64_t)this->f0x268_32), v_fconvert32to64x2((uint64_t)this->f0x26c_32)) /* likely */;
                    v62 = (void *)this->f0x18_64;
                    v63 = (float)as_f64((uint64_t)v61);
                    this->f0x268_f32 = v63;
                    VCALL(v62, 7)(v62, v63) /* likely */;
                    sub_14138c740(this);
                    sub_14138c150(this);
                    v64 = 0;
                } else {
                    v65 = (void *)this->f0x18_64;
                    VCALL(v65, 7)(v65, __noarg, v60) /* likely */;
                    if (a3 != 0 || this->f0x270_32 > a3) {
                        v66 = 1;
                    } else {
                        v66 = 0;
                    }
                    for (;;) {
                        v67 = this->f0x26c_f32;
                        v68 = this->f0x268_f32;
                        if (v66 == 0) {
                            this->f0x268_f32 = (float)as_f64((uint64_t)fmod(v_fconvert32to64x2((uint64_t)as_u32(v68)), v_fconvert32to64x2((uint64_t)as_u32(v67))) /* likely */);
                        } else {
                            this->f0x268_f32 = v68 - v67;
                        }
                        sub_141385a30(this, 1);
                        v69 = (void *)this->f0x18_64;
                        VCALL(v69, 7)(v69) /* likely */;
                        v70 = (struct s_141385090_39 *)this->f0x4338_64;
                        if (v70 != NULL) {
                            do {
                                v71 = (struct s_141385090_39 *)v70->f0xa0_64;
                                v72 = (void *)v70->f0x0_64;
                                v70->f0xa0_64 = 0;
                                VTCALL(v72, 76)(v70) /* likely */;
                                v73 = (void *)v70->f0x38_64;
                                if (v73 != NULL) {
                                    VCALL(v73, 118)(v73, v70) /* likely */;
                                }
                                sub_14135f720(v70);
                                v70 = v71;
                            } while (v70 != NULL);
                            this->f0x4338_64 = 0;
                        }
                        sub_14138c150(this);
                        v74 = this->f0x270_32;
                        if (v74 != 0) {
                            this->f0x270_32 = v74 - 1;
                        }
                        v75 = v2 - 1;
                        if (v2 != 0) {
                            if (this->f0x268_f32 >= this->f0x26c_f32) {
                                v2 = v75;
                                continue;
                            }
                        }
                        if (this->f0x270_32 == 0) break;
                        v2 = v75;
                    }
                    this->f0x4340_32 = this->f0x4340_32 | 0x80;
                    v64 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                }
                v76 = (void *)this->f0x18_64;
                VCALL(v76, 2)(v76, v64) /* likely */;
                v77 = (struct s_141385090_40 *)this->f0x4378_64;
                for (; (uint64_t)v77 != ((uint64_t)this == 0xffffffffffffbc90 ? 0 : (uint64_t)this + 0x4360); v77 = v77->f0x18_64) {
                    if (v77->f0xcc_8 >= 128) {
                        sub_1413e5520(v77);
                    }
                }
                if (this->f0x4324_8 != 0) {
                    sub_141390dd0(this);
                }
                if (this->f0x4310_32 != 0) {
                    v78 = 0;
                    do {
                        v79 = (uint64_t)v78 * 96;
                        v80 = v79 + (uint64_t)this + 0x3d61;
                        if ((*(uint8_t *)v80 & 1) != 0) {
                            v81 = (void *)this + 0x3d18 + v79;
                            sub_14138e5b0(v81, *(uint64_u *)(v81 + 24), 0);
                            *(uint8_t *)v80 = 0;
                        }
                        v82 = v78 + 1;
                        v78 = v82;
                    } while (v78 < this->f0x4310_32);
                }
                this->f0x4340_32 = this->f0x4340_32 & 0xfffffffd;
                v83 = sub_1413974f0() - v40;
                v84 = (float)v83;
                if (v83 > -1) {
                    v85 = v84;
                } else {
                    v85 = v84 + 1.8446744e19f;
                }
                if (local_e8 != 0) {
                    class_14200cf98__vf25(this, 1);
                }
                v20 = (struct s_141385090_33 *)local_e0;
                v86 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, v42 - v85 / 1000000.0f), this->f0x26c_f32 - this->f0x268_f32));
            } else {
                if (local_e8 != 0) {
                    class_14200cf98__vf25(this, 1);
                }
                this->f0x4340_32 = this->f0x4340_32 & 0xfffffffd;
                v86 = 0;
            }
            v87 = (struct s_141385090_35 *)this->f0x250_64;
            if (v87 != NULL) {
                sub_14135f700(v87);
                this->f0x250_64 = 0;
            }
            v88 = (struct s_141385090_34 *)this->f0x248_64;
            if (v88 != NULL) {
                sub_14135f700(v88);
                this->f0x248_64 = 0;
            }
            if (!v12) {
                sub_14135f700(v11);
            }
            if (v20 != NULL) {
                sub_14135f700(v20);
            }
        } else {
            if (a4 != 0) {
                class_14200cf98__vf25(this, 1);
            }
            v89 = (void *)this->f0x48_64;
            if (v89 == NULL) {
                v86 = 0;
            } else {
                v86 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)VCALL(v89, 9)(v89) /* likely */)), 0, 32);
            }
        }
    } else {
        if (a4 != 0) {
            class_14200cf98__vf25(this, 1);
        }
        v86 = 0x3d4ccccd;
    }
    return v86;
}
