/* class_141e3f268::vf76 @ 0x140db5920
 * name: class_141e3f268::vf76 (vtable); C name class_141e3f268__vf76
 * 2655 bytes, 110 blocks, 617 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f54c0, unwind sub_1419f54f0, unwind sub_1419f5500
 * calls:
 *   0x140db59ae (indirect)
 *   0x140db59f1 sub_140db8ad0
 *   0x140db5a9a (indirect)
 *   0x140db5acc (indirect)
 *   0x140db5afd sub_1403963c0
 *   0x140db5b10 sub_1403963c0
 *   0x140db5b19 sub_140db4a80
 *   0x140db5b55 (indirect)
 *   0x140db5b6a QueryPerformanceCounter (import)
 *   0x140db5bd8 sub_1403963c0
 *   0x140db5bfb sub_1403963c0
 *   0x140db5c0e sub_1403963c0
 *   0x140db5c30 sub_1403963c0
 *   0x140db5c43 sub_1403963c0
 *   0x140db5c60 sub_1403963c0
 *   0x140db5c70 sub_140db4a80
 *   0x140db5c91 sub_1403963c0
 *   0x140db5ca4 sub_1403963c0
 *   0x140db5cb7 sub_1403963c0
 *   0x140db5cc0 sub_140db4a80
 *   0x140db5cd3 sub_1403963c0
 *   0x140db5ce6 sub_1403963c0
 *   0x140db5cf9 sub_1403963c0
 *   0x140db5d26 (indirect)
 *   0x140db5d3b sub_140db52f0
 *   0x140db5d60 sub_140dbd450
 *   0x140db5d80 sub_1402d7bd0
 *   0x140db5da1 sub_140324c10
 *   0x140db5dd4 (indirect)
 *   0x140db5ddf (indirect)
 *   0x140db5df2 (indirect)
 *   0x140db5dfa class_141b7b258::~class_141b7b258
 *   0x140db5e03 class_141b7b258::~class_141b7b258
 *   0x140db5e0b sub_14048f030
 *   0x140db5e19 sub_1417096b8
 *   0x140db5e4f (indirect)
 *   0x140db5e7b (indirect)
 *   0x140db5e93 (indirect)
 *   0x140db5eb3 (indirect)
 *   0x140db5ed0 (indirect)
 *   0x140db5f0a (indirect)
 *   0x140db5f23 (indirect)
 *   0x140db5f3f (indirect)
 *   0x140db5f5b (indirect)
 *   0x140db5fdd (indirect)
 *   0x140db5ff5 (indirect)
 *   0x140db6034 (indirect)
 *   0x140db6056 (indirect)
 *   0x140db606e (indirect)
 *   0x140db607c sub_140dbafc0
 *   0x140db609a sub_140dc1e80
 *   0x140db60c1 (indirect)
 *   0x140db60d7 sub_140dc1e80
 *   0x140db60e0 QueryPerformanceCounter (import)
 *   0x140db6167 sub_140db52f0
 *   0x140db6199 sub_14038f5c0
 *   0x140db6223 (indirect)
 *   0x140db622e (indirect)
 *   0x140db6273 (indirect)
 *   0x140db62b3 (indirect)
 *   0x140db62e1 sub_140324c10
 *   0x140db6301 (indirect)
 *   0x140db6338 (indirect)
 *   0x140db6355 __security_check_cookie
 * structure: 63 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e3cca8 u"SCREENSHOT"
 *   0x141e3ccc0 u"************************************************************..."
 *   0x141e3cd60 u"********** Hitch detected on CPU, frametime = %6.1fms"
 *   0x141e3cdd0 u"************************************************************..."
 *   0x141e3ce80 u"********** GPU Frame: Current - %d"
 *   0x141e3ced0 u"********** GPU Frame: Current"
 *   0x141e3cf10 u"************************************************************..."
 *   0x141e3cfb0 u"********** End Hitch GPU Profile"
 *   0x141e3d000 u"************************************************************..."
 *   0x141e3d0a0 u"SCREENSHOT"
 * globals:
 *   0x141e3cca0 g_141e3cca0 arg
 *   0x141e3cca4 g_141e3cca4 arg
 *   0x141e3ce70 g_141e3ce70 arg
 *   0x141e3ce74 g_141e3ce74 arg
 *   0x141e3cec8 g_141e3cec8 arg
 *   0x141e3cecc g_141e3cecc arg
 *   0x141e3f118 g_141e3f118 stored
 *   0x141e3f168 g_141e3f168 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c20b8 g_1422c20b8 read 4
 *   0x1422cf560 g_1422cf560 read|write 4
 *   0x1422cf564 g_1422cf564 read 4
 *   0x1422cf568 g_1422cf568 write 4
 *   0x1423842f8 g_1423842f8 read|write 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   (8 more)
 * class: class_141e3f268 (slot 76, overrides _purecall) [likely]
 * vtable slots:
 *   slot 76 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf76(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0x80_64, f0x88_32, f0x8c_32, f0x90_32, f0xa8_64, f0xc0_64, f0xc8_32, f0xf4_32, f0x120_64, … (34 in all) */

struct s_140db5920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_32) == 176, "");

struct s_140db5920_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* struct class_2721 * */
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64; /* pointer */
            uint64_t f0x58_64; /* pointer */
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64; /* pointer */
            uint64_t f0x98_64; /* struct class_2721 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_33) == 160, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140db5920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140db5920_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_34) == 1912, "");

struct s_140db5920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_35) == 112, "");

struct s_140db4a80_0; /* likely: accessed elsewhere (types.h) */

struct s_140db5920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140db5920_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_36) == 1912, "");

struct s_140db5920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_37) == 112, "");

struct s_140db5920_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_38) == 12, "");

struct s_140db5920_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_39) == 12, "");

struct s_140db5920_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_40) == 176, "");

struct s_140db5920_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_41) == 12, "");

struct s_140db5920_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5920_42) == 12, "");

// 0x140db5920 class_141e3f268__vf76 (2655 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141e3f268__vf76(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v36, v38, v44, v50, v53, v55, v61, v62, v64, v69, v73;
    void *v3, *v14, *v18, *v34, *v39, *v40, *v41, *v43, *v45, *v47, *v48, *v49, *v51, *v52, *v54, *v56,
        *v57, *v58, *v60, *v74, *v76;
    uint64_t v4, v7, v10, v15, v21, v23, v26, v30, v31, v42, v46, v59, v70;
    int32_t v5, v6, v16, v17, v22, v24, v27, v28, v29, v66, v75;
    double v8, v11, v12, v19, v20;
    uint128_t v9;
    struct s_140db5920_33 *v13, *v33, *v65;
    struct s_140db5920_37 *v25;
    struct s_140db5920_35 *v32;
    struct s_140db5920_38 *v35;
    struct s_140db5920_39 *v37;
    bool v63;
    int64_t v67, v71;
    struct s_140db5920_42 *v68;
    struct s_140db5920_41 *v72;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = *(uint32_u *)&g_1422c20b8;
    if (v1 != 1) {
        v2 = v1;
    } else {
        if (*(uint32_u *)&g_1425103dc == 0) {
            *(uint32_u *)&g_1424f34c4 = 0;
            goto L_b14;
        }
        if (this->f0x180_32 == 0) {
            v2 = v1;
        } else {
            v3 = *(ptr_u *)(this->f0x158_64 + 168);
            v4 = (int32_t)this->f0x164_32;
            VCALL(v3, 28)(v3, *(uint64_u *)(this->f0x178_64 + (v4 << 3)), v4) /* likely */;
            v5 = this->f0x160_32;
            v6 = this->f0x168_32 + 1;
            this->f0x168_32 = v6 <= v5 ? v6 : v5;
            this->f0x180_32 = 0;
            v2 = *(uint32_u *)&g_1422c20b8;
        }
    }
    if (*(uint32_u *)&g_1425103dc == 0) {
        *(uint32_u *)&g_1424f34c4 = 0;
    } else if (v2 != 1) {
        *(uint32_u *)&g_1424f34c4 = 0;
    } else {
        v7 = sub_140db8ad0((void *)this + 304, 0);
        if ((int64_t)v7 < 0) {
            v8 = (double)(int64_t)((v7 >> 1) | ((uint32_t)v7 & 1));
            v9 = (uint128_t)as_u64(v8 + v8);
        } else {
            v9 = (uint128_t)as_u64((double)(int64_t)v7);
        }
        v10 = *(uint64_u *)&g_1425103e0;
        if ((int64_t)v10 < 0) {
            v11 = (double)(int64_t)((v10 >> 1) | ((uint32_t)v10 & 1));
            v12 = v11 + v11;
        } else {
            v12 = (double)(int64_t)v10;
        }
        *(uint32_u *)&g_1424f34c4 = f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2(insert128(v9, as_u64(as_f64((uint64_t)v9) / v12 / *(double_u *)&g_1423b0cf8), 0, 64))));
    }
L_b14:
    v13 = (struct s_140db5920_33 *)this->f0x58_64;
    if (v13 != NULL) {
        if (*(uint32_u *)&g_1425103dc != 0) {
            if (v13->f0x60_32 != 0) {
                v14 = *(ptr_u *)(v13->f0x38_64 + 168);
                v15 = (int32_t)v13->f0x44_32;
                VCALL(v14, 28)(v14, *(uint64_u *)(v13->f0x58_64 + (v15 << 3)), v15) /* likely */;
                v16 = v13->f0x40_32;
                v17 = v13->f0x48_32 + 1;
                v13->f0x48_32 = v17 <= v16 ? v17 : v16;
                v13->f0x60_32 = 0;
            }
        }
        v18 = *(ptr_u *)(v13->f0x98_64 + 168);
        VCALL(v18, 28)(v18, v13->f0x90_64) /* likely */;
    }
    if (this->f0x6c_32 == 0) {
        if (this->f0x70_32 != 0) {
            QueryPerformanceCounter(local_c8) /* likely */;
            v19 = (double)*(int64_u *)local_c8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            if (this->f0x68_32 == 0) {
                *(double_u *)&g_1423842f8 = v19;
            } else {
                v20 = *(double_u *)&g_1423842f8;
                v21 = v_fconvert64to32x2((uint128_t)as_u64(v19 - v20));
                if (as_f32((uint32_t)v21) > 0.1f) {
                    if (v20 > 0.0) {
                        if (this->f0x58_64 == 0) {
                            *(double_u *)&g_1423842f8 = v19;
                            goto L_b43;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"*******************************************************************************") /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"********** Hitch detected on CPU, frametime = %6.1fms", (uint64_t)v_fconvert32to64x2((uint64_t)insert128((uint128_t)v21, as_u32(as_f32((uint32_t)v21) * 1000.0f), 0, 32))) /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"*******************************************************************************") /* likely */;
                        if ((int32_t)this->f0x88_32 >= 1) {
                            v22 = 0;
                            v23 = 0;
                            do {
                                sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3ce70) /* likely */;
                                sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3ce74) /* likely */;
                                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"********** GPU Frame: Current - %d", this->f0x88_32 - v22) /* likely */;
                                sub_140db4a80(*(uint64_u *)(v23 + this->f0x80_64));
                                v24 = v22 + 1;
                                v22 = v24;
                                v23 = v23 + 8;
                            } while (v22 < (int32_t)this->f0x88_32);
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3cec8) /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3cecc) /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"********** GPU Frame: Current") /* likely */;
                        sub_140db4a80(this->f0x58_64);
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"*******************************************************************************") /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"********** End Hitch GPU Profile") /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"*******************************************************************************") /* likely */;
                        v25 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
                        if (v25 != NULL) {
                            VCALL(&v25->f0x68_64, 0)((void *)v25 + 104, u"SCREENSHOT", *(uint64_u *)&g_1422b1420) /* likely */;
                        }
                        this->f0x90_32 = 5;
                        sub_140db52f0((void *)this + 128, 0);
                        *(double_u *)&g_1423842f8 = v19;
                        goto L_b43;
                    }
                }
                if (this->f0x58_64 == 0) {
                    *(double_u *)&g_1423842f8 = v19;
                } else {
                    if ((int32_t)this->f0x88_32 >= 4) {
                        sub_140dbd450((void *)this + 128, 0, 1);
                    }
                    v26 = this->f0x58_64;
                    v27 = this->f0x88_32;
                    v28 = v27 + 1;
                    this->f0x88_32 = v28;
                    v29 = this->f0x8c_32;
                    if (v28 > v29) {
                        v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
                        this->f0x8c_32 = v30;
                        v31 = this->f0x80_64;
                        if (v31 != 0 || (int32_t)v30 >= 1) {
                            this->f0x80_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(this->f0x80_64 + ((int64_t)v27 << 3)) = v26;
                    this->f0x58_64 = 0;
                    *(double_u *)&g_1423842f8 = v19;
                }
            }
        }
    } else if (this->f0x68_32 != 0) {
        *(uint32_u *)&g_1423c1784 = this->f0x78_32;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3cca0) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3cca4) /* likely */;
        sub_140db4a80(this->f0x58_64);
        *(uint32_u *)&g_1424f69ec = 0;
        this->f0x6c_32 = 0;
        v32 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
        if (v32 != NULL) {
            VCALL(&v32->f0x68_64, 0)((void *)v32 + 104, u"SCREENSHOT", *(uint64_u *)&g_1422b1420) /* likely */;
        }
    }
L_b43:
    this->f0x68_32 = 0;
    v33 = (struct s_140db5920_33 *)this->f0x58_64;
    if (v33 != NULL) {
        VCALL(&v33->f0x10_64, 7)((void *)v33 + 16) /* likely */;
        VCALL(&v33->f0x68_64, 7)((void *)v33 + 104) /* likely */;
        v34 = (void *)v33->f0x90_64;
        if (v34 != NULL) {
            VCALL(v34, 2)(v34) /* likely */;
        }
        class_141b7b258__dtor((struct class_141b7b258 *)&v33->f0x68_64);
        class_141b7b258__dtor((struct class_141b7b258 *)&v33->f0x10_64);
        sub_14048f030(v33);
        sub_14038f780();
    }
    this->f0x58_64 = 0;
    v35 = (struct s_140db5920_38 *)this->f0xc0_64;
    if (v35 != NULL) {
        this->f0xc0_64 = 0;
        v36 = v35->f0x8_32;
        v35->f0x8_32 = v36 - 1;
        if (v36 == 1) {
            VCALL(v35, 0)(v35, 1) /* likely */;
        }
    }
    v37 = (struct s_140db5920_39 *)this->f0x3c0_64;
    if (v37 != NULL) {
        this->f0x3c0_64 = 0;
        v38 = v37->f0x8_32;
        v37->f0x8_32 = v38 - 1;
        if (v38 == 1) {
            VCALL(v37, 0)(v37, 1) /* likely */;
        }
    }
    v39 = (void *)this->f0x3b8_64;
    if (v39 != NULL) {
        this->f0x3b8_64 = 0;
        VCALL(v39, 2)(v39) /* likely */;
    }
    this->f0x3c8_32 = 0;
    v40 = (void *)this->f0x378_64;
    if (v40 != NULL) {
        this->f0x378_64 = 0;
        VCALL(v40, 2)(v40) /* likely */;
    }
    v41 = (void *)this + 896;
    v42 = 7;
    do {
        v43 = *(ptr_u *)v41;
        if (v43 != NULL) {
            *(uint64_u *)v41 = 0;
            VCALL(v43, 2)(v43) /* likely */;
        }
        v41 = v41 + 8;
        v42 = v42 - 1;
    } while (v42 != 0);
    this->f0xf4_32 = 0;
    v44 = 0;
    do {
        *(uint64_u *)local_c8 = 0;
        v45 = (void *)this->f0xa8_64;
        v46 = v44;
        VCALL(v45, 8)(v45, v46, 1, local_c8) /* likely */;
        v47 = (void *)this->f0xa8_64;
        VCALL(v47, 25)(v47, v46, 1, local_c8) /* likely */;
        v48 = (void *)this->f0xa8_64;
        VCALL(v48, 59)(v48, v46, 1, local_c8) /* likely */;
        v49 = (void *)this->f0xa8_64;
        VCALL(v49, 63)(v49, v46, 1, local_c8) /* likely */;
        v50 = v44 + 1;
        v44 = v50;
    } while (v44 < 128);
    local_a8 = this->f0x378_64;
    local_a0 = this->f0x380_64;
    local_98 = this->f0x388_64;
    local_90 = this->f0x390_64;
    local_88 = this->f0x398_64;
    local_80 = this->f0x3a0_64;
    local_78 = this->f0x3a8_64;
    local_70 = this->f0x3b0_64;
    v51 = (void *)this->f0xa8_64;
    VCALL(v51, 33)(v51, 8, &local_a8, this->f0x3b8_64) /* likely */;
    v52 = (void *)this->f0xa8_64;
    VCALL(v52, 11)(v52, 0, 0, 0) /* likely */;
    v53 = 0;
    do {
        *(uint64_u *)local_c0 = 0;
        *(uint32_u *)local_c8 = 0;
        local_b8 = 0;
        v54 = (void *)this->f0xa8_64;
        VCALL(v54, 18)(v54, v53, 1, local_c0, local_c8, &local_b8, 0) /* likely */;
        v55 = v53 + 1;
        v53 = v55;
    } while (v53 < 16);
    v56 = (void *)this->f0xa8_64;
    VCALL(v56, 19)(v56, 0, 57, 0) /* likely */;
    v57 = (void *)this->f0xa8_64;
    VCALL(v57, 9)(v57, 0, 0, 0) /* likely */;
    if (a3 != 0) {
        sub_140dbafc0(a2 == NULL ? 0 : (uint64_t)a2 - 16, a4) /* likely */;
    }
    if (*(uint32_u *)&g_1422c20b8 == 1 && this->f0xc8_32 == 0) {
        v58 = (void *)this + 248;
        sub_140dc1e80(v58);
        v59 = this->f0x128_64;
        if (v59 != 0) {
            v60 = *(ptr_u *)(this->f0x120_64 + 168);
            if (v60 != NULL) {
                VCALL(v60, 28)(v60, v59) /* likely */;
            }
        }
        if (*(uint32_u *)&g_1422cf560 != 0) {
            sub_140dc1e80(v58);
            QueryPerformanceCounter(local_c0) /* likely */;
            *(uint32_u *)&g_1422cf568 = *(uint32_u *)local_c0 - *(uint32_u *)&g_1422cf564;
            *(uint32_u *)&g_1422cf560 = 0;
        }
    }
    this->f0x60_64 = 0;
    this->f0x6c_32 = *(uint32_u *)&g_1424f69ec;
    v61 = *(uint32_u *)&g_1424f69ec;
    v62 = *(uint32_u *)&g_1424f69f0;
    this->f0x70_32 = v62;
    v63 = v62 == 0;
    if (v63) {
        if (v61 != 0) {
            this->f0x78_32 = *(uint32_u *)&g_1423c1784;
            goto L_140db6183;
        }
    } else {
        this->f0x6c_32 = 0;
    }
    if (this->f0x74_32 != 0) {
        if (v62 == 0) goto L_140db6154;
    } else {
        if (v63) goto L_140db6154;
        this->f0x78_32 = *(uint32_u *)&g_1423c1784;
    }
    v64 = this->f0x90_32;
    if (v64 != 0) {
        this->f0x90_32 = v64 - 1;
        this->f0x74_32 = this->f0x70_32;
        return;
    }
L_140db6183:
    *(uint32_u *)&g_1423c1784 = 1;
    this->f0x68_32 = 1;
    v65 = (struct s_140db5920_33 *)sub_14038f5c0(160) /* likely */;
    *(ptr_u *)local_c0 = v65;
    if (v65 != NULL) {
        v65->f0x0_64 = 0;
        v65->f0x8_64 = 0;
        v65->f0x20_64 = 0;
        v65->f0x28_64 = 0;
        v65->f0x30_32 = v65->f0x30_32 & 0xfffffffe;
        v65->f0x10_64 = (uint64_t)&g_141e3f118;
        v65->f0x38_64 = (uint64_t)this;
        v65->f0x40_32 = 1;
        v65->f0x44_32 = 0xffffffff;
        v65->f0x48_32 = 0;
        v65->f0x50_64 = 0;
        v65->f0x58_64 = 0;
        v65->f0x60_32 = 0;
        v65->f0x78_64 = 0;
        v65->f0x80_64 = 0;
        v65->f0x88_32 = v65->f0x88_32 & 0xfffffffe;
        v65->f0x68_64 = (uint64_t)&g_141e3f168;
        v65->f0x90_64 = 0;
        v65->f0x98_64 = (uint64_t)this;
        VCALL(&v65->f0x10_64, 6)((void *)v65 + 16) /* likely */;
        VCALL(&v65->f0x68_64, 6)((void *)v65 + 104) /* likely */;
    }
    this->f0x58_64 = (uint64_t)v65;
    v66 = v65->f0x8_32;
    if ((int32_t)v65->f0xc_32 < 0) {
        if (v66 >= 1) {
            v67 = 0;
            do {
                v68 = *(ptr_u *)(v65->f0x0_64 + (v67 << 3));
                if (v68 == NULL) goto continue_b102;
                v69 = v68->f0x8_32;
                v68->f0x8_32 = v69 - 1;
                if (v69 == 1) {
                    VCALL(v68, 0)(v68, 1) /* likely */;
                }
            continue_b102:
                v67 = v67 + 1;
            } while (v67 < v66);
        }
        v65->f0x8_32 = 0;
        if (v65->f0xc_32 != 0) {
            v65->f0xc_32 = 0;
            v70 = v65->f0x0_64;
            if (v70 != 0) {
                v65->f0x0_64 = sub_140324c10(v70, 0, 8) /* likely */;
            }
        }
    } else {
        if (v66 >= 1) {
            v71 = 0;
            do {
                v72 = *(ptr_u *)(v65->f0x0_64 + (v71 << 3));
                if (v72 == NULL) goto continue_b95;
                v73 = v72->f0x8_32;
                v72->f0x8_32 = v73 - 1;
                if (v73 == 1) {
                    VCALL(v72, 0)(v72, 1) /* likely */;
                }
            continue_b95:
                v71 = v71 + 1;
            } while (v71 < v66);
        }
        v65->f0x8_32 = 0;
    }
    v74 = *(ptr_u *)(v65->f0x98_64 + 168);
    VCALL(v74, 27)(v74, v65->f0x90_64) /* likely */;
    if (*(uint32_u *)&g_1425103dc == 0) {
        this->f0x74_32 = this->f0x70_32;
        return;
    }
    if (v65->f0x60_32 != 0) {
        this->f0x74_32 = this->f0x70_32;
        return;
    }
    v75 = (int32_t)(v65->f0x44_32 + 1) % (int32_t)v65->f0x40_32;
    v76 = *(ptr_u *)(v65->f0x38_64 + 168);
    VCALL(v76, 28)(v76, *(uint64_u *)(v65->f0x50_64 + ((int64_t)v75 << 3))) /* likely */;
    v65->f0x44_32 = v75;
    v65->f0x60_32 = 1;
    this->f0x74_32 = this->f0x70_32;
    return;
L_140db6154:
    if (this->f0x74_32 == 0) {
        this->f0x74_32 = this->f0x70_32;
        return;
    }
    sub_140db52f0((void *)this + 128, 0);
    *(uint32_u *)&g_1423c1784 = this->f0x78_32;
    this->f0x74_32 = this->f0x70_32;
    return;
}
