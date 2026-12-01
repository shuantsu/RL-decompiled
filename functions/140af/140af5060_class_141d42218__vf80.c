/* class_141d42218::vf80 @ 0x140af5060
 * name: class_141d42218::vf80 (vtable); C name class_141d42218__vf80
 * 1445 bytes, 114 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af511d sub_140489270
 *   0x140af5163 sub_1405b6b40
 *   0x140af516f sub_1405bacd0
 *   0x140af51df sub_140479c90
 *   0x140af51eb sub_14047b8e0
 *   0x140af5274 (indirect)
 *   0x140af52af sub_140479c90
 *   0x140af52bb sub_14047b8e0
 *   0x140af530e sub_1403ada40
 *   0x140af533c sub_1403b9410
 *   0x140af5370 (indirect)
 *   0x140af5380 sub_1406bf690
 *   0x140af5423 sub_1406bf690
 *   0x140af5472 (indirect)
 *   0x140af547f sub_1406bf690
 *   0x140af54b1 sub_1406bf690
 *   0x140af550a sub_1406bf690
 *   0x140af5552 class_141b842f8::vf80
 *   0x140af5580 sub_140afe370
 *   0x140af55b8 sub_140af3ff0
 *   0x140af55d1 sub_140aa30d0
 * tail calls:
 *   sub_1408669f0
 * structure: 70 ifs, 0 switches, 11 loops, 21 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422fc0a0 g_1422fc0a0 read 4
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f43c0 g_1424f43c0 read|write 8
 *   0x1424f7e08 g_1424f7e08 read|write 8
 * class: class_141d42218 (slot 80, overrides class_141b842f8::vf80; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141d42218 vtable_141d42218 [code]
 *   slot 80 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 80 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf80(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x9c_8, f0x158_64, f0x18c_32, f0x260_64, f0x268_64, f0x270_64, f0x278_32, f0x288_32, f0x2d0_32, f0x308_32 */

struct s_140af5060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[43];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_32) == 220, "");

struct s_140af5060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af5060_34 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[215];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_33) == 372, "");

struct s_140af5060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af5060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_34) == 136, "");

struct s_140af5060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af5060_36 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[82];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[417];
    uint64_t f0x270_64; /* struct s_140af5060_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_35) == 632, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af5060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af5060_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_36) == 136, "");

struct s_140af5060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af5060_38 * */
    uint8_t _pad_0x58[280];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_37) == 393, "");

struct s_140af5060_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af5060_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_38) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140af5060_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5060_39) == 392, "");

// 0x140af5060 class_141d42218__vf80 (1445 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf80(struct class_141d42218 *this)
{
    struct s_140af5060_32 *v1;
    uint32_t v2, v4, v21;
    int32_t v3, v5, v25, v28;
    struct s_140af5060_33 *v6, *v29, *v31;
    struct s_140af5060_35 *v7, *v10, *v11, *v14, *v15, *v20, *v23, *v32, *v35, *v38, *v41, *v42, *v45,
        *v46, *v47;
    uint64_t v8, v12, v16, v24, v33, v34, v39, v43, v48;
    struct s_140af5060_36 *v9, *v13, *v22, *v40, *v44, *v49;
    void *v17, *v19;
    struct s_140af5060_34 *v18, *v30;
    struct s_140af5060_37 *v26;
    struct s_140af5060_38 *v27;
    struct s_1403b9410_0 *v36;
    struct s_140af5060_39 *v37;
    uint8_t v50, v51;

    if (*(uint32_u *)&g_1422fc0a0 == 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        this->f0x260_64 = 0;
    }
    v1 = (struct s_140af5060_32 *)this->f0x260_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x308_32;
        if (v3 < 0) {
            v4 = 0;
        } else {
            v5 = v1->f0xd8_32;
            if (v5 < 1) {
                v4 = 0;
            } else if (v3 >= v5) {
                v4 = 0;
            } else {
                v4 = *(uint32_u *)(v1->f0xd0_64 + ((int64_t)v3 << 2)) & 1;
            }
        }
        this->f0x18c_32 = this->f0x18c_32 & 0xefffffff;
        this->f0x18c_32 = this->f0x18c_32 | (v4 << 28);
        if (this->f0x90_64 == 0) {
            v2 = 0;
        } else {
            v6 = (struct s_140af5060_33 *)this->f0x158_64;
            if (v4 == 0) {
                if (v6 != NULL && (v6->f0x98_8 & 1) != 0) {
                    v6->f0x170_32 = v6->f0x170_32 - 1;
                }
                this->vt->vf158(this, 0) /* likely */;
                v7 = (struct s_140af5060_35 *)this->f0x90_64;
                v8 = sub_1406bf690();
                if (v8 != 0) {
                    v9 = (struct s_140af5060_36 *)v7->f0x50_64;
                    if (v9 == NULL) {
                        v2 = 0;
                        goto L_b85;
                    }
                    while ((uint64_t)v9 != v8) {
                        v9 = (struct s_140af5060_36 *)v9->f0x80_64;
                        if (v9 == NULL) {
                            v2 = 0;
                            goto L_b85;
                        }
                    }
                }
                v10 = (struct s_140af5060_35 *)this->f0x90_64;
                if (v10 == NULL) {
                    v11 = NULL;
                    v11->f0x270_64 = 0;
                    v2 = 0;
                } else {
                    v12 = sub_1406bf690();
                    if (v12 == 0) {
                        v10->f0x270_64 = 0;
                        v2 = 0;
                    } else {
                        v13 = (struct s_140af5060_36 *)v10->f0x50_64;
                        if (v13 == NULL) {
                            v14 = NULL;
                            v14->f0x270_64 = 0;
                            v2 = 0;
                        } else {
                            do {
                                if ((uint64_t)v13 == v12) {
                                    v10->f0x270_64 = 0;
                                    v2 = 0;
                                    goto L_b85;
                                }
                                v13 = (struct s_140af5060_36 *)v13->f0x80_64;
                            } while (v13 != NULL);
                            v15 = NULL;
                            v15->f0x270_64 = 0;
                            v2 = 0;
                        }
                    }
                }
            } else {
                if (v6 != NULL) {
                    v16 = sub_140489270();
                    if (v16 == 0) {
                        v17 = *(ptr_u *)&g_1424f43c0;
                        goto L_b41;
                    }
                    v18 = (struct s_140af5060_34 *)v6->f0x50_64;
                    while (v18 != NULL) {
                        if ((uint64_t)v18 == v16) {
                            v17 = *(ptr_u *)&g_1424f43c0;
                            goto L_b41;
                        }
                        v18 = (struct s_140af5060_34 *)v18->f0x80_64;
                    }
                }
                v19 = *(ptr_u *)&g_1424f7e08;
                v20 = (struct s_140af5060_35 *)this->f0x90_64;
                if (v19 == NULL) {
                    *(uint64_u *)&g_1424f7e08 = sub_1405b6b40(u"Engine");
                    sub_1405bacd0();
                    v19 = *(ptr_u *)&g_1424f7e08;
                    if (v19 == NULL) {
                        v21 = 1;
                        goto L_b23;
                    }
                }
                v22 = (struct s_140af5060_36 *)v20->f0x50_64;
                if (v22 == NULL) {
                    v21 = 0;
                } else {
                    while (v22 != v19) {
                        v22 = (struct s_140af5060_36 *)v22->f0x80_64;
                        if (v22 == NULL) {
                            v21 = 0;
                            goto L_b23;
                        }
                    }
                    v21 = 1;
                }
            L_b23:
                v23 = (struct s_140af5060_35 *)this->f0x90_64;
                if ((int32_t)v23->f0x78_32 < 1) {
                    v17 = *(ptr_u *)&g_1424f43c0;
                } else {
                    v24 = 0;
                    v17 = *(ptr_u *)&g_1424f43c0;
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(v24 + v23->f0x70_64);
                        if (v26 == NULL) goto continue_b37;
                        if (v17 == NULL) {
                            *(uint64_u *)&g_1424f43c0 = sub_140479c90(u"Engine");
                            sub_14047b8e0();
                            v17 = *(ptr_u *)&g_1424f43c0;
                            if (v17 == NULL) goto L_b32;
                        }
                        v27 = (struct s_140af5060_38 *)v26->f0x50_64;
                        if (v27 == NULL) goto continue_b37;
                        while (v27 != v17) {
                            v27 = (struct s_140af5060_38 *)v27->f0x80_64;
                            if (v27 == NULL) goto continue_b37;
                        }
                    L_b32:
                        if ((v26->f0x188_8 & 1) == 0 || (v21 != 0 && (v26->f0x180_64 != this->f0x260_64 || v26->f0x178_64 != this->f0x270_64 || (int32_t)v26->f0x174_32 > (int32_t)this->f0x278_32))) goto continue_b37;
                        this->vt->vf158(this, v26) /* likely */;
                        v26->f0x170_32 = v26->f0x170_32 + 1;
                        v26->f0x174_32 = v26->f0x174_32 + 1;
                        v17 = *(ptr_u *)&g_1424f43c0;
                        goto L_b41;
                    continue_b37:
                        v23 = (struct s_140af5060_35 *)this->f0x90_64;
                        v28 = v25 + 1;
                        v24 = v24 + 8;
                        v25 = v28;
                    } while (v25 < (int32_t)v23->f0x78_32);
                }
            L_b41:
                v29 = (struct s_140af5060_33 *)this->f0x158_64;
                if (v29 != NULL) {
                    if (v17 == NULL) {
                        *(uint64_u *)&g_1424f43c0 = sub_140479c90(u"Engine");
                        sub_14047b8e0();
                        v17 = *(ptr_u *)&g_1424f43c0;
                        if (v17 == NULL) goto L_b56;
                    }
                    v30 = (struct s_140af5060_34 *)v29->f0x50_64;
                    if (v30 == NULL) goto L_b48;
                    while (v30 != v17) {
                        v30 = (struct s_140af5060_34 *)v30->f0x80_64;
                        if (v30 == NULL) goto L_b48;
                    }
                L_b56:
                    v31 = (struct s_140af5060_33 *)this->f0x158_64;
                    if ((v31->f0x98_8 & 1) != 0) {
                        v2 = 0;
                        goto L_b85;
                    }
                    v32 = (struct s_140af5060_35 *)this->f0x90_64;
                    v33 = v32->f0x70_64;
                    v34 = v33 + ((int64_t)(int32_t)v32->f0x78_32 << 3);
                    if (v33 < v34) {
                        while (*(uint64_u *)v33 != (uint64_t)v31) {
                            v33 = v33 + 8;
                            if (v33 >= v34) {
                                v2 = 1;
                                goto L_b85;
                            }
                        }
                        if ((uint32_t)((v33 - v32->f0x70_64) >> 3) != -1) {
                            v2 = 0;
                            goto L_b85;
                        }
                    }
                    v2 = 1;
                    goto L_b85;
                }
            L_b48:
                v35 = (struct s_140af5060_35 *)this->f0x90_64;
                v36 = (struct s_1403b9410_0 *)this->f0x268_64;
                if ((uint64_t)v35 == 0xffffffffffffffff) {
                    v35 = (struct s_140af5060_35 *)sub_1403ada40();
                }
                v37 = (struct s_140af5060_39 *)sub_1403b9410(v36, v35, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                v37->f0x180_64 = this->f0x260_64;
                v37->f0x178_64 = this->f0x270_64;
                this->vt->vf158(this, v37) /* likely */;
                v38 = (struct s_140af5060_35 *)this->f0x90_64;
                v39 = sub_1406bf690();
                if (v39 != 0) {
                    v40 = (struct s_140af5060_36 *)v38->f0x50_64;
                    if (v40 == NULL) {
                        v2 = 1;
                        goto L_b85;
                    }
                    while ((uint64_t)v40 != v39) {
                        v40 = (struct s_140af5060_36 *)v40->f0x80_64;
                        if (v40 == NULL) {
                            v2 = 1;
                            goto L_b85;
                        }
                    }
                }
                v41 = (struct s_140af5060_35 *)this->f0x90_64;
                if (v41 == NULL) {
                    v42 = NULL;
                    v42->f0x270_64 = (uint64_t)v37;
                    v2 = 1;
                } else {
                    v43 = sub_1406bf690();
                    if (v43 == 0) {
                        v41->f0x270_64 = (uint64_t)v37;
                        v2 = 1;
                    } else {
                        v44 = (struct s_140af5060_36 *)v41->f0x50_64;
                        if (v44 == NULL) {
                            v45 = NULL;
                            v45->f0x270_64 = (uint64_t)v37;
                            v2 = 1;
                        } else {
                            do {
                                if ((uint64_t)v44 == v43) {
                                    v41->f0x270_64 = (uint64_t)v37;
                                    v2 = 1;
                                    goto L_b85;
                                }
                                v44 = (struct s_140af5060_36 *)v44->f0x80_64;
                            } while (v44 != NULL);
                            v46 = NULL;
                            v46->f0x270_64 = (uint64_t)v37;
                            v2 = 1;
                        }
                    }
                }
            }
        }
    L_b85:
        if ((*(uint8_t *)(this->f0x260_64 + 164) & 0x20) != 0) {
            v47 = (struct s_140af5060_35 *)this->f0x90_64;
            this->f0x9c_8 = 0;
            if (v47 != NULL) {
                v48 = sub_1406bf690();
                if (v48 == 0) {
                    v47->f0xce_8 = 0;
                } else {
                    v49 = (struct s_140af5060_36 *)v47->f0x50_64;
                    if (v49 != NULL) {
                        while ((uint64_t)v49 != v48) {
                            v49 = (struct s_140af5060_36 *)v49->f0x80_64;
                            if (v49 == NULL) goto L_b94;
                        }
                        v47->f0xce_8 = 0;
                    }
                }
            }
        }
    L_b94:
        if (this->f0x308_32 == -1) {
            this->f0x308_32 = 0;
        }
    }
    class_141b842f8__vf80((struct class_141b842f8 *)this);
    if (this->f0x260_64 != 0) {
        v50 = this->f0x2d0_32;
        if ((v50 & 1) != 0 && (this->f0x288_32 == 0 || (v50 & 0x10) != 0)) {
            sub_140afe370(this);
        }
        if (this->f0x260_64 != 0) {
            v51 = this->f0x2d0_32;
            if ((v51 & 0x81) == 1 && (int32_t)this->f0x288_32 >= 1 && (v51 & 8) == 0 && (v51 & 0x8a) != 128) {
                sub_140af3ff0(this, 0);
            }
            if (this->f0x260_64 != 0) {
                sub_140aa30d0(&g_1422fc140, this);
            }
        }
    }
    this->f0x2d0_32 = this->f0x2d0_32 | 0x40;
    if (v2 == 0) {
        return;
    }
    sub_1408669f0(this->f0x90_64, this->f0x158_64); return;
}
