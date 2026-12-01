/* sub_140ab6250 @ 0x140ab6250
 * 1985 bytes, 117 blocks, 453 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab62a0 sub_140324c10
 *   0x140ab62cc sub_1402d7bd0
 *   0x140ab62f4 sub_140324c10
 *   0x140ab631d memset (import)
 *   0x140ab6357 sub_140324c10
 *   0x140ab6383 sub_1402d7bd0
 *   0x140ab63ab sub_140324c10
 *   0x140ab63c7 memset (import)
 *   0x140ab6401 sub_140324c10
 *   0x140ab642d sub_1402d7bd0
 *   0x140ab6455 sub_140324c10
 *   0x140ab6471 memset (import)
 *   0x140ab64ab sub_140324c10
 *   0x140ab64d7 sub_1402d7bd0
 *   0x140ab64ff sub_140324c10
 *   0x140ab651b memset (import)
 *   0x140ab6547 sub_140afae90
 *   0x140ab659e (indirect)
 *   0x140ab65ca sub_140afbd50
 *   0x140ab65d6 sub_140afdf50
 *   0x140ab661c sub_140afbdf0
 *   0x140ab6628 sub_140afdfb0
 *   0x140ab666e sub_140afbcb0
 *   0x140ab667a sub_140afdef0
 *   0x140ab66ca sub_1403963c0
 *   0x140ab66e0 sub_140afbcb0
 *   0x140ab66ec sub_140afdef0
 *   0x140ab6764 sub_1403963c0
 *   0x140ab677a sub_140afbdf0
 *   0x140ab6786 sub_140afdfb0
 *   0x140ab67fe sub_1403963c0
 *   0x140ab6811 sub_140afbd50
 *   0x140ab681d sub_140afdf50
 *   0x140ab68c4 memmove (import)
 *   0x140ab68e1 sub_1402d7bd0
 *   0x140ab6911 sub_140324c10
 *   0x140ab6971 memmove (import)
 *   0x140ab698e sub_1402d7bd0
 *   0x140ab69be sub_140324c10
 * structure: 70 ifs, 0 switches, 10 loops, 19 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d2e280 u"Warning: Multiple beam source modules!"
 *   0x141d2e2d0 u"Warning: Multiple beam Target modules!"
 *   0x141d2e320 u"Warning: Multiple beam Noise modules!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142508d28 g_142508d28 read|write 8
 *   0x142508d30 g_142508d30 read|write 8
 *   0x142508d38 g_142508d38 read|write 8
 * class: class_141d2e9e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ab6250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1f0_64, f0x1f8_32, f0x1fc_32, f0x200_64, f0x208_32, f0x20c_32, f0x210_64, f0x218_32, f0x21c_32, f0x220_64, f0x228_32, … (17 in all) */

struct s_140ab6250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6250_32) == 132, "");

struct s_140ab6250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6250_33) == 200, "");

struct s_140ab6250_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ab6250_35 * */
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6250_34) == 97, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ab6250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ab6250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6250_35) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ab6250 sub_140ab6250 (1985 bytes)
// likely: that there is no result (heuristic)
void sub_140ab6250(struct class_141d2e9e0 *this)
{
    int32_t v1, v3, v4, v5, v10, v11, v12, v16, v17, v18, v22, v23, v24, v34, v48, v51, v52, v56, v59,
        v60, v64;
    uint64_t v2, v6, v7, v8, v9, v13, v14, v15, v19, v20, v21, v25, v26, v29, v30, v32, v33, v50, v53,
        v54, v55, v58, v61, v62, v63;
    uint32_t v27;
    int64_t v28;
    struct s_140ab6250_33 *v31;
    struct s_140ab6250_34 *v35, *v42, *v44, *v46;
    void *v36, *v38, *v40, *v49, *v57;
    struct s_140ab6250_35 *v37, *v39, *v41, *v43, *v45, *v47;

    v1 = *(uint32_u *)(this->f0x8_64 + 128);
    this->f0x1f8_32 = 0;
    if (this->f0x1fc_32 != (uint32_t)v1) {
        this->f0x1fc_32 = v1;
        v2 = this->f0x1f0_64;
        if (v2 != 0 || v1 >= 1) {
            this->f0x1f0_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    v3 = this->f0x1f8_32;
    v4 = this->f0x1fc_32;
    v5 = v3 + v1;
    this->f0x1f8_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
        this->f0x1fc_32 = v6;
        v7 = this->f0x1f0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            this->f0x1f0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    v8 = (int64_t)v1 << 3;
    memset(this->f0x1f0_64 + ((int64_t)v3 << 3), 0, v8) /* likely */;
    this->f0x208_32 = 0;
    if (this->f0x20c_32 != (uint32_t)v1) {
        this->f0x20c_32 = v1;
        v9 = this->f0x200_64;
        if (v9 != 0 || v1 >= 1) {
            this->f0x200_64 = sub_140324c10(v9, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    v10 = this->f0x208_32;
    v11 = this->f0x20c_32;
    v12 = v10 + v1;
    this->f0x208_32 = v12;
    if (v12 > v11) {
        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
        this->f0x20c_32 = v13;
        v14 = this->f0x200_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            this->f0x200_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    memset(this->f0x200_64 + ((int64_t)v10 << 3), 0, v8) /* likely */;
    this->f0x218_32 = 0;
    if (this->f0x21c_32 != (uint32_t)v1) {
        this->f0x21c_32 = v1;
        v15 = this->f0x210_64;
        if (v15 != 0 || v1 >= 1) {
            this->f0x210_64 = sub_140324c10(v15, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    v16 = this->f0x218_32;
    v17 = this->f0x21c_32;
    v18 = v16 + v1;
    this->f0x218_32 = v18;
    if (v18 > v17) {
        v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
        this->f0x21c_32 = v19;
        v20 = this->f0x210_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            this->f0x210_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
        }
    }
    memset(this->f0x210_64 + ((int64_t)v16 << 3), 0, v8) /* likely */;
    this->f0x228_32 = 0;
    if (this->f0x22c_32 != (uint32_t)v1) {
        this->f0x22c_32 = v1;
        v21 = this->f0x220_64;
        if (v21 != 0 || v1 >= 1) {
            this->f0x220_64 = sub_140324c10(v21, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    v22 = this->f0x228_32;
    v23 = this->f0x22c_32;
    v24 = v22 + v1;
    this->f0x228_32 = v24;
    if (v24 > v23) {
        v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
        this->f0x22c_32 = v25;
        v26 = this->f0x220_64;
        if (v26 != 0 || (int32_t)v25 >= 1) {
            this->f0x220_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
        }
    }
    memset(this->f0x220_64 + ((int64_t)v22 << 3), 0, v8) /* likely */;
    if (v1 < 1) {
        return;
    }
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    do {
        v31 = (struct s_140ab6250_33 *)sub_140afae90(this->f0x8_64, v27);
        v32 = v28 << 3;
        *(uint64_u *)(v29 + this->f0x1f0_64) = v31->f0x80_64;
        if (v27 == 0) {
            this->f0x1b0_64 = *(uint64_u *)(v32 + this->f0x1f0_64);
        }
        if ((int32_t)v31->f0x78_32 < 1) goto continue_b113;
        v33 = 0;
        v34 = 0;
        do {
            v35 = *(ptr_u *)(v33 + v31->f0x70_64);
            if ((uint32_t)VCALL(v35, 88)(v35) /* likely */ != 2 || (v35->f0x60_8 & 0x40) == 0) goto continue_b111;
            v36 = *(ptr_u *)&g_142508d30;
            if (v36 == NULL) {
                *(uint64_u *)&g_142508d30 = sub_140afbd50(u"Engine");
                sub_140afdf50();
                v36 = *(ptr_u *)&g_142508d30;
                if (v36 == NULL) goto L_b78;
            }
            v37 = (struct s_140ab6250_35 *)v35->f0x50_64;
            while (v37 != NULL) {
                if (v37 == v36) goto L_b78;
                v37 = (struct s_140ab6250_35 *)v37->f0x80_64;
            }
            v38 = *(ptr_u *)&g_142508d38;
            if (v38 == NULL) {
                *(uint64_u *)&g_142508d38 = sub_140afbdf0(u"Engine");
                sub_140afdfb0();
                v38 = *(ptr_u *)&g_142508d38;
                if (v38 == NULL) goto L_b67;
            }
            v39 = (struct s_140ab6250_35 *)v35->f0x50_64;
            while (v39 != NULL) {
                if (v39 == v38) goto L_b67;
                v39 = (struct s_140ab6250_35 *)v39->f0x80_64;
            }
            v40 = *(ptr_u *)&g_142508d28;
            if (v40 == NULL) {
                *(uint64_u *)&g_142508d28 = sub_140afbcb0(u"Engine");
                sub_140afdef0();
                v40 = *(ptr_u *)&g_142508d28;
                if (v40 == NULL) goto L_b56;
            }
            v41 = (struct s_140ab6250_35 *)v35->f0x50_64;
            if (v41 == NULL) goto continue_b111;
            while (v41 != v40) {
                v41 = (struct s_140ab6250_35 *)v41->f0x80_64;
                if (v41 == NULL) goto continue_b111;
            }
        L_b56:
            if (*(uint64_u *)(v32 + this->f0x220_64) != 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Multiple beam Noise modules!") /* likely */;
                goto L_b89;
            }
            if (v40 == NULL) {
                *(uint64_u *)&g_142508d28 = sub_140afbcb0(u"Engine");
                sub_140afdef0();
                v40 = *(ptr_u *)&g_142508d28;
                if (v40 == NULL) {
                    v42 = v35;
                    goto L_b65;
                }
            }
            v43 = (struct s_140ab6250_35 *)v35->f0x50_64;
            while (v43 != NULL) {
                if (v43 == v40) {
                    v42 = v35;
                    goto L_b65;
                }
                v43 = (struct s_140ab6250_35 *)v43->f0x80_64;
            }
            v42 = NULL;
        L_b65:
            *(ptr_u *)(v32 + this->f0x220_64) = v42;
            if (v28 == 0) {
                this->f0x1c8_64 = *(uint64_u *)this->f0x220_64;
                goto L_b89;
            L_b67:
                if (*(uint64_u *)(v32 + this->f0x210_64) != 0) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Multiple beam Target modules!") /* likely */;
                    goto L_b89;
                }
                if (v38 == NULL) {
                    *(uint64_u *)&g_142508d38 = sub_140afbdf0(u"Engine");
                    sub_140afdfb0();
                    v38 = *(ptr_u *)&g_142508d38;
                    if (v38 == NULL) {
                        v44 = v35;
                        goto L_b76;
                    }
                }
                v45 = (struct s_140ab6250_35 *)v35->f0x50_64;
                while (v45 != NULL) {
                    if (v45 == v38) {
                        v44 = v35;
                        goto L_b76;
                    }
                    v45 = (struct s_140ab6250_35 *)v45->f0x80_64;
                }
                v44 = NULL;
            L_b76:
                *(ptr_u *)(v32 + this->f0x210_64) = v44;
                if (v28 != 0) goto L_b89;
                this->f0x1c0_64 = *(uint64_u *)this->f0x210_64;
                goto L_b89;
            L_b78:
                if (*(uint64_u *)(v32 + this->f0x200_64) == 0) {
                    if (v36 == NULL) {
                        *(uint64_u *)&g_142508d30 = sub_140afbd50(u"Engine");
                        sub_140afdf50();
                        v36 = *(ptr_u *)&g_142508d30;
                        if (v36 == NULL) {
                            v46 = v35;
                            goto L_b87;
                        }
                    }
                    v47 = (struct s_140ab6250_35 *)v35->f0x50_64;
                    while (v47 != NULL) {
                        if (v47 == v36) {
                            v46 = v35;
                            goto L_b87;
                        }
                        v47 = (struct s_140ab6250_35 *)v47->f0x80_64;
                    }
                    v46 = NULL;
                L_b87:
                    *(ptr_u *)(v32 + this->f0x200_64) = v46;
                    if (v28 == 0) {
                        this->f0x1b8_64 = *(uint64_u *)this->f0x200_64;
                    }
                } else {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Multiple beam source modules!") /* likely */;
                }
            }
        L_b89:
            v48 = v31->f0xc0_32;
            if (v48 >= 1) {
                v49 = (void *)v31->f0xb8_64;
                v50 = 0;
                while (*(uint64_u *)v49 != (uint64_t)v35) {
                    v51 = (uint32_t)v50 + 1;
                    if (v51 >= v48) goto L_b100;
                    v49 = v49 + 8;
                    v50 = (uint32_t)v51;
                }
                v52 = ~(uint32_t)v50 + v48;
                if (v52 != 0) {
                    v53 = v31->f0xb8_64;
                    memmove(v53 + (v50 << 3), v53 + ((int64_t)(int32_t)(v50 + 1) << 3), (int64_t)v52 << 3, v53) /* likely */;
                }
                v31->f0xc0_32 = v31->f0xc0_32 - 1;
                v54 = sub_1402d7bd0(v31->f0xc0_32, v31->f0xc4_32, 8);
                if ((uint32_t)v54 != v31->f0xc4_32) {
                    v31->f0xc4_32 = v54;
                    v55 = v31->f0xb8_64;
                    if (v55 != 0 || (int32_t)v54 >= 1) {
                        v31->f0xb8_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                    }
                }
            }
        L_b100:
            v56 = v31->f0xb0_32;
            if (v56 < 1) goto continue_b111;
            v57 = (void *)v31->f0xa8_64;
            v58 = 0;
            while (*(uint64_u *)v57 != (uint64_t)v35) {
                v59 = (uint32_t)v58 + 1;
                if (v59 >= v56) goto continue_b111;
                v57 = v57 + 8;
                v58 = (uint32_t)v59;
            }
            v60 = ~(uint32_t)v58 + v56;
            if (v60 != 0) {
                v61 = v31->f0xa8_64;
                memmove(v61 + (v58 << 3), v61 + ((int64_t)(int32_t)(v58 + 1) << 3), (int64_t)v60 << 3, v61) /* likely */;
            }
            v31->f0xb0_32 = v31->f0xb0_32 - 1;
            v62 = sub_1402d7bd0(v31->f0xb0_32, v31->f0xb4_32, 8);
            if ((uint32_t)v62 == v31->f0xb4_32) goto continue_b111;
            v31->f0xb4_32 = v62;
            v63 = v31->f0xa8_64;
            if (v63 != 0 || (int32_t)v62 >= 1) {
                v31->f0xa8_64 = sub_140324c10(v63, (uint32_t)(v62 << 3), 8) /* likely */;
            }
        continue_b111:
            v64 = v34 + 1;
            v33 = v33 + 8;
            v34 = v64;
        } while (v34 < (int32_t)v31->f0x78_32);
        v29 = v30;
    continue_b113:
        v29 = v29 + 8;
        v28 = v28 + 1;
        v27 = v27 + 1;
        v30 = v29;
    } while (v28 < v1);
    return;
}
