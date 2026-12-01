/* class_141d42218::vf174 @ 0x140afd3f0
 * name: class_141d42218::vf174 (vtable); C name class_141d42218__vf174
 * 1527 bytes, 102 blocks, 378 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afd4bc sub_140324c10
 *   0x140afd4f7 sub_140324c10
 *   0x140afd509 (indirect)
 *   0x140afd527 sub_1407c2cc0
 *   0x140afd56b sub_14094d270
 *   0x140afd574 sub_140f1d830
 *   0x140afd58e (indirect)
 *   0x140afd5ae sub_1402d7bd0
 *   0x140afd5cf sub_140324c10
 *   0x140afd5f7 sub_1402d7bd0
 *   0x140afd618 sub_140324c10
 *   0x140afd675 (indirect)
 *   0x140afd6d9 sub_14094d270
 *   0x140afd6e2 sub_140f1d830
 *   0x140afd700 (indirect)
 *   0x140afd721 sub_1402d7bd0
 *   0x140afd742 sub_140324c10
 *   0x140afd768 (indirect)
 *   0x140afd784 sub_1402d7bd0
 *   0x140afd7a5 sub_140324c10
 *   0x140afd835 sub_14094d270
 *   0x140afd83e sub_140f1d830
 *   0x140afd85e (indirect)
 *   0x140afd867 (indirect)
 *   0x140afd882 (indirect)
 *   0x140afd893 (indirect)
 *   0x140afd96c sub_14094d270
 *   0x140afd975 sub_140f1d830
 *   0x140afd993 (indirect)
 *   0x140afd9bf (indirect)
 *   0x140afd9cc (indirect)
 * structure: 58 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142508ce0 g_142508ce0 read 4
 * class: class_141d42218 (slot 174, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 174 of 0x141d42218 vtable_141d42218 [code]
 *   slot 174 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 174 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf174(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x260_64, f0x280_64, f0x288_32, f0x28c_32, f0x290_64, f0x298_32, f0x29c_32, f0x2a0_64, f0x2a8_32, f0x2ac_32, f0x2d0_32, f0x300_32, f0x304_32, f0x308_32 */

struct s_140afd3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[32];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd3f0_32) == 168, "");

struct s_140afd3f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd3f0_33) == 137, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140afd3f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd3f0_34) == 137, "");

struct s_140afd3f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd3f0_35) == 137, "");

struct s_140afd3f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afd3f0_37 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd3f0_36) == 40, "");

struct s_140afd3f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd3f0_37) == 128, "");

struct s_140afd3f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd3f0_38) == 137, "");

// 0x140afd3f0 class_141d42218__vf174 (1527 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf174(struct class_141d42218 *this)
{
    struct class_141d42218 *v1;
    struct s_140afd3f0_32 *v2, *v29, *v48;
    uint64_t v3, v12, v17, v18, v22, v23, v26, v33, v38, v41, v46, v47, v49, v53, v54, v58, v59, v63,
        v64;
    int32_t v4, v6, v7, v8, v9, v14, v15, v16, v19, v20, v21, v24, v25, v27, v30, v35, v39, v40, v42,
        v44, v45, v50, v55, v56, v57, v60, v61, v62, v65;
    void *v5, *v13, *v28, *v34;
    struct s_140afd3f0_34 *v10;
    struct s_14094d270_0 *v11;
    struct s_140afd3f0_38 *v31;
    struct s_14094d270_0 *v32;
    struct s_140afd3f0_35 *v36;
    struct s_14094d270_0 *v37;
    struct s_140afd3f0_36 *v43;
    struct s_140afd3f0_33 *v51;
    struct s_14094d270_0 *v52;

    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct class_141d42218 *)v1->f0x40_64;
    } while (v1 != NULL);
    v2 = (struct s_140afd3f0_32 *)this->f0x260_64;
    if (v2 == NULL) {
        return;
    }
    this->f0x300_32 = v2->f0x6c_32;
    this->f0x304_32 = v2->f0x70_32;
    this->f0x2d0_32 = this->f0x2d0_32 ^ (((v2->f0xa4_32 << 14) ^ this->f0x2d0_32) & 0x400000);
    if (this->f0x288_32 != 0) {
        if ((int32_t)v2->f0x80_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + this->f0x280_64);
                if (v5 != NULL) {
                    VCALL(v5, 37)(v5, 0) /* likely */;
                }
                v2 = (struct s_140afd3f0_32 *)this->f0x260_64;
                v6 = v4 + 1;
                v3 = v3 + 8;
                v4 = v6;
            } while (v4 < (int32_t)v2->f0x80_32);
        }
        v7 = this->f0x288_32;
        if (v7 >= (int32_t)v2->f0x80_32) {
            v8 = v7;
        } else {
            v9 = v7;
            do {
                v10 = *(ptr_u *)(v2->f0x78_64 + ((int64_t)v9 << 3));
                if (v10 != NULL) {
                    if ((v10->f0x88_8 & 0x10) != 0) {
                        v11 = *(ptr_u *)&g_1424ffc98;
                        if (v11 == NULL) {
                            v12 = *(uint32_u *)&g_142508ce0;
                        } else if ((uint32_t)sub_14094d270(v11) == 0) {
                            v12 = *(uint32_u *)&g_142508ce0;
                        } else {
                            v12 = sub_140f1d830();
                        }
                        if ((uint32_t)v12 != 0) goto L_b56;
                    }
                    v13 = (void *)VCALL(v10, 78)(v10, this) /* likely */;
                    v14 = this->f0x288_32;
                    v15 = this->f0x28c_32;
                    v16 = v14 + 1;
                    this->f0x288_32 = v16;
                    if (v16 > v15) {
                        v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
                        this->f0x28c_32 = v17;
                        v18 = this->f0x280_64;
                        if (v18 != 0 || (int32_t)v17 >= 1) {
                            this->f0x280_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(this->f0x280_64 + ((int64_t)v14 << 3)) = v13;
                    if (v13 == NULL) goto continue_b61;
                    VCALL(v13, 4)(v13, v10, this, 1) /* likely */;
                    goto continue_b61;
                }
            L_b56:
                v19 = this->f0x288_32;
                v20 = this->f0x28c_32;
                v21 = v19 + 1;
                this->f0x288_32 = v21;
                if (v21 > v20) {
                    v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
                    this->f0x28c_32 = v22;
                    v23 = this->f0x280_64;
                    if (v23 != 0 || (int32_t)v22 >= 1) {
                        this->f0x280_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(this->f0x280_64 + ((int64_t)v19 << 3)) = 0;
            continue_b61:
                v2 = (struct s_140afd3f0_32 *)this->f0x260_64;
                v24 = this->f0x288_32;
                v9 = v24;
            } while (v9 < (int32_t)v2->f0x80_32);
            v8 = v24;
        }
        v25 = this->f0x308_32;
        if (v8 >= 1) {
            v26 = 0;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + this->f0x280_64);
                v29 = (struct s_140afd3f0_32 *)this->f0x260_64;
                v30 = v29->f0x80_32;
                if (v28 == NULL) {
                    if (v27 >= v30) {
                        *(uint64_u *)(v26 + this->f0x280_64) = 0;
                    } else {
                        v31 = *(ptr_u *)(v26 + v29->f0x78_64);
                        if (v31 == NULL) {
                            *(uint64_u *)(v26 + this->f0x280_64) = 0;
                        } else {
                            if ((v31->f0x88_8 & 0x10) != 0) {
                                v32 = *(ptr_u *)&g_1424ffc98;
                                if (v32 == NULL) {
                                    v33 = *(uint32_u *)&g_142508ce0;
                                } else if ((uint32_t)sub_14094d270(v32) == 0) {
                                    v33 = *(uint32_u *)&g_142508ce0;
                                } else {
                                    v33 = sub_140f1d830();
                                }
                                if ((uint32_t)v33 != 0) {
                                    *(uint64_u *)(v26 + this->f0x280_64) = 0;
                                    goto continue_b78;
                                }
                            }
                            v34 = (void *)VCALL(v31, 78)(v31, this) /* likely */;
                            *(ptr_u *)(v26 + this->f0x280_64) = v34;
                            if (v34 == NULL) goto continue_b78;
                            VCALL(v34, 4)(v34, v31, this, 0) /* likely */;
                            VCALL(v34, 5)(v34) /* likely */;
                            v35 = v31->f0x80_32;
                            if (v25 >= v35) {
                                v25 = v35 - 1;
                            }
                        }
                    }
                } else {
                    if (v27 < v30) {
                        v36 = *(ptr_u *)(v26 + v29->f0x78_64);
                        if (v36 != NULL) {
                            if ((v36->f0x88_8 & 0x10) != 0) {
                                v37 = *(ptr_u *)&g_1424ffc98;
                                if (v37 == NULL) {
                                    v38 = *(uint32_u *)&g_142508ce0;
                                } else if ((uint32_t)sub_14094d270(v37) == 0) {
                                    v38 = *(uint32_u *)&g_142508ce0;
                                } else {
                                    v38 = sub_140f1d830();
                                }
                                if ((uint32_t)v38 != 0) goto L_b76;
                            }
                            VCALL(v28, 4)(v28, v36, this, 0) /* likely */;
                            VCALL(v28, 5)(v28) /* likely */;
                            v39 = v36->f0x80_32;
                            if (v25 < v39) goto continue_b78;
                            v25 = v39 - 1;
                            goto continue_b78;
                        }
                    }
                L_b76:
                    VCALL(v28, 38)(v28) /* likely */;
                    VCALL(v28, 0)(v28, 1) /* likely */;
                    *(uint64_u *)(v26 + this->f0x280_64) = 0;
                }
            continue_b78:
                v40 = v27 + 1;
                v26 = v26 + 8;
                v27 = v40;
            } while (v27 < (int32_t)this->f0x288_32);
        }
        if ((uint32_t)v25 != this->f0x308_32) {
            this->f0x308_32 = v25;
        }
        if ((int32_t)this->f0x288_32 < 1) {
            return;
        }
        v41 = 0;
        v42 = 0;
        do {
            v43 = *(ptr_u *)(v41 + this->f0x280_64);
            if (v43 != NULL) {
                v44 = this->f0x308_32;
                v43->f0x18_32 = v44;
                v43->f0x20_64 = *(uint64_u *)(*(uint64_u *)(v43->f0x8_64 + 120) + ((int64_t)v44 << 3));
            }
            v45 = v42 + 1;
            v41 = v41 + 8;
            v42 = v45;
        } while (v42 < (int32_t)this->f0x288_32);
    } else {
        this->f0x298_32 = 0;
        if (this->f0x29c_32 != 0) {
            this->f0x29c_32 = 0;
            v46 = this->f0x290_64;
            if (v46 != 0) {
                this->f0x290_64 = sub_140324c10(v46, 0, 8) /* likely */;
            }
        }
        this->f0x2a8_32 = 0;
        if (this->f0x2ac_32 != 0) {
            this->f0x2ac_32 = 0;
            v47 = this->f0x2a0_64;
            if (v47 != 0) {
                this->f0x2a0_64 = sub_140324c10(v47, 0, 8) /* likely */;
            }
        }
        if ((uint32_t)this->vt->vf154(this) /* likely */ == 0) {
            return;
        }
        sub_1407c2cc0((void *)this + 640, *(uint32_u *)(this->f0x260_64 + 128));
        v48 = (struct s_140afd3f0_32 *)this->f0x260_64;
        if ((int32_t)v48->f0x80_32 < 1) {
            this->f0x2d0_32 = this->f0x2d0_32 & 0xfffffffd;
            return;
        }
        v49 = 0;
        v50 = 0;
        do {
            v51 = *(ptr_u *)(v49 + v48->f0x78_64);
            if (v51 != NULL) {
                if ((v51->f0x88_8 & 0x10) != 0) {
                    v52 = *(ptr_u *)&g_1424ffc98;
                    if (v52 == NULL) {
                        v53 = *(uint32_u *)&g_142508ce0;
                    } else if ((uint32_t)sub_14094d270(v52) == 0) {
                        v53 = *(uint32_u *)&g_142508ce0;
                    } else {
                        v53 = sub_140f1d830();
                    }
                    if ((uint32_t)v53 != 0) goto L_b27;
                }
                v54 = VCALL(v51, 78)(v51, this) /* likely */;
                v55 = this->f0x288_32;
                v56 = this->f0x28c_32;
                v57 = v55 + 1;
                this->f0x288_32 = v57;
                if (v57 > v56) {
                    v58 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v56, 8);
                    this->f0x28c_32 = v58;
                    v59 = this->f0x280_64;
                    if (v59 != 0 || (int32_t)v58 >= 1) {
                        this->f0x280_64 = sub_140324c10(v59, (uint32_t)(v58 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(this->f0x280_64 + ((int64_t)v55 << 3)) = v54;
                goto continue_b32;
            }
        L_b27:
            v60 = this->f0x288_32;
            v61 = this->f0x28c_32;
            v62 = v60 + 1;
            this->f0x288_32 = v62;
            if (v62 > v61) {
                v63 = sub_1402d7bd0((uint32_t)v62, (uint32_t)v61, 8);
                this->f0x28c_32 = v63;
                v64 = this->f0x280_64;
                if (v64 != 0 || (int32_t)v63 >= 1) {
                    this->f0x280_64 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x280_64 + ((int64_t)v60 << 3)) = 0;
        continue_b32:
            v48 = (struct s_140afd3f0_32 *)this->f0x260_64;
            v65 = v50 + 1;
            v49 = v49 + 8;
            v50 = v65;
        } while (v50 < (int32_t)v48->f0x80_32);
        this->f0x2d0_32 = this->f0x2d0_32 & 0xfffffffd;
    }
    return;
}
