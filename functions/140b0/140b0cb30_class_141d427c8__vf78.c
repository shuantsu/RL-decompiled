/* class_141d427c8::vf78 @ 0x140b0cb30
 * name: class_141d427c8::vf78 (vtable); C name class_141d427c8__vf78
 * 2116 bytes, 145 blocks, 488 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0cb73 sub_140324c10
 *   0x140b0cba7 sub_140324c10
 *   0x140b0cbdb sub_140324c10
 *   0x140b0cc0f sub_140324c10
 *   0x140b0cc43 sub_140324c10
 *   0x140b0ccac sub_1402d7bd0
 *   0x140b0ccd4 sub_140324c10
 *   0x140b0cd11 sub_1402d7bd0
 *   0x140b0cd39 sub_140324c10
 *   0x140b0cd60 sub_140b268b0
 *   0x140b0cd6c sub_140b2b830
 *   0x140b0cdb9 sub_140adb2f0
 *   0x140b0cdc5 sub_140addf30
 *   0x140b0ce09 sub_140adaa30
 *   0x140b0ce15 sub_140add990
 *   0x140b0ce59 sub_140abf7a0
 *   0x140b0ce65 sub_140ac3c20
 *   0x140b0cea9 sub_140abf840
 *   0x140b0ceb5 sub_140ac3c80
 *   0x140b0cefa sub_140abf840
 *   0x140b0cf06 sub_140ac3c80
 *   0x140b0cf54 sub_1402d7bd0
 *   0x140b0cf7c sub_140324c10
 *   0x140b0cfa8 sub_140abf7a0
 *   0x140b0cfb4 sub_140ac3c20
 *   0x140b0d000 sub_140adaa30
 *   0x140b0d00c sub_140add990
 *   0x140b0d05a sub_1402d7bd0
 *   0x140b0d082 sub_140324c10
 *   0x140b0d0ae sub_140adb2f0
 *   0x140b0d0ba sub_140addf30
 *   0x140b0d108 sub_1402d7bd0
 *   0x140b0d130 sub_140324c10
 *   0x140b0d1c5 memmove (import)
 *   0x140b0d1e0 sub_140714150
 *   0x140b0d222 memmove (import)
 *   0x140b0d236 sub_1402d7bd0
 *   0x140b0d25d sub_140324c10
 *   0x140b0d28e sub_140b269f0
 *   0x140b0d29a sub_140b2b8f0
 *   0x140b0d303 sub_1406cb540
 * structure: 94 ifs, 0 switches, 13 loops, 15 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508a30 g_142508a30 read|write 8
 *   0x142508a38 g_142508a38 read|write 8
 *   0x142508b20 g_142508b20 read|write 8
 *   0x142508b80 g_142508b80 read|write 8
 *   0x142508f98 g_142508f98 read|write 8
 *   0x142508fa8 g_142508fa8 read|write 8
 * class: class_141d427c8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d427c8 vtable_141d427c8 [code]
 * interface:
 *   signature: void class_141d427c8__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d427c8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x68_64, f0x70_64, f0x78_32, f0x7c_32, f0x80_64, f0x90_64, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc0_32, f0xc4_32, … (22 in all) */

struct s_140b0cb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b0cb30_33 * */
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint64_t f0x70_64; /* struct s_140b0cb30_34 * */
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0cb30_32) == 129, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b0cb30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b0cb30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0cb30_33) == 136, "");

struct s_140b0cb30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0cb30_34) == 104, "");

struct s_140b0cb30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0cb30_35) == 420, "");

struct s_140b0cb30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b0cb30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0cb30_36) == 88, "");

struct s_140b0cb30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b0cb30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0cb30_37) == 136, "");

struct s_140b0cb30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0cb30_38) == 120, "");

// 0x140b0cb30 class_141d427c8__vf78 (2116 bytes)
// likely: that there is no result (heuristic)
void class_141d427c8__vf78(struct class_141d427c8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v13, v14, v18, v19, v30, v31, v41, v42, v48, v49, v51, v54, v57,
        v59, v60, v61, v67, v69;
    int32_t v8, v10, v11, v12, v15, v16, v17, v27, v28, v29, v38, v39, v40, v45, v46, v47, v50, v52, v58;
    struct s_140b0cb30_32 *v9, *v34, *v35, *v62;
    struct s_140b0cb30_33 *v20, *v21, *v22, *v23, *v24, *v26, *v33, *v37, *v44, *v64;
    void *v25, *v32, *v36, *v43, *v53, *v55, *v63;
    uint32_t v56;
    struct s_140b0cb30_34 *v65;
    struct s_140b0cb30_36 *v66;
    struct s_140b0cb30_37 *v68;

    this->f0xa0_32 = 0;
    if (this->f0xa4_32 != 0) {
        this->f0xa4_32 = 0;
        v1 = this->f0x98_64;
        if (v1 != 0) {
            this->f0x98_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0xb0_32 = 0;
    if (this->f0xb4_32 != 0) {
        this->f0xb4_32 = 0;
        v2 = this->f0xa8_64;
        if (v2 != 0) {
            this->f0xa8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0xc0_32 = 0;
    if (this->f0xc4_32 != 0) {
        this->f0xc4_32 = 0;
        v3 = this->f0xb8_64;
        if (v3 != 0) {
            this->f0xb8_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0xd0_32 = 0;
    if (this->f0xd4_32 != 0) {
        this->f0xd4_32 = 0;
        v4 = this->f0xc8_64;
        if (v4 != 0) {
            this->f0xc8_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0xe0_32 = 0;
    if (this->f0xe4_32 != 0) {
        this->f0xe4_32 = 0;
        v5 = this->f0xd8_64;
        if (v5 != 0) {
            this->f0xd8_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x90_64 = 0;
    if ((int32_t)this->f0x78_32 < 1) {
        v6 = 0xffffffff;
    } else {
        v7 = 0;
        v8 = 0;
        v6 = 0xffffffff;
        do {
            v9 = *(ptr_u *)(v7 + this->f0x70_64);
            if (v9 == NULL) goto continue_b103;
            if ((v9->f0x60_8 & 1) != 0) {
                v10 = this->f0xb0_32;
                v11 = this->f0xb4_32;
                v12 = v10 + 1;
                this->f0xb0_32 = v12;
                if (v12 > v11) {
                    v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
                    this->f0xb4_32 = v13;
                    v14 = this->f0xa8_64;
                    if (v14 != 0 || (int32_t)v13 >= 1) {
                        this->f0xa8_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0xa8_64 + ((int64_t)v10 << 3)) = v9;
            }
            if ((v9->f0x60_8 & 6) != 0) {
                v15 = this->f0xc0_32;
                v16 = this->f0xc4_32;
                v17 = v15 + 1;
                this->f0xc0_32 = v17;
                if (v17 > v16) {
                    v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 8);
                    this->f0xc4_32 = v18;
                    v19 = this->f0xb8_64;
                    if (v19 != 0 || (int32_t)v18 >= 1) {
                        this->f0xb8_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0xb8_64 + ((int64_t)v15 << 3)) = v9;
            }
            if (*(uint64_u *)&g_142508f98 == 0) {
                *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                sub_140b2b830();
                if (*(uint64_u *)&g_142508f98 == 0) {
                    this->f0x80_64 = (uint64_t)v9;
                    v6 = (v9->f0x60_8 & 3) != 0 ? (uint32_t)v6 : (uint32_t)v8;
                    goto continue_b103;
                }
            }
            v20 = (struct s_140b0cb30_33 *)v9->f0x50_64;
            while (v20 != NULL) {
                if ((uint64_t)v20 == *(uint64_u *)&g_142508f98) {
                    this->f0x80_64 = (uint64_t)v9;
                    v6 = (v9->f0x60_8 & 3) != 0 ? (uint32_t)v6 : (uint32_t)v8;
                    goto continue_b103;
                }
                v20 = (struct s_140b0cb30_33 *)v20->f0x80_64;
            }
            if (*(uint64_u *)&g_142508b80 == 0) {
                *(uint64_u *)&g_142508b80 = sub_140adb2f0(u"Engine");
                sub_140addf30();
                if (*(uint64_u *)&g_142508b80 == 0) goto L_b91;
            }
            v21 = (struct s_140b0cb30_33 *)v9->f0x50_64;
            while (v21 != NULL) {
                if ((uint64_t)v21 == *(uint64_u *)&g_142508b80) {
                    if (*(uint64_u *)&g_142508b80 != 0) goto L_b92;
                    goto L_b91;
                }
                v21 = (struct s_140b0cb30_33 *)v21->f0x80_64;
            }
            if (*(uint64_u *)&g_142508b20 == 0) {
                *(uint64_u *)&g_142508b20 = sub_140adaa30(u"Engine");
                sub_140add990();
                if (*(uint64_u *)&g_142508b20 == 0) goto L_b79;
            }
            v22 = (struct s_140b0cb30_33 *)v9->f0x50_64;
            while (v22 != NULL) {
                if ((uint64_t)v22 == *(uint64_u *)&g_142508b20) {
                    if (*(uint64_u *)&g_142508b20 != 0) goto L_b80;
                    goto L_b79;
                }
                v22 = (struct s_140b0cb30_33 *)v22->f0x80_64;
            }
            if (*(uint64_u *)&g_142508a30 == 0) {
                *(uint64_u *)&g_142508a30 = sub_140abf7a0(u"Engine");
                sub_140ac3c20();
                if (*(uint64_u *)&g_142508a30 == 0) goto L_b70;
            }
            v23 = (struct s_140b0cb30_33 *)v9->f0x50_64;
            while (v23 != NULL) {
                if ((uint64_t)v23 == *(uint64_u *)&g_142508a30) {
                    if (*(uint64_u *)&g_142508a30 != 0) goto L_b71;
                    goto L_b70;
                }
                v23 = (struct s_140b0cb30_33 *)v23->f0x80_64;
            }
            if (*(uint64_u *)&g_142508a38 == 0) {
                *(uint64_u *)&g_142508a38 = sub_140abf840(u"Engine");
                sub_140ac3c80();
                if (*(uint64_u *)&g_142508a38 == 0) goto L_b58;
            }
            v24 = (struct s_140b0cb30_33 *)v9->f0x50_64;
            if (v24 == NULL) goto continue_b103;
            while ((uint64_t)v24 != *(uint64_u *)&g_142508a38) {
                v24 = (struct s_140b0cb30_33 *)v24->f0x80_64;
                if (v24 == NULL) goto continue_b103;
            }
            if (*(uint64_u *)&g_142508a38 == 0) {
            L_b58:
                *(uint64_u *)&g_142508a38 = sub_140abf840(u"Engine");
                sub_140ac3c80();
            }
            v25 = *(ptr_u *)&g_142508a38;
            if (v25 != NULL) {
                v26 = (struct s_140b0cb30_33 *)v9->f0x50_64;
                if (v26 == NULL) {
                    v9 = NULL;
                } else {
                    while (v26 != v25) {
                        v26 = (struct s_140b0cb30_33 *)v26->f0x80_64;
                        if (v26 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
            v27 = this->f0xe0_32;
            v28 = this->f0xe4_32;
            v29 = v27 + 1;
            this->f0xe0_32 = v29;
            if (v29 > v28) {
                v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 8);
                this->f0xe4_32 = v30;
                v31 = this->f0xd8_64;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    this->f0xd8_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0xd8_64 + ((int64_t)v27 << 3)) = v9;
            goto continue_b103;
        L_b70:
            *(uint64_u *)&g_142508a30 = sub_140abf7a0(u"Engine");
            sub_140ac3c20();
        L_b71:
            v32 = *(ptr_u *)&g_142508a30;
            if (v32 == NULL) {
                this->f0x90_64 = (uint64_t)v9;
                goto continue_b103;
            }
            v33 = (struct s_140b0cb30_33 *)v9->f0x50_64;
            if (v33 == NULL) {
                v34 = NULL;
                this->f0x90_64 = (uint64_t)v34;
                goto continue_b103;
            }
            do {
                if (v33 == v32) {
                    this->f0x90_64 = (uint64_t)v9;
                    goto continue_b103;
                }
                v33 = (struct s_140b0cb30_33 *)v33->f0x80_64;
            } while (v33 != NULL);
            v35 = NULL;
            this->f0x90_64 = (uint64_t)v35;
            goto continue_b103;
        L_b79:
            *(uint64_u *)&g_142508b20 = sub_140adaa30(u"Engine");
            sub_140add990();
        L_b80:
            v36 = *(ptr_u *)&g_142508b20;
            if (v36 != NULL) {
                v37 = (struct s_140b0cb30_33 *)v9->f0x50_64;
                if (v37 == NULL) {
                    v9 = NULL;
                } else {
                    while (v37 != v36) {
                        v37 = (struct s_140b0cb30_33 *)v37->f0x80_64;
                        if (v37 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
            v38 = this->f0xd0_32;
            v39 = this->f0xd4_32;
            v40 = v38 + 1;
            this->f0xd0_32 = v40;
            if (v40 > v39) {
                v41 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v39, 8);
                this->f0xd4_32 = v41;
                v42 = this->f0xc8_64;
                if (v42 != 0 || (int32_t)v41 >= 1) {
                    this->f0xc8_64 = sub_140324c10(v42, (uint32_t)(v41 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0xc8_64 + ((int64_t)v38 << 3)) = v9;
            goto continue_b103;
        L_b91:
            *(uint64_u *)&g_142508b80 = sub_140adb2f0(u"Engine");
            sub_140addf30();
        L_b92:
            v43 = *(ptr_u *)&g_142508b80;
            if (v43 != NULL) {
                v44 = (struct s_140b0cb30_33 *)v9->f0x50_64;
                if (v44 == NULL) {
                    v9 = NULL;
                } else {
                    while (v44 != v43) {
                        v44 = (struct s_140b0cb30_33 *)v44->f0x80_64;
                        if (v44 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
            v45 = this->f0xa0_32;
            v46 = this->f0xa4_32;
            v47 = v45 + 1;
            this->f0xa0_32 = v47;
            if (v47 <= v46) {
                *(ptr_u *)(this->f0x98_64 + ((int64_t)v45 << 3)) = v9;
            } else {
                v48 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v46, 8);
                this->f0xa4_32 = v48;
                v49 = this->f0x98_64;
                if (v49 != 0 || (int32_t)v48 >= 1) {
                    this->f0x98_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
                    *(ptr_u *)(this->f0x98_64 + ((int64_t)v45 << 3)) = v9;
                } else {
                    *(ptr_u *)(this->f0x98_64 + ((int64_t)v45 << 3)) = v9;
                }
            }
        continue_b103:
            v50 = v8 + 1;
            v7 = v7 + 8;
            v8 = v50;
        } while (v8 < (int32_t)this->f0x78_32);
    }
    v51 = this->f0x90_64;
    if (v51 != 0) {
        v52 = this->f0x78_32;
        if (v52 >= 1) {
            v53 = (void *)this->f0x70_64;
            v54 = 0;
            v55 = v53;
            for (;;) {
                v56 = v54 + 1;
                if (*(uint64_u *)v55 == v51) break;
                if ((int32_t)v56 >= v52) goto L_b114;
                v54 = v56;
                v55 = v55 + 8;
            }
            if ((int32_t)v56 >= v52) {
                this->f0x78_32 = this->f0x78_32 - 1;
            } else {
                memmove(v53 + ((uint64_t)(uint32_t)v54 << 3), v53 + ((int64_t)(int32_t)v56 << 3), (int64_t)(int32_t)(v52 - v56) << 3, v53) /* likely */;
                this->f0x78_32 = this->f0x78_32 - 1;
            }
        }
    L_b114:
        v57 = this->f0x90_64;
        sub_140714150((void *)this + 112, 0, 1);
        *(uint64_u *)this->f0x70_64 = v57;
    }
    if ((uint32_t)v6 != -1) {
        v58 = ~(uint32_t)v6 + this->f0x78_32;
        if (v58 != 0) {
            v59 = this->f0x70_64;
            memmove(v59 + ((int64_t)(int32_t)v6 << 3), v59 + ((int64_t)(int32_t)(v6 + 1) << 3), (int64_t)v58 << 3, v59) /* likely */;
        }
        this->f0x78_32 = this->f0x78_32 - 1;
        v60 = sub_1402d7bd0(this->f0x78_32, this->f0x7c_32, 8);
        if ((uint32_t)v60 != this->f0x7c_32) {
            this->f0x7c_32 = v60;
            v61 = this->f0x70_64;
            if (v61 != 0 || (int32_t)v60 >= 1) {
                this->f0x70_64 = sub_140324c10(v61, (uint32_t)(v60 << 3), 8) /* likely */;
            }
        }
    }
    v62 = (struct s_140b0cb30_32 *)this->f0x80_64;
    if (v62 == NULL) {
        return;
    }
    v63 = *(ptr_u *)&g_142508fa8;
    if (v63 == NULL) {
        *(uint64_u *)&g_142508fa8 = sub_140b269f0(u"Engine");
        sub_140b2b8f0();
        v63 = *(ptr_u *)&g_142508fa8;
        if (v63 == NULL) goto L_b129;
    }
    v64 = (struct s_140b0cb30_33 *)v62->f0x50_64;
    if (v64 == NULL) {
        return;
    }
    while (v64 != v63) {
        v64 = (struct s_140b0cb30_33 *)v64->f0x80_64;
        if (v64 == NULL) {
            return;
        }
    }
L_b129:
    v65 = (struct s_140b0cb30_34 *)v62->f0x70_64;
    if (v65 == NULL) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)v65->f0x60_64 + 416) == 0) {
        return;
    }
    v66 = (struct s_140b0cb30_36 *)this->f0x40_64;
    if (v66 == NULL) {
        return;
    }
    v67 = sub_1406cb540();
    if (v67 != 0) {
        v68 = (struct s_140b0cb30_37 *)v66->f0x50_64;
        if (v68 == NULL) {
            return;
        }
        while ((uint64_t)v68 != v67) {
            v68 = (struct s_140b0cb30_37 *)v68->f0x80_64;
            if (v68 == NULL) {
                return;
            }
        }
    }
    if ((v62->f0x80_8 & 8) == 0) {
        v69 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v62->f0x70_64 + 96) + 408);
        if (v69 != 0) {
            *(uint64_u *)(this->f0x68_64 + 112) = v69;
        }
    }
    return;
}
