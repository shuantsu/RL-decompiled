/* class_141c7a0e0::vf8 @ 0x140923740
 * name: class_141c7a0e0::vf8 (vtable); C name class_141c7a0e0__vf8
 * 2209 bytes, 104 blocks, 526 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092376d sub_1403b2430
 *   0x14092378a GetOutermost
 *   0x1409237af sub_1403a6150
 *   0x1409237d1 sub_140933b10
 *   0x14092382d sub_1403963c0
 *   0x140923837 sub_140911780
 *   0x140923841 sub_140911450
 *   0x14092384b sub_1409111e0
 *   0x140923855 sub_140911030
 *   0x140923889 QueryPerformanceCounter (import)
 *   0x1409238dc sub_1402d7bd0
 *   0x140923901 sub_140324c10
 *   0x140923a13 sub_1408f8ce0
 *   0x140923a2d sub_1403ab8b0
 *   0x140923aaf sub_1402d7bd0
 *   0x140923ad4 sub_140324c10
 *   0x140923be2 sub_1408f8ce0
 *   0x140923bf9 sub_140324820
 *   0x140923c1c sub_140324820
 *   0x140923c35 sub_140324820
 *   0x140923c45 sub_1417096b8
 *   0x140923c7e (indirect)
 *   0x140923c9d (indirect)
 *   0x140923cc3 sub_140339580
 *   0x140923ccf sub_14033a660
 *   0x140923cec sub_1403bd850
 *   0x140923d4c (indirect)
 *   0x140923d9a sub_140324c10
 *   0x140923dbb memcpy (import)
 *   0x140923de7 sub_140324c10
 *   0x140923e08 memcpy (import)
 *   0x140923e17 sub_1403c4d50
 *   0x140923e34 _wcsicmp (import)
 *   0x140923e4d sub_140324820
 *   0x140923e7d sub_140324c10
 *   0x140923ea3 GetOutermost
 *   0x140923eab sub_140338550
 *   0x140923ebc sub_140339c60
 *   0x140923ecc sub_140338d40
 *   0x140923ed4 sub_140338d40
 *   0x140923ee2 sub_140331210
 *   0x140923ef4 sub_140339c60
 *   0x140923f20 sub_140324c10
 *   0x140923f41 memcpy (import)
 *   0x140923f4a GetOutermost
 *   0x140923f52 sub_140338550
 *   0x140923f64 sub_140346a20
 *   0x140923f7b sub_140324820
 *   0x140923f94 sub_140324820
 *   0x140923fa9 sub_14030bc60
 * structure: 55 ifs, 0 switches, 5 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ce4650 u"Invalid number of texture coordinates"
 *   0x141ce46a0 u"StaticMeshLODElement"
 *   0x141ce46d0 u"bEnableCollision"
 *   0x141ce4710 u"Enable Per Poly Collision"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c20f4 g_1422c20f4 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de418 g_1423de418 read|write 8
 *   0x1424ffb28 g_1424ffb28 read 8
 * class: class_141c7a0e0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 * interface:
 *   signature: void class_141c7a0e0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x60_64, f0x68_32, f0xb8_32, f0xc0_64, f0xc8_32, f0xf0_64, f0x174_32 */

struct s_140923740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_32) == 60, "");

struct s_140923740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_33) == 8, "");

struct s_140923740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_34) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140923740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_35) == 156, "");

struct s_140923740_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_36) == 32, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140923740_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140923740_38 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140923740_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_37) == 144, "");

struct s_140923740_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_38) == 489, "");

struct s_140923740_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140923740_40 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140923740_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_39) == 104, "");

struct s_140923740_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_40) == 492, "");

struct s_140923740_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923740_41) == 24, "");

struct s_140338550_0; /* likely: accessed elsewhere (types.h) */

struct s_140339c60_0; /* likely: accessed elsewhere (types.h) */

struct s_140331210_0; /* likely: accessed elsewhere (types.h) */

struct s_140346a80_0; /* likely: accessed elsewhere (types.h) */

// 0x140923740 class_141c7a0e0__vf8 (2209 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__vf8(struct class_141c7a0e0 *this)
{
    uint32_t v1, v7, v10, v20, v41, v51, v77;
    struct s_140923740_32 *v2;
    struct s_140923740_33 *v3;
    uint64_t v4, v12, v18, v21, v26, v29, v32, v38, v43, v49, v52, v57, v60, v63, v70, v71, v75, v78,
        v80, v81, v84, v86;
    int32_t v5, v8, v13, v15, v16, v17, v37, v44, v46, v47, v48, v68, v76, v79, v85;
    struct s_140923740_34 *v6;
    struct s_140923740_35 *v9, *v39;
    void *v11, *v14, *v19, *v27, *v28, *v30, *v31, *v33, *v34, *v42, *v45, *v50, *v58, *v59, *v61, *v62,
        *v64, *v65, *v72;
    uint16_t v22, v23, v24, v25, v53, v54, v55, v56;
    float v35, v36, v66, v67;
    struct s_140923740_36 *v40, *v69;
    struct s_140923740_37 *v73;
    struct s_140923740_39 *v74;
    struct s_140923740_41 *v82;
    struct s_140339c60_0 *v83;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b2430(this);
    if ((int32_t)this->f0x174_32 > 17) {
        v1 = 0;
    } else {
        if (*(uint64_u *)&g_1424ffb28 != 0) {
            v2 = (struct s_140923740_32 *)GetOutermost(this);
            if (v2->f0x38_32 == -1) {
                v3 = (struct s_140923740_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            } else {
                v3 = (void *)v2 + 72;
            }
            if (*(uint64_u *)&g_1424ffb28 != v3->f0x0_64) {
                v1 = 0;
                goto L_b8;
            }
        }
        if (this->f0x174_32 == 17) {
            v1 = 0;
        } else {
            sub_140933b10(this, 0, 0);
            v1 = 1;
        }
    }
L_b8:
    if (*(uint32_u *)&g_1423b8e04 == 0 && *(uint32_u *)&g_1422c20f4 == 0) {
        if ((int32_t)this->f0x68_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + this->f0x60_64);
                v7 = v6->f0x38_32;
                if (v7 == 1) {
                    sub_140911030(v6);
                } else if (v7 == 2) {
                    sub_1409111e0(v6);
                } else if (v7 == 3) {
                    sub_140911450(v6);
                } else if (v7 == 4) {
                    sub_140911780(v6);
                } else {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid number of texture coordinates") /* likely */;
                }
                v8 = v5 + 1;
                v4 = v4 + 8;
                v5 = v8;
            } while (v5 < (int32_t)this->f0x68_32);
        }
    }
    if (this->f0xf0_64 == 0 || v1 != 0 || this->f0x68_32 == 0) {
        if ((int32_t)sub_1403ab8b0(this) > 837 || this->f0xb8_32 != 2 || v1 != 0 || this->f0x68_32 == 0) goto L_b51;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        v9 = *(ptr_u *)this->f0x60_64;
        if ((int32_t)this->f0xc8_32 >= 1) {
            v10 = 0;
            v11 = NULL;
            v12 = 0;
            v13 = 0;
            do {
                v14 = (void *)this->f0xc0_64;
                v15 = *(uint32_u *)local_70;
                v16 = v15 + 1;
                *(uint32_u *)local_70 = v16;
                if (v16 > (int32_t)v10) {
                    v17 = (uint32_t)sub_1402d7bd0((uint32_t)v16, v10, 56);
                    *(uint32_u *)&local_70[4] = v17;
                    v11 = (void *)local_78;
                    if (v11 != NULL || v17 >= 1) {
                        v11 = (void *)sub_140324c10(v11, (uint32_t)(v17 * 56), 8) /* likely */;
                        local_78 = (uint64_t)v11;
                        v10 = *(uint32_u *)&local_70[4];
                    } else {
                        v10 = v17;
                    }
                }
                v18 = (int64_t)v15 * 56 + (uint64_t)v11;
                if (v18 != 0) {
                    v19 = (void *)v9->f0x90_64;
                    v20 = v9->f0x98_32;
                    v21 = v12 + (uint64_t)v14;
                    v22 = *(uint16_u *)(v21 + 4);
                    v23 = *(uint16_u *)(v21 + 2);
                    v24 = *(uint16_u *)v21;
                    v25 = *(uint16_u *)(v21 + 6);
                    *(uint16_u *)v18 = v24;
                    *(uint16_u *)(v18 + 2) = v23;
                    *(uint16_u *)(v18 + 4) = v22;
                    *(uint16_u *)(v18 + 6) = v25;
                    v26 = v20 * v24 + (uint64_t)v19;
                    v27 = (void *)(v18 + 20);
                    *(uint64_u *)v27 = *(uint64_u *)v26;
                    v28 = (void *)(v18 + 28);
                    *(uint32_u *)v28 = *(uint32_u *)(v26 + 8);
                    v29 = v23 * v20 + (uint64_t)v19;
                    v30 = (void *)(v18 + 32);
                    *(uint64_u *)v30 = *(uint64_u *)v29;
                    v31 = (void *)(v18 + 40);
                    *(uint32_u *)v31 = *(uint32_u *)(v29 + 8);
                    v32 = v22 * v20 + (uint64_t)v19;
                    v33 = (void *)(v18 + 44);
                    *(uint64_u *)v33 = *(uint64_u *)v32;
                    v34 = (void *)(v18 + 52);
                    *(uint32_u *)v34 = *(uint32_u *)(v32 + 8);
                    v35 = (*(float_u *)v31 + *(float_u *)v28 + *(float_u *)v34) * 0.33333334f;
                    v36 = (*(float_u *)(v18 + 36) + *(float_u *)(v18 + 24) + *(float_u *)(v18 + 48)) * 0.33333334f;
                    *(float_u *)(v18 + 8) = (*(float_u *)v30 + *(float_u *)v27 + *(float_u *)v33) * 0.33333334f;
                    *(float_u *)(v18 + 12) = v36;
                    *(float_u *)(v18 + 16) = v35;
                    v10 = *(uint32_u *)&local_70[4];
                    v11 = (void *)local_78;
                }
                v37 = v13 + 1;
                v12 = v12 + 8;
                v13 = v37;
            } while (v13 < (int32_t)this->f0xc8_32);
        }
        sub_1408f8ce0((void *)this + 176, &local_78);
        *(uint64_u *)local_70 = 0;
        v38 = local_78;
    } else {
        QueryPerformanceCounter(shadow_0) /* likely */;
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        v39 = *(ptr_u *)this->f0x60_64;
        v40 = (struct s_140923740_36 *)this->f0xf0_64;
        if ((int32_t)v40->f0x18_32 >= 1) {
            v41 = 0;
            v42 = NULL;
            v43 = 0;
            v44 = 0;
            do {
                v45 = (void *)v40->f0x10_64;
                v46 = *(uint32_u *)local_80;
                v47 = v46 + 1;
                *(uint32_u *)local_80 = v47;
                if (v47 > (int32_t)v41) {
                    v48 = (uint32_t)sub_1402d7bd0((uint32_t)v47, v41, 56);
                    *(uint32_u *)&local_80[4] = v48;
                    v42 = (void *)local_88;
                    if (v42 != NULL || v48 >= 1) {
                        v42 = (void *)sub_140324c10(v42, (uint32_t)(v48 * 56), 8) /* likely */;
                        local_88 = (uint64_t)v42;
                        v41 = *(uint32_u *)&local_80[4];
                    } else {
                        v41 = v48;
                    }
                }
                v49 = (int64_t)v46 * 56 + (uint64_t)v42;
                if (v49 != 0) {
                    v50 = (void *)v39->f0x90_64;
                    v51 = v39->f0x98_32;
                    v52 = v43 + (uint64_t)v45;
                    v53 = *(uint16_u *)(v52 + 4);
                    v54 = *(uint16_u *)(v52 + 2);
                    v55 = *(uint16_u *)v52;
                    v56 = *(uint16_u *)(v52 + 6);
                    *(uint16_u *)v49 = v55;
                    *(uint16_u *)(v49 + 2) = v54;
                    *(uint16_u *)(v49 + 4) = v53;
                    *(uint16_u *)(v49 + 6) = v56;
                    v57 = v51 * v55 + (uint64_t)v50;
                    v58 = (void *)(v49 + 20);
                    *(uint64_u *)v58 = *(uint64_u *)v57;
                    v59 = (void *)(v49 + 28);
                    *(uint32_u *)v59 = *(uint32_u *)(v57 + 8);
                    v60 = v54 * v51 + (uint64_t)v50;
                    v61 = (void *)(v49 + 32);
                    *(uint64_u *)v61 = *(uint64_u *)v60;
                    v62 = (void *)(v49 + 40);
                    *(uint32_u *)v62 = *(uint32_u *)(v60 + 8);
                    v63 = v53 * v51 + (uint64_t)v50;
                    v64 = (void *)(v49 + 44);
                    *(uint64_u *)v64 = *(uint64_u *)v63;
                    v65 = (void *)(v49 + 52);
                    *(uint32_u *)v65 = *(uint32_u *)(v63 + 8);
                    v66 = (*(float_u *)v62 + *(float_u *)v59 + *(float_u *)v65) * 0.33333334f;
                    v67 = (*(float_u *)(v49 + 36) + *(float_u *)(v49 + 24) + *(float_u *)(v49 + 48)) * 0.33333334f;
                    *(float_u *)(v49 + 8) = (*(float_u *)v61 + *(float_u *)v58 + *(float_u *)v64) * 0.33333334f;
                    *(float_u *)(v49 + 12) = v67;
                    *(float_u *)(v49 + 16) = v66;
                    v41 = *(uint32_u *)&local_80[4];
                    v42 = (void *)local_88;
                }
                v68 = v44 + 1;
                v40 = (struct s_140923740_36 *)this->f0xf0_64;
                v43 = v43 + 8;
                v44 = v68;
            } while (v44 < (int32_t)v40->f0x18_32);
        }
        sub_1408f8ce0((void *)this + 176, &local_88);
        *(uint64_u *)local_80 = 0;
        v38 = local_88;
    }
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
L_b51:
    v69 = (struct s_140923740_36 *)this->f0xf0_64;
    if (v69 != NULL) {
        v69->f0x18_64 = 0;
        v70 = v69->f0x10_64;
        if (v70 != 0) {
            sub_140324820(v70) /* likely */;
            v69->f0x10_64 = 0;
        }
        v69->f0x8_64 = 0;
        v71 = v69->f0x0_64;
        if (v71 != 0) {
            sub_140324820(v71) /* likely */;
            v69->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    this->f0xf0_64 = 0;
    if (*(uint32_u *)&g_1423b8e2c != 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        if (*(uint32_u *)&g_1423b8e18 != 0) {
            return;
        }
        this->vt->vf53_DumpTempAllocsToFile(this, 0x3cfdc, 0) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e18 == 0) {
        if (!((this->f0x10_32 >> 9) & 1)) {
            this->vt->vf78(this) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v72 = *(ptr_u *)&g_1423de418;
    if (v72 == NULL) {
        *(uint64_u *)&g_1423de418 = sub_140339580(u"Core");
        sub_14033a660();
        v72 = *(ptr_u *)&g_1423de418;
    }
    v73 = (struct s_140923740_37 *)sub_1403bd850(v72, 0xffffffffffffffff, u"StaticMeshLODElement", 0);
    if (v73 != NULL) {
        if ((*(uint8_t *)(v73->f0x50_64 + 488) & 0x10) == 0) {
            v73 = NULL;
        }
    }
    local_58 = (uint64_t)v73;
    local_48 = 1;
    if (v73 == NULL) {
        v74 = NULL;
    } else {
        v74 = (struct s_140923740_39 *)v73->f0x88_64;
        for (;;) {
            while (v74 != NULL) {
                if ((*(uint32_u *)(v74->f0x50_64 + 488) & 0x8000) != 0) goto break_b79;
                v74 = (struct s_140923740_39 *)v74->f0x60_64;
            }
            v73 = (struct s_140923740_37 *)VCALL(v73, 82)(v73) /* likely */;
            if (v73 == NULL) break;
            v74 = (struct s_140923740_39 *)v73->f0x88_64;
        }
    }
break_b79:
    local_58 = (uint64_t)v73;
    if (v74 == NULL) {
        return;
    }
    if (v74 == NULL) {
        local_88 = 0;
        *(uint32_u *)local_80 = 5;
        *(uint32_u *)&local_80[4] = 5;
        v75 = sub_140324c10(0, 10, 8) /* likely */;
        local_88 = v75;
        v76 = *(uint32_u *)local_80;
        if (v76 == 0) {
            v77 = v76;
            goto L_b88;
        }
        memcpy(v75, u"None", (int64_t)v76 << 1) /* likely */;
        v77 = *(uint32_u *)local_80;
        goto L_b88;
    }
L_b83:
    if (v74->f0x38_32 != -1) {
        sub_1403c4d50((void *)v74 + 72, &local_88);
        v77 = *(uint32_u *)local_80;
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 16;
        *(uint32_u *)&local_80[4] = 16;
        v78 = sub_140324c10(0, 32, 8) /* likely */;
        local_88 = v78;
        v79 = *(uint32_u *)local_80;
        if (v79 == 0) {
            v77 = v79;
        } else {
            memcpy(v78, u"<uninitialized>", (int64_t)v79 << 1) /* likely */;
            v77 = *(uint32_u *)local_80;
        }
    }
L_b88:
    v80 = _wcsicmp(v77 != 0 ? local_88 : (uint64_t)&g_141a682c0, u"bEnableCollision") /* likely */;
    *(uint64_u *)local_80 = 0;
    v81 = local_88;
    if (v81 != 0) {
        sub_140324820(v81) /* likely */;
        local_88 = 0;
    }
    if ((uint32_t)v80 == 0) {
        local_68 = 0;
        *(uint32_u *)local_60 = 12;
        *(uint32_u *)&local_60[4] = 12;
        v82 = (struct s_140923740_41 *)sub_140324c10(0, 24, 8) /* likely */;
        local_68 = (uint64_t)v82;
        *(uint64_u *)v82 = 0x70007300690044;
        *(uint64_u *)((void *)v82 + 8) = 0x4e00790061006c;
        v82->f0x10_64 = 0x65006d0061;
        v83 = (struct s_140339c60_0 *)sub_140338550(GetOutermost(v74));
        if ((uint32_t)sub_140339c60(v83, v74, v82) == 0) {
            sub_140338d40(v74);
            if ((uint32_t)sub_140331210(sub_140338d40(v74), v74, v83) != 0) {
                if ((uint32_t)sub_140339c60(v83, v74, v82) != 0) goto L_b98;
            }
            local_78 = 0;
            *(uint32_u *)local_70 = 26;
            *(uint32_u *)&local_70[4] = 26;
            v84 = sub_140324c10(0, 52, 8) /* likely */;
            local_78 = v84;
            v85 = *(uint32_u *)local_70;
            if (v85 != 0) {
                memcpy(v84, u"Enable Per Poly Collision", (int64_t)v85 << 1) /* likely */;
            }
            sub_140346a20(sub_140338550(GetOutermost(v74)), v74, v82, &local_78);
            *(uint64_u *)local_70 = 0;
            v86 = local_78;
            if (v86 != 0) {
                sub_140324820(v86) /* likely */;
                local_78 = 0;
            }
        }
    L_b98:
        *(uint64_u *)local_60 = 0;
        if (v82 != NULL) {
            sub_140324820(v82) /* likely */;
            local_68 = 0;
        }
    }
    local_50 = v74->f0x60_64;
    sub_14030bc60(&local_58);
    v74 = (struct s_140923740_39 *)local_50;
    if (v74 != NULL) goto L_b83;
    return;
}
