/* class_141ca6c58::vf80 @ 0x14082ee90
 * name: class_141ca6c58::vf80 (vtable); C name class_141ca6c58__vf80
 * 2182 bytes, 94 blocks, 496 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082eeda sub_14094ca00
 *   0x14082eee7 sub_1404c3830
 *   0x14082eef6 sub_14094d1d0
 *   0x14082ef0c sub_140732c40
 *   0x14082ef5e sub_1403a6150
 *   0x14082ef6a sub_14081cdb0
 *   0x14082ef7e sub_1403b19b0
 *   0x14082efa1 sub_1405b9700
 *   0x14082efdf sub_140324820
 *   0x14082f00a _wcsicmp (import)
 *   0x14082f060 sub_14094d1d0
 *   0x14082f0a7 sub_140324c10
 *   0x14082f0c9 memcpy (import)
 *   0x14082f0fd (indirect)
 *   0x14082f114 sub_14062e1e0
 *   0x14082f128 (indirect)
 *   0x14082f15b sub_14084b9c0
 *   0x14082f1a3 sub_14094d1d0
 *   0x14082f350 sub_14084b9c0
 *   0x14082f38a sub_14081d5d0
 *   0x14082f3d3 memmove (import)
 *   0x14082f3f0 sub_1402d7bd0
 *   0x14082f427 sub_140324c10
 *   0x14082f4ca sub_14081d5d0
 *   0x14082f513 memmove (import)
 *   0x14082f530 sub_1402d7bd0
 *   0x14082f55f sub_140324c10
 *   0x14082f5c8 sub_1406a4450
 *   0x14082f610 (indirect)
 *   0x14082f61f sub_14084b9c0
 *   0x14082f631 sub_14084b9c0
 *   0x14082f64e sub_140324820
 *   0x14082f671 sub_140324820
 *   0x14082f6a5 sub_140324820
 *   0x14082f6bc sub_140324820
 *   0x14082f6d6 sub_140324820
 * structure: 51 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ca6128 u"bForceDefaultPostProcessChain"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca6c58 (slot 80, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 80 of 0x141ca6c58 vtable_141ca6c58 [code]
 *   slot 80 of 0x141e6a728 vtable_141e6a728 [code]
 *   slot 80 of 0x141ec4a88 vtable_141ec4a88 [code]
 * interface:
 *   signature: void class_141ca6c58__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140732c40_1; /* likely: accessed elsewhere (types.h) */

struct class_141ca6c58; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x78_64, f0x100_8, f0x100_32, f0x2a0_64, f0x2ac_32, f0x418_64, f0x420_32, f0x428_64, f0x430_32, f0x434_32, f0x440_64, f0x448_32, f0x44c_32 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140732c40_0; /* likely: accessed elsewhere (types.h) */

struct s_14082ee90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[684];
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_32) == 685, "");

struct s_14082ee90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_33) == 8, "");

struct s_14081cdb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b19b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14082ee90_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_34) == 16, "");

struct s_14082ee90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_35) == 1004, "");

struct s_14082ee90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1144];
    uint64_t f0x480_64; /* struct s_14082ee90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_36) == 1160, "");

struct s_14082ee90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[668];
    union { uint32_t f0x29c_32; float f0x29c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_37) == 672, "");

struct s_14082ee90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    union { uint32_t f0x560_32; float f0x560_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_38) == 1380, "");

struct s_14082ee90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ee90_39) == 8, "");

// 0x14082ee90 class_141ca6c58__vf80 (2182 bytes)
// likely: that there is no result (heuristic)
void class_141ca6c58__vf80(struct class_141ca6c58 *this, struct s_140732c40_1 *a2)
{
    uint128_t v1, v52;
    struct s_14082ee90_32 *v2;
    uint32_t v3, v4, v9, v13, v31, v32, v35;
    struct s_14082ee90_33 *v5;
    uint64_t v6, v7, v10, v11, v12, v14, v15, v23, v24, v39, v40, v42, v44, v48, v49, v54, v58, v72, v73,
        v75, v77, v79, v80;
    struct s_14082ee90_34 *v8;
    int32_t v16, v25, v26, v29, v41, v43, v74, v76, v78;
    void *v17, *v18, *v27, *v30, *v33, *v37, *v50, *v53, *v55, *v71;
    struct s_14082ee90_36 *v19, *v20;
    struct s_14082ee90_37 *v21;
    float v22, v28, v34, v38, v45, v46, v47, v51, v57, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69,
        v70;
    bool v36;
    int64_t v56;
    uint8_t v61;
    uint64_t local_388;
    uint8_t local_380[8];
    uint64_t local_378;
    uint64_t local_370;
    uint8_t local_368[24];
    uint32_t local_350;
    uint32_t local_31c;
    uint32_t local_2fc;
    uint32_t local_2bc;
    uint32_t local_2a8;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_270;
    uint32_t local_22c;
    uint8_t local_1f8[208];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    sub_1404c3830(&local_298);
    v2 = (struct s_14082ee90_32 *)sub_140732c40(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), a2, 1, local_368);
    if (v2 == NULL || (v2->f0x2ac_8 & 1) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = this->f0x100_32;
    if ((v4 & 1) != v3) {
        this->f0x100_32 = (v4 & 0xfffffffe) | v3;
        v5 = (struct s_14082ee90_33 *)sub_1403a6150(shadow_0, u"bForceDefaultPostProcessChain", 1);
        sub_1403b19b0(this, sub_14081cdb0(this->f0x50_64, v5->f0x0_64), 0xffffffff);
    }
    local_388 = 0;
    *(uint64_u *)local_380 = 0;
    if (this->f0x78_64 == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (struct s_14082ee90_34 *)sub_1405b9700(__noarg, &local_378);
        if ((void *)&local_388 == v8) {
            v6 = 0;
            v7 = 0;
        } else {
            v7 = v8->f0x0_64;
            local_388 = v7;
            v8->f0x0_64 = 0;
            v9 = v8->f0x8_32;
            *(uint32_u *)local_380 = v9;
            *(uint32_u *)&local_380[4] = v8->f0xc_32;
            v8->f0x8_64 = 0;
            v6 = v9;
        }
        local_370 = 0;
        v10 = local_378;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    if (this->f0x448_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = this->f0x440_64;
    }
    v12 = (uint32_t)v6 != 0 ? v7 : (uint64_t)&g_141a682c0;
    if ((uint32_t)_wcsicmp(v12, v11) /* likely */ != 0) {
        if ((this->f0x100_8 & 2) != 0) {
            local_350 = 0;
            local_2fc = 0;
            local_31c = 0;
            local_2bc = 0;
            local_2a8 = 0;
            local_270 = 0;
            local_22c = 0;
        }
        v13 = ~(*(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000) << 1) & 2;
        this->f0x100_32 = this->f0x100_32 & 0xfffffffd;
        this->f0x100_32 = this->f0x100_32 | v13;
        if ((void *)&this->f0x440_64 != &local_388) {
            this->f0x44c_32 = v6;
            this->f0x448_32 = v6;
            v14 = this->f0x440_64;
            if (v14 != 0 || (int32_t)v6 >= 1) {
                v15 = sub_140324c10(v14, (uint32_t)(v6 << 1), 8) /* likely */;
                this->f0x440_64 = v15;
            } else {
                v15 = 0;
            }
            v16 = this->f0x448_32;
            if (v16 != 0) {
                memcpy(v15, v12, (int64_t)v16 << 1) /* likely */;
            }
        }
    }
    if (this->f0x418_64 != (uint64_t)v2) {
        this->f0x418_64 = (uint64_t)v2;
        this->f0x420_32 = v1;
    }
    v17 = (void *)this + 688;
    this->vt->vf81(this, v17, local_368, v1) /* likely */;
    v18 = (void *)this + 312;
    sub_14062e1e0(v18, v17);
    v19 = (struct s_14082ee90_36 *)this->f0x78_64;
    if (v19 != NULL) {
        VCALL(v19, 257)(v19, v18) /* likely */;
    }
    v20 = (struct s_14082ee90_36 *)this->f0x78_64;
    if (v20 != NULL) {
        v21 = (struct s_14082ee90_37 *)v20->f0x480_64;
        if (v21 != NULL) {
            v22 = v21->f0x29c_f32;
            if (v22 > 0.0f) {
                sub_14084b9c0((void *)v21 + 672, v18, v22);
            }
        }
    }
    if ((int32_t)this->f0x430_32 < 1) {
        v23 = 0;
    } else {
        v24 = 0;
        v25 = 0;
        v26 = 1;
        v23 = 0;
        do {
            v27 = (void *)(this->f0x428_64 + v24);
            v28 = *(float_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1376);
            v29 = *(uint32_u *)(v27 + 392);
            if (v29 < 1) {
                v30 = v27 + 360;
                v31 = *(uint32_u *)v30;
                if (((uint8_t)v31 & 1) == 0) {
                    v32 = v31;
                } else {
                    v33 = v27 + 364;
                    v34 = v28 + *(float_u *)v33;
                    *(float_u *)v33 = v34;
                    if (!(v34 > *(float_u *)(v27 + 372))) {
                        v32 = v31;
                    } else {
                        v35 = v31 & 0xfffffffe;
                        *(uint32_u *)v30 = v35;
                        v32 = v35;
                    }
                }
                v36 = (v32 & 2) == 0;
                if (!v36) {
                    v37 = v27 + 368;
                    v38 = v28 + *(float_u *)v37;
                    *(float_u *)v37 = v38;
                    if (v38 > *(float_u *)(v27 + 376)) {
                        if (v25 < v26) {
                            v39 = (int64_t)v25 * 408;
                            v40 = (uint32_t)(v26 - v25);
                            for (;;) {
                                sub_14081d5d0(this->f0x428_64 + v39);
                                v23 = v40 - 1;
                                if (v40 != 1) {
                                    v39 = v39 + 408;
                                    v40 = v23;
                                } else {
                                    break;
                                }
                            }
                        }
                        v41 = ~v25 + this->f0x430_32;
                        if (v41 != 0) {
                            v42 = this->f0x428_64;
                            memmove((int64_t)v25 * 408 + v42, (int64_t)v26 * 408 + v42, (int64_t)v41 * 408, v42) /* likely */;
                        }
                        this->f0x430_32 = this->f0x430_32 - 1;
                        v43 = (uint32_t)sub_1402d7bd0(this->f0x430_32, this->f0x434_32, 408);
                        if ((uint32_t)v43 == this->f0x434_32) {
                            v25 = v25 - 1;
                            v26 = v26 - 1;
                            v24 = v24 - 408;
                            goto continue_b85;
                        }
                        this->f0x434_32 = v43;
                        v44 = this->f0x428_64;
                        if (v44 == 0 && v43 < 1) {
                            v25 = v25 - 1;
                            v26 = v26 - 1;
                            v24 = v24 - 408;
                            goto continue_b85;
                        }
                        this->f0x428_64 = sub_140324c10(v44, (uint32_t)(v43 * 408), 8) /* likely */;
                        v25 = v25 - 1;
                        v26 = v26 - 1;
                        v24 = v24 - 408;
                        goto continue_b85;
                    }
                }
                if (((uint8_t)v32 & 1) == 0) {
                    v45 = 1.0f;
                } else {
                    v45 = *(float_u *)(v27 + 364) / *(float_u *)(v27 + 372);
                }
                if (v36) {
                    v46 = 1.0f;
                } else {
                    v46 = 1.0f - *(float_u *)(v27 + 368) / *(float_u *)(v27 + 376);
                }
                v47 = f32_min_x86(v45, v46);
                if (!(v47 > 0.0f)) goto continue_b85;
                sub_1406a4450(local_1f8, v18);
                local_90 = this->f0x2a0_64;
                local_84 = this->f0x2ac_32;
                local_88 = *(uint32_u *)(v27 + 380);
                this->vt->vf81(this, local_1f8, v27, v1) /* likely */;
                sub_14084b9c0(v27, v18, v47);
                sub_14084b9c0(local_1f8, v18, v47);
                local_110 = 0;
                v48 = local_118;
                if (v48 != 0) {
                    sub_140324820(v48) /* likely */;
                    local_118 = v23;
                }
                local_120 = 0;
                v49 = local_128;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                }
            } else {
                v50 = v27 + 364;
                v51 = v28 + *(float_u *)v50;
                *(float_u *)v50 = v51;
                if (v29 < 2) {
                    v52 = *(uint32_u *)(*(uint64_u *)(v27 + 384) + 4);
                } else {
                    v53 = *(ptr_u *)(v27 + 384);
                    if (*(float_u *)v53 >= v51) {
                        v52 = *(uint32_u *)(*(uint64_u *)(v27 + 384) + 4);
                    } else {
                        v54 = (int64_t)v29 * 28 + (uint64_t)v53;
                        if (!(v51 >= *(float_u *)(v54 - 28))) {
                            v55 = v53 + 28;
                            v56 = 1;
                            for (;;) {
                                v57 = *(float_u *)v55;
                                if (v57 > v51) break;
                                v56 = v56 + 1;
                                if (v56 >= v29) {
                                    v52 = *(uint32_u *)(v54 - 24);
                                    goto L_b50;
                                }
                                v55 = v55 + 28;
                            }
                            v58 = v56 * 28 + (uint64_t)v53;
                            v59 = *(float_u *)(v58 - 28);
                            v60 = v57 - v59;
                            if (!(v60 > 0.0f)) {
                                v52 = *(uint32_u *)(v58 - 24);
                            } else {
                                v61 = *(uint8_t *)(v58 - 4);
                                if (v61 == 2) {
                                    v52 = *(uint32_u *)(v58 - 24);
                                } else {
                                    v62 = (v51 - v59) / v60;
                                    if (v61 != 0) {
                                        v63 = v62 * v62;
                                        v64 = v63 * v62;
                                        v65 = v64 - (v63 + v63) + v62;
                                        v66 = v64 + v64;
                                        v67 = v63 * 3.0f;
                                        v68 = (v66 - v67 + 1.0f) * *(float_u *)(v58 - 24);
                                        v69 = (v67 - v66) * *(float_u *)(v58 + 4);
                                        v70 = (v64 - v63) * *(float_u *)(v58 + 16);
                                        if (*(uint8_t *)(v27 + 400) != 2) {
                                            v52 = (uint128_t)as_u32(v60 * *(float_u *)(v58 - 16) * (v65 * *(float_u *)(v58 - 8)) + v68 + v69 + v60 * *(float_u *)(v58 + 8) * v70);
                                        } else {
                                            v52 = (uint128_t)as_u32(v65 * *(float_u *)(v58 - 8) * *(float_u *)(v58 - 16) + v68 + v69 + v70 * *(float_u *)(v58 + 8));
                                        }
                                    } else {
                                        v71 = (void *)(v58 - 24);
                                        v52 = (uint128_t)as_u32((*(float_u *)(v58 + 4) - *(float_u *)v71) * v62 + *(float_u *)v71);
                                    }
                                }
                            }
                        } else {
                            v52 = *(uint32_u *)(v54 - 24);
                        }
                    }
                }
            L_b50:
                sub_14084b9c0(v27, v18, v52);
                if (!(*(float_u *)v50 >= *(float_u *)(v27 + 372))) goto continue_b85;
                if (v25 < v26) {
                    v72 = (int64_t)v25 * 408;
                    v73 = (uint32_t)(v26 - v25);
                    for (;;) {
                        sub_14081d5d0(this->f0x428_64 + v72);
                        v23 = v73 - 1;
                        if (v73 != 1) {
                            v72 = v72 + 408;
                            v73 = v23;
                        } else {
                            break;
                        }
                    }
                }
                v74 = ~v25 + this->f0x430_32;
                if (v74 != 0) {
                    v75 = this->f0x428_64;
                    memmove((int64_t)v25 * 408 + v75, (int64_t)v26 * 408 + v75, (int64_t)v74 * 408, v75) /* likely */;
                }
                this->f0x430_32 = this->f0x430_32 - 1;
                v76 = (uint32_t)sub_1402d7bd0(this->f0x430_32, this->f0x434_32, 408);
                if ((uint32_t)v76 == this->f0x434_32) {
                    v25 = v25 - 1;
                    v26 = v26 - 1;
                    v24 = v24 - 408;
                } else {
                    this->f0x434_32 = v76;
                    v77 = this->f0x428_64;
                    if (v77 != 0 || v76 >= 1) {
                        this->f0x428_64 = sub_140324c10(v77, (uint32_t)(v76 * 408), 8) /* likely */;
                        v25 = v25 - 1;
                        v26 = v26 - 1;
                        v24 = v24 - 408;
                    } else {
                        v25 = v25 - 1;
                        v26 = v26 - 1;
                        v24 = v24 - 408;
                    }
                }
            }
        continue_b85:
            v78 = v25 + 1;
            v24 = v24 + 408;
            v25 = v78;
            v26 = v26 + 1;
        } while (v25 < (int32_t)this->f0x430_32);
        v7 = local_388;
    }
    this->f0x2ac_32 = v1;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    local_280 = 0;
    v79 = local_288;
    if (v79 != 0) {
        sub_140324820(v79) /* likely */;
        local_288 = v23;
    }
    local_290 = 0;
    v80 = local_298;
    if (v80 != 0) {
        sub_140324820(v80) /* likely */;
    }
    return;
}
