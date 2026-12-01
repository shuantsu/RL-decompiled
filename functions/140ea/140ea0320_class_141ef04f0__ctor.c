/* class_141ef04f0::class_141ef04f0 @ 0x140ea0320
 * name: class_141ef04f0::class_141ef04f0 (vtable); C name class_141ef04f0__ctor
 * 1318 bytes, 76 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7c00, unwind sub_1419f7c10
 * calls:
 *   0x140ea040c sub_1402d7bd0
 *   0x140ea042e sub_140324c10
 *   0x140ea047f sub_14030f2f0
 *   0x140ea049d sub_1402d7bd0
 *   0x140ea04be sub_140324c10
 *   0x140ea05b0 sub_140f4a1e0
 *   0x140ea05dc sub_140f47c50
 *   0x140ea0622 sub_1402d7bd0
 *   0x140ea0643 sub_140324c10
 *   0x140ea0689 sub_14030f2f0
 *   0x140ea06a7 sub_1402d7bd0
 *   0x140ea06c8 sub_140324c10
 *   0x140ea0749 sub_1402d7bd0
 *   0x140ea076a sub_140324c10
 *   0x140ea0786 sub_140ebb730
 * structure: 45 ifs, 0 switches, 10 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef04f0 g_141ef04f0 stored
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * constructor candidate of class_141ef04f0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ef04f0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0x10_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x48_64, f0x50_32, f0x50_64, f0x54_32, f0x58_64, f0x60_32, … (29 in all) */

struct s_140ea0320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140ea0320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_32) == 736, "");

struct s_140ea0320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1240];
    uint64_t f0x4d8_64; /* pointer */
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_33) == 1252, "");

struct s_140ea0320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14030f2f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_34) == 152, "");

struct s_14030f2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ea0320_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_35) == 10, "");

struct s_140ea0320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_36) == 132, "");

struct s_140ea0320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_37) == 1228, "");

struct s_140ea0320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ea0320_39 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[375];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[104];
    uint8_t f0x2e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_38) == 737, "");

struct s_140ea0320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ea0320_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_39) == 136, "");

struct s_140ea0320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_40) == 132, "");

struct s_140ea0320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0320_41) == 1228, "");

// 0x140ea0320 class_141ef04f0__ctor (1318 bytes)
// likely: the result (heuristic)
struct class_141ef04f0 *class_141ef04f0__ctor(struct class_141ef04f0 *this, uint64_t a2)
{
    struct s_140ea0320_33 *v1;
    void *v2, *v3, *v24, *v60;
    struct s_140ea0320_34 *v4;
    int32_t v5, v6, v7, v15, v16, v17, v18, v28, v29, v30, v35, v36, v37, v38, v44, v45, v46, v47, v52,
        v53, v54, v55, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint64_t v8, v9, v10, v13, v19, v20, v21, v31, v33, v39, v40, v42, v48, v49, v50, v56, v57;
    struct s_14030f2f0_0 *v11;
    struct s_140ea0320_35 *v12, *v41;
    uint16_t v14, v22, v43, v51;
    struct s_140ea0320_36 *v23;
    struct s_140ea0320_37 *v25;
    uint32_t v26, v58, v62;
    struct s_140ea0320_38 *v27;
    struct s_140ea0320_39 *v32, *v34;
    struct s_140ea0320_40 *v59;
    struct s_140ea0320_41 *v61;

    this->vt = (void *)&g_141ef04f0;
    this->f0x8_16 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = a2;
    this->f0x28_64 = a2;
    this->f0x30_64 = 1;
    this->f0x38_64 = a2;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0x98_64 = 0;
    v1 = *(ptr_u *)(this->f0x20_64 + 728);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x4d8_64;
        v3 = v2 + ((int64_t)(int32_t)v1->f0x4e0_32 << 3);
        while (v2 != v3) {
            v4 = *(ptr_u *)v2;
            v5 = this->f0x50_32;
            v6 = v5 + 1;
            this->f0x50_32 = v6;
            v7 = this->f0x54_32;
            if (v6 > v7) {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 24);
                this->f0x54_32 = v8;
                v9 = this->f0x48_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    this->f0x48_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 3, 8) /* likely */;
                }
            }
            v10 = this->f0x48_64 + (int64_t)v5 * 24;
            if (v10 == 0) goto continue_b17;
            v11 = (struct s_14030f2f0_0 *)v4->f0x90_64;
            v12 = (struct s_140ea0320_35 *)this->f0x10_64;
            v13 = ((int64_t)(int32_t)this->f0x18_32 << 4) + (uint64_t)v12;
            while ((uint64_t)v12 != v13) {
                if (v12->f0x0_64 == (uint64_t)v11) {
                    v14 = v12->f0x8_16;
                    goto L_b16;
                }
                v12 = (void *)v12 + 16;
            }
            sub_14030f2f0(v11, this);
            v15 = this->f0x18_32;
            v16 = v15 + 1;
            this->f0x18_32 = v16;
            v17 = this->f0x1c_32;
            if (v16 > v17) {
                v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 16);
                this->f0x1c_32 = v18;
                v19 = this->f0x10_64;
                if (v19 != 0 || v18 >= 1) {
                    this->f0x10_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
                }
            }
            v20 = (int64_t)v15 << 4;
            *(uint128_u *)(this->f0x10_64 + v20) = 0;
            v21 = this->f0x10_64 + v20;
            *(ptr_u *)v21 = v11;
            this->f0x8_16 = this->f0x8_16 + 1;
            v22 = this->f0x8_16;
            *(uint16_u *)(v21 + 8) = v22;
            v14 = v22;
        L_b16:
            *(uint64_u *)v10 = v4->f0x90_64;
            *(uint32_u *)(v10 + 8) = v14;
            *(ptr_u *)(v10 + 16) = v4;
        continue_b17:
            v2 = v2 + 8;
        }
    }
    v23 = *(ptr_u *)&g_1424ffc98;
    v24 = (void *)v23->f0x78_64;
    v25 = *(ptr_u *)v24;
    v26 = *(uint32_u *)&g_1423c1738;
    v27 = NULL;
    v28 = v25->f0x1f4_32 - 1;
    v29 = v25->f0x68_32;
    v30 = 0;
    for (;;) {
        if (v27 != NULL) {
            for (;;) {
                v31 = sub_140f4a1e0();
                if (v31 != 0) {
                    v32 = (struct s_140ea0320_39 *)v27->f0x50_64;
                    while (v32 != NULL) {
                        if ((uint64_t)v32 == v31) goto L_140ea071d;
                        v32 = (struct s_140ea0320_39 *)v32->f0x80_64;
                    }
                    v33 = sub_140f47c50();
                    if (v33 != 0) {
                        v34 = (struct s_140ea0320_39 *)v27->f0x50_64;
                        if (v34 == NULL) goto L_b63;
                        while ((uint64_t)v34 != v33) {
                            v34 = (struct s_140ea0320_39 *)v34->f0x80_64;
                            if (v34 == NULL) goto L_b63;
                        }
                    }
                    v35 = this->f0x70_32;
                    v36 = v35 + 1;
                    this->f0x70_32 = v36;
                    v37 = this->f0x74_32;
                    if (v36 > v37) {
                        v38 = (uint32_t)sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 32);
                        this->f0x74_32 = v38;
                        v39 = this->f0x68_64;
                        if (v39 != 0 || v38 >= 1) {
                            this->f0x68_64 = sub_140324c10(v39, (uint32_t)(v38 << 5), 8) /* likely */;
                        }
                    }
                    v40 = ((int64_t)v35 << 5) + this->f0x68_64;
                    if (v40 == 0) goto L_b63;
                    v41 = (struct s_140ea0320_35 *)this->f0x10_64;
                    v42 = ((int64_t)(int32_t)this->f0x18_32 << 4) + (uint64_t)v41;
                    while ((uint64_t)v41 != v42) {
                        if (v41->f0x0_64 == (uint64_t)v27) {
                            v43 = v41->f0x8_16;
                            goto L_b53;
                        }
                        v41 = (void *)v41 + 16;
                    }
                    sub_14030f2f0(v27, this);
                    v44 = this->f0x18_32;
                    v45 = v44 + 1;
                    this->f0x18_32 = v45;
                    v46 = this->f0x1c_32;
                    if (v45 > v46) {
                        v47 = (uint32_t)sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 16);
                        this->f0x1c_32 = v47;
                        v48 = this->f0x10_64;
                        if (v48 != 0 || v47 >= 1) {
                            this->f0x10_64 = sub_140324c10(v48, (uint32_t)(v47 << 4), 8) /* likely */;
                        }
                    }
                    v49 = (int64_t)v44 << 4;
                    *(uint128_u *)(this->f0x10_64 + v49) = 0;
                    v50 = this->f0x10_64 + v49;
                    *(ptr_u *)v50 = v27;
                    this->f0x8_16 = this->f0x8_16 + 1;
                    v51 = this->f0x8_16;
                    *(uint16_u *)(v50 + 8) = v51;
                    v43 = v51;
                L_b53:
                    *(ptr_u *)v40 = v27;
                    *(uint32_u *)(v40 + 8) = v43;
                    *(ptr_u *)(v40 + 16) = v27;
                    *(uint8_t *)(v40 + 24) = v27->f0x2e0_8;
                    goto L_b63;
                }
            L_140ea071d:
                if ((v27->f0xf8_8 & 2) == 0 && v27->f0x270_64 != 0) {
                    v52 = this->f0x60_32;
                    v53 = v52 + 1;
                    this->f0x60_32 = v53;
                    v54 = this->f0x64_32;
                    if (v53 > v54) {
                        v55 = (uint32_t)sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 32);
                        this->f0x64_32 = v55;
                        v56 = this->f0x58_64;
                        if (v56 != 0 || v55 >= 1) {
                            this->f0x58_64 = sub_140324c10(v56, (uint32_t)(v55 << 5), 8) /* likely */;
                        }
                    }
                    v57 = ((int64_t)v52 << 5) + this->f0x58_64;
                    if (v57 != 0) {
                        v58 = (uint16_t)sub_140ebb730(this, v27);
                        *(ptr_u *)v57 = v27;
                        *(uint32_u *)(v57 + 8) = v58;
                        *(ptr_u *)(v57 + 16) = v27;
                        *(uint32_u *)(v57 + 24) = 0;
                    }
                }
            L_b63:
                v59 = *(ptr_u *)&g_1424ffc98;
                v60 = (void *)v59->f0x78_64;
                v61 = *(ptr_u *)(v60 + ((int64_t)v30 << 3));
                v62 = *(uint32_u *)&g_1423c1738;
                v27 = NULL;
                v63 = v61->f0x68_32;
                while (v27 == NULL) {
                    for (;;) {
                        if (v61->f0x4c8_32 == 0 || v62 != 0) {
                            v64 = v28 + 1;
                            if (v64 < v63) {
                                v28 = v64;
                                goto L_b72;
                            }
                            v28 = v64;
                        }
                        v65 = v30 + 1;
                        if (v65 >= (int32_t)v59->f0x80_32) {
                            return this;
                        }
                        v61 = *(ptr_u *)(v60 + ((int64_t)v65 << 3));
                        v66 = v61->f0x68_32;
                        if (v61->f0x4c8_32 != 0 && v62 == 0) {
                            v63 = v66;
                            v30 = v65;
                            break;
                        }
                        v67 = v61->f0x1f4_32;
                        if (v67 >= v66) {
                            v63 = v66;
                            v30 = v65;
                            v28 = v67;
                            break;
                        }
                        v28 = v67;
                        v63 = v66;
                        v30 = v65;
                    L_b72:
                        v27 = *(ptr_u *)(v61->f0x60_64 + ((int64_t)v28 << 3));
                        if (v27 != NULL && (v27->f0xf8_8 & 1) == 0) break;
                        v27 = NULL;
                    }
                }
            }
        }
        for (;;) {
            if (v25->f0x4c8_32 == 0 || v26 != 0) {
                v68 = v28 + 1;
                if (v68 < v29) {
                    v28 = v68;
                    goto L_b27;
                }
                v28 = v68;
            }
            v69 = v30 + 1;
            if (v69 >= (int32_t)v23->f0x80_32) {
                return this;
            }
            v25 = *(ptr_u *)(v24 + ((int64_t)v69 << 3));
            v70 = v25->f0x68_32;
            if (v25->f0x4c8_32 != 0 && v26 == 0) {
                v29 = v70;
                v30 = v69;
                break;
            }
            v71 = v25->f0x1f4_32;
            if (v71 >= v70) {
                v28 = v71;
                v29 = v70;
                v30 = v69;
                break;
            }
            v28 = v71;
            v29 = v70;
            v30 = v69;
        L_b27:
            v27 = *(ptr_u *)(v25->f0x60_64 + ((int64_t)v28 << 3));
            if (v27 != NULL && (v27->f0xf8_8 & 1) == 0) break;
            v27 = NULL;
        }
    }
}
