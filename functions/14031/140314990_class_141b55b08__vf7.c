/* class_141b55b08::vf7 @ 0x140314990
 * name: class_141b55b08::vf7 (vtable); C name class_141b55b08__vf7
 * 1223 bytes, 58 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403149ef (indirect)
 *   0x140314a0c (indirect)
 *   0x140314a66 sub_140319400
 *   0x140314a81 sub_140316c20
 *   0x140314a90 sub_140306430
 *   0x140314a9e (indirect)
 *   0x140314ad7 (indirect)
 *   0x140314ae6 (indirect)
 *   0x140314b18 sub_1403ae870
 *   0x140314b27 sub_1403ae820
 *   0x140314b3c (indirect)
 *   0x140314b80 (indirect)
 *   0x140314b9c sub_140319400
 *   0x140314bb4 sub_140319510
 *   0x140314bcf sub_140319400
 *   0x140314be2 sub_140319510
 *   0x140314c27 (indirect)
 *   0x140314c77 (indirect)
 *   0x140314cbc sub_140319400
 *   0x140314cd7 sub_140316c20
 *   0x140314ce9 sub_140316c20
 *   0x140314d1f (indirect)
 *   0x140314d3c (indirect)
 *   0x140314d45 (indirect)
 *   0x140314d64 sub_140301160
 *   0x140314d83 (indirect)
 *   0x140314d9e sub_140316c20
 *   0x140314dd7 (indirect)
 *   0x140314e17 (indirect)
 *   0x140314e3c (indirect)
 * structure: 31 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read|write 4
 * class: class_141b55b08 (slot 7, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 7 of 0x141b55b08 vtable_141b55b08 [code]
 * interface:
 *   signature: i64@rax class_141b55b08__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x90_64, f0xe0_32, f0x130_64, f0x180_32, f0x230_64, f0x290_64, f0x3b0_64, f0x3b8_64, f0x3c0_32, f0x3c4_32 */

struct s_140314990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314990_32) == 36, "");

struct s_140314990_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_140314990_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314990_33) == 72, "");

struct s_140314990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140314990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314990_34) == 72, "");

// 0x140314990 class_141b55b08__vf7 (1223 bytes)
// likely: the result (heuristic)
struct class_141b55b08 *class_141b55b08__vf7(struct class_141b55b08 *this, void *a2)
{
    struct s_140314990_33 *v1, *v2, *v25, *v42, *v43, *v44;
    void *v3, *v5, *v16, *v17, *v39;
    uint64_t v4, v8, v12, v18, v20, v23, v26, v28, v31, v34, v38, v40;
    uint32_t v6, v7, v11, v19, v24, v27, v41;
    int32_t v9, v10, v13, v14, v21, v22, v29, v30, v32, v33, v35, v36, v37;
    struct s_140314990_34 *v15;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (this->f0x18_32 == 0) {
        if (this->f0x1c_32 == 0) {
            return this;
        }
        v1 = *(ptr_u *)a2;
        if (v1 != NULL && ((v1->f0x10_64 & 0x400000000000) == 0 || this->f0x3c0_32 != 0)) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                v2 = *(ptr_u *)a2;
                v3 = (void *)this + 480;
                if (*(uint32_u *)sub_140319400(v3, shadow_0, v2) == -1) {
                    v4 = 0xffffffff;
                } else {
                    v4 = (uint32_t)sub_140319510(v3, v2);
                }
                v5 = (void *)this + 576;
                if (*(uint32_u *)sub_140319400(v5, shadow_0, v2) == -1) {
                    v6 = 0xffffffff;
                } else {
                    v6 = (uint32_t)sub_140319510(v5, v2);
                }
                if ((uint32_t)v4 != -1) {
                    v7 = this->f0x180_32;
                    *(uint32_u *)shadow_0 = v4 + 1;
                    if (v7 == 0) {
                        VCALL(&this->f0x130_64, 1)((void *)this + 304, shadow_0, 4) /* likely */;
                        return this;
                    }
                    v8 = (uint64_t)&shadow_0[3];
                    v9 = 3;
                    do {
                        VCALL(&this->f0x130_64, 1)((void *)this + 304, v8, 1) /* likely */;
                        v10 = v9 - 1;
                        v8 = v8 - 1;
                        v9 = v10;
                    } while (v9 > -1);
                    return this;
                }
                if (v6 != -1) {
                    v11 = this->f0x180_32;
                    *(uint32_u *)shadow_0 = ~v6;
                    if (v11 == 0) {
                        VCALL(&this->f0x130_64, 1)((void *)this + 304, shadow_0, 4) /* likely */;
                        return this;
                    }
                    v12 = (uint64_t)&shadow_0[3];
                    v13 = 3;
                    do {
                        VCALL(&this->f0x130_64, 1)((void *)this + 304, v12, 1) /* likely */;
                        v14 = v13 - 1;
                        v12 = v12 - 1;
                        v13 = v14;
                    } while (v13 > -1);
                    return this;
                }
                v15 = (struct s_140314990_34 *)v2->f0x40_64;
                v16 = (void *)this->f0x3b0_64;
                while (v15 != NULL) {
                    if (v15 == v16) goto L_140314cb5;
                    v15 = (struct s_140314990_34 *)v15->f0x40_64;
                }
                if (v16 == NULL) {
                L_140314cb5:
                    v17 = (void *)this + 672;
                    if (*(uint32_u *)sub_140319400(v17, shadow_0, v2) == -1) {
                        sub_140316c20(v17, v2, 0);
                        v18 = sub_140316c20(v3, *(uint64_u *)a2, 0);
                        v19 = this->f0x180_32;
                        *(uint32_u *)shadow_0 = (uint32_t)v18 + 1;
                        if (v19 == 0) {
                            VCALL(&this->f0x130_64, 1)((void *)this + 304, shadow_0, 4) /* likely */;
                        } else {
                            v20 = (uint64_t)&shadow_0[3];
                            v21 = 3;
                            do {
                                VCALL(&this->f0x130_64, 1)((void *)this + 304, v20, 1) /* likely */;
                                v22 = v21 - 1;
                                v20 = v20 - 1;
                                v21 = v22;
                            } while (v21 > -1);
                        }
                        v23 = VCALL(&this->f0x130_64, 11)((void *)this + 304) /* likely */;
                        local_48 = *(uint64_u *)a2;
                        local_40 = v23;
                        sub_140301160((void *)this + 864, shadow_2, &local_48, 0);
                        v24 = *(uint32_u *)&g_1423b0de8;
                        *(uint32_u *)&g_1423b0de8 = v24 | 0x10;
                        v25 = *(ptr_u *)a2;
                        VCALL(v25, 13)(v25, this) /* likely */;
                        *(uint32_u *)&g_1423b0de8 = v24;
                        return this;
                    }
                }
                v26 = sub_140316c20(v5, v2, 0);
                v27 = this->f0x180_32;
                *(uint32_u *)shadow_0 = ~(uint32_t)v26;
                if (v27 == 0) {
                    VCALL(&this->f0x130_64, 1)((void *)this + 304, shadow_0, 4) /* likely */;
                    return this;
                }
                v28 = (uint64_t)&shadow_0[3];
                v29 = 3;
                do {
                    VCALL(&this->f0x130_64, 1)((void *)this + 304, v28, 1) /* likely */;
                    v30 = v29 - 1;
                    v28 = v28 - 1;
                    v29 = v30;
                } while (v29 > -1);
                return this;
            }
        }
        *(uint32_u *)shadow_0 = 0;
        if (this->f0x180_32 == 0) {
            VCALL(&this->f0x130_64, 1)((void *)this + 304, shadow_0, 4) /* likely */;
        } else {
            v31 = (uint64_t)&shadow_0[3];
            v32 = 3;
            do {
                VCALL(&this->f0x130_64, 1)((void *)this + 304, v31, 1) /* likely */;
                v33 = v32 - 1;
                v31 = v31 - 1;
                v32 = v33;
            } while (v32 > -1);
        }
    } else {
        *(uint32_u *)shadow_0 = 0;
        if (this->f0xe0_32 == 0) {
            VCALL(&this->f0x90_64, 1)((void *)this + 144, shadow_0, 4) /* likely */;
        } else {
            v34 = (uint64_t)&shadow_0[3];
            v35 = 3;
            do {
                VCALL(&this->f0x90_64, 1)((void *)this + 144, v34, 1) /* likely */;
                v36 = v35 - 1;
                v34 = v34 - 1;
                v35 = v36;
            } while (v35 > -1);
        }
        v37 = *(uint32_u *)shadow_0;
        if (v37 != 0) {
            if (v37 > -1) {
                if (v37 < 1) {
                    return this;
                }
                v38 = *(uint64_u *)(this->f0x230_64 + ((int64_t)(v37 - 1) << 3));
                v39 = (void *)this + 768;
                *(uint64_u *)a2 = v38;
                if (*(uint32_u *)sub_140319400(v39, shadow_2, v38) != -1) {
                    return this;
                }
                sub_140316c20(v39, v38, 0);
                v40 = sub_140306430((void *)this + 864, *(uint64_u *)a2);
                VCALL(&this->f0x90_64, 14)((void *)this + 144, (int64_t)*(int32_u *)v40) /* likely */;
                v41 = *(uint32_u *)&g_1423b0de8;
                *(uint32_u *)&g_1423b0de8 = v41 | 0x10;
                *(uint32_u *)(this->f0x3b8_64 + 32) = 0;
                *(uint32_u *)(this->f0x3b8_64 + 28) = 0;
                v42 = *(ptr_u *)a2;
                VCALL(v42, 64)(v42, 0, this->f0x3b8_64) /* likely */;
                v43 = *(ptr_u *)a2;
                VCALL(v43, 13)(v43, this) /* likely */;
                *(uint32_u *)(this->f0x3b8_64 + 32) = 1;
                *(uint32_u *)(this->f0x3b8_64 + 28) = 1;
                if (this->f0x3c4_32 != 0) {
                    sub_1403ae870(*(uint64_u *)a2, this->f0x3b8_64);
                    sub_1403ae820(*(uint64_u *)a2, this->f0x3b8_64);
                }
                v44 = *(ptr_u *)a2;
                if (!((v44->f0x10_32 >> 9) & 1)) {
                    VCALL(v44, 8)(v44) /* likely */;
                }
                *(uint32_u *)&g_1423b0de8 = v41;
            } else {
                *(uint64_u *)a2 = *(uint64_u *)(this->f0x290_64 + ((int64_t)(-1 - v37) << 3));
            }
        } else {
            *(uint64_u *)a2 = 0;
        }
    }
    return this;
}
