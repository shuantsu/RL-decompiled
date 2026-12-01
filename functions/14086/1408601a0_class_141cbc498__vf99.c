/* class_141cbc498::vf99 @ 0x1408601a0
 * name: class_141cbc498::vf99 (vtable); C name class_141cbc498__vf99
 * 2073 bytes, 117 blocks, 509 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408601f4 sub_140324c10
 *   0x140860218 sub_1402dae00
 *   0x1408602c4 sub_1405b61e0
 *   0x1408602d0 sub_1405ba710
 *   0x140860319 sub_1408c1100
 *   0x140860367 sub_1408c02d0
 *   0x140860373 sub_1408c3f00
 *   0x1408603cc sub_1408c02d0
 *   0x1408603d8 sub_1408c3f00
 *   0x1408603e4 sub_1403ada40
 *   0x140860412 sub_1403b9410
 *   0x14086046f sub_140324c10
 *   0x140860485 memcpy (import)
 *   0x1408604aa sub_140324c10
 *   0x1408604da sub_140324c10
 *   0x14086050d sub_14080aef0
 *   0x140860519 sub_14080ccd0
 *   0x14086054e sub_1402d7bd0
 *   0x140860573 sub_140324c10
 *   0x1408605cb sub_140324c10
 *   0x1408605e9 memcpy (import)
 *   0x140860666 sub_140324c10
 *   0x14086067c memcpy (import)
 *   0x1408606a1 sub_140324c10
 *   0x1408606b8 sub_1408669f0
 *   0x1408606c5 sub_1408bb890
 *   0x1408606eb sub_140301160
 *   0x1408607a4 sub_1405b61e0
 *   0x1408607b0 sub_1405ba710
 *   0x1408608c8 sub_1408bb890
 *   0x1408608ed sub_14030d350
 *   0x140860909 sub_14053af80
 *   0x140860915 sub_14053e2c0
 *   0x140860950 (indirect)
 *   0x14086095b sub_1405d8450
 *   0x140860966 sub_14030d470
 * tail calls:
 *   sub_140864a10
 * structure: 68 ifs, 0 switches, 9 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff6b0 g_1424ff6b0 read|write 8
 * class: class_141cbc498 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbc498 vtable_141cbc498 [code]
 * interface:
 *   signature: void class_141cbc498__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbc498; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x100_64, f0x150_64, f0x158_32, f0x160_64, f0x168_32, f0x170_32, f0x174_8, f0x178_32, f0x17c_32, f0x180_32, f0x188_64, f0x190_32, f0x198_64, f0x1a0_32, f0x1b8_64, … (24 in all) */

struct s_1408601a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_32) == 17, "");

struct s_1408601a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408601a0_34 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_33) == 124, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408601a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408601a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_34) == 136, "");

struct s_1408601a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408601a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_35) == 88, "");

struct s_1408601a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408601a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_36) == 136, "");

struct s_1408601a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[80];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_37) == 320, "");

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_1408601a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_38) == 108, "");

struct s_1408601a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408601a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_39) == 88, "");

struct s_1408601a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408601a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_40) == 136, "");

struct s_1408601a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408601a0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_41) == 88, "");

struct s_1408601a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408601a0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408601a0_42) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1408601a0 class_141cbc498__vf99 (2073 bytes)
// likely: that there is no result (heuristic)
void class_141cbc498__vf99(struct class_141cbc498 *this)
{
    uint64_t v1, v7, v20, v26, v28, v32, v35, v40, v43, v45, v52, v53, v54, v58, v59, v62, v65, v67;
    int32_t v2, v6, v17, v25, v29, v30, v31, v33, v34, v36, v44, v48, v50, v55, v56, v57, v60, v61, v63,
        v66;
    struct s_1408601a0_39 *v3;
    void *v4, *v16, *v18, *v22, *v38, *v42;
    struct s_1408601a0_40 *v5;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v19, v27, v51, v64, v68;
    struct s_1408601a0_41 *v21;
    struct s_1408601a0_42 *v23;
    struct class_141c4b790 *v24;
    struct s_1408601a0_33 *v37;
    struct s_1408601a0_34 *v39;
    struct class_141b5e8a8 *v41;
    struct s_1408601a0_36 *v46;
    struct s_1408601a0_37 *v47;
    struct class_141b5d3a0 *v49;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((*(uint8_t *)(this->f0xf0_64 + 16) & 1) == 0) {
        if ((int32_t)(this->f0x1c0_32 - this->f0x1ec_32) >= 1) {
            if ((int32_t)this->f0x158_32 >= 1) {
                v1 = 0;
                v2 = 0;
                do {
                    v3 = *(ptr_u *)(v1 + this->f0x150_64);
                    if (v3 == NULL) goto continue_b111;
                    if (*(uint64_u *)&g_1424f7ea8 == 0) {
                        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                        sub_1405ba710();
                    }
                    v4 = *(ptr_u *)&g_1424f7ea8;
                    if (v4 != NULL) {
                        v5 = (struct s_1408601a0_40 *)v3->f0x50_64;
                        if (v5 == NULL) goto continue_b111;
                        while (v5 != v4) {
                            v5 = (struct s_1408601a0_40 *)v5->f0x80_64;
                            if (v5 == NULL) goto continue_b111;
                        }
                    }
                    v6 = this->f0x200_32;
                    if (v6 == 0) goto continue_b111;
                    v7 = this->f0x1f8_64;
                    v8 = (0x9e3779b9 - (uint32_t)(uint64_t)v3) ^ ((uint32_t)(uint64_t)v3 << 8);
                    v9 = -(uint32_t)(v8 + (uint64_t)v3) ^ (v8 >> 13);
                    v10 = ((uint32_t)(uint64_t)v3 - v9 - v8) ^ (v9 >> 12);
                    v11 = (v8 - v10 - v9) ^ (v10 << 16);
                    v12 = (v9 - v11 - v10) ^ (v11 >> 5);
                    v13 = (v10 - v12 - v11) ^ (v12 >> 3);
                    v14 = (v13 << 10) ^ (v11 - v13 - v12);
                    v15 = *(uint32_u *)(((v7 == 0 ? (uint64_t)this + 496 : 0) | v7) + ((((int32_t)(v12 - v14 - v13) ^ ((uint64_t)v14 >> 15)) & ((int64_t)v6 - 1)) << 2));
                    if (v15 == -1) goto continue_b111;
                    v16 = (void *)this->f0x1b8_64;
                    v17 = v15;
                    for (;;) {
                        v18 = v16 + (int64_t)v17 * 24;
                        if (*(uint64_u *)v18 == (uint64_t)v3) break;
                        v19 = *(uint32_u *)(v18 + 16);
                        if (v19 == -1) goto continue_b111;
                        v17 = v19;
                    }
                    v20 = v18 == NULL ? 0 : (uint64_t)v18 + 8;
                    if (v20 == 0) goto continue_b111;
                    sub_1408bb890(*(uint64_u *)v20, 0);
                    v21 = *(ptr_u *)v20;
                    *(ptr_u *)shadow_0 = v21;
                    if (v21 != NULL) {
                        if ((int32_t)sub_14030d350((void *)v3 + 112, shadow_0) >= 1) {
                            v22 = *(ptr_u *)&g_1424f66d0;
                            if (v22 == NULL) {
                                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                                sub_14053e2c0();
                                v22 = *(ptr_u *)&g_1424f66d0;
                                if (v22 == NULL) goto L_b108;
                            }
                            v23 = (struct s_1408601a0_42 *)v21->f0x50_64;
                            if (v23 != NULL) {
                                while (v23 != v22) {
                                    v23 = (struct s_1408601a0_42 *)v23->f0x80_64;
                                    if (v23 == NULL) goto L_b109;
                                }
                            L_b108:
                                v24 = *(ptr_u *)&g_1424fb470;
                                v24->vt->vf18_DumpTempAllocsToFile(v24, v21) /* likely */;
                            }
                        L_b109:
                            sub_1405d8450(v21, 0) /* likely */;
                        }
                    }
                    sub_14030d470((void *)this + 440, v3);
                continue_b111:
                    v25 = v2 + 1;
                    v1 = v1 + 8;
                    v2 = v25;
                } while (v2 < (int32_t)this->f0x158_32);
            }
        }
        v26 = this->f0x100_64 + 104;
        v27 = *(uint32_u *)v26;
        if (((uint8_t)v27 & 2) == 0 && (((uint8_t)v27 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v26 = v27 | 1;
        }
    } else {
        this->f0x1c0_32 = 0;
        if (this->f0x1c4_32 != 0) {
            this->f0x1c4_32 = 0;
            v28 = this->f0x1b8_64;
            if (v28 != 0) {
                this->f0x1b8_64 = sub_140324c10(v28, 0, 8) /* likely */;
            }
        }
        this->f0x1e8_64 = 0;
        this->f0x1e0_32 = 0;
        if (this->f0x1e4_32 != 0) {
            this->f0x1e4_32 = 0;
            sub_1402dae00((void *)this + 456, 0);
        }
        v29 = this->f0x200_32;
        if (v29 != 0) {
            if (v29 >= 1) {
                v30 = v29;
                v31 = 0;
                do {
                    v32 = this->f0x1f8_64;
                    v33 = v31 + 1;
                    *(uint32_u *)(((v32 == 0 ? (uint64_t)this + 496 : 0) | v32) + ((((int64_t)v30 - 1) & v31) << 2)) = 0xffffffff;
                    v34 = this->f0x200_32;
                    v30 = v34;
                    v31 = v33;
                } while (v31 < v30);
            }
        }
        *(uint32_u *)shadow_0 = 0;
        if ((int32_t)this->f0x158_32 >= 1) {
            shadow_3 = 0;
            v35 = 0;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(v35 + this->f0x150_64);
                if (v37 == NULL) goto continue_b74;
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v36 = *(uint32_u *)shadow_0;
                    v35 = shadow_3;
                }
                v38 = *(ptr_u *)&g_1424f7ea8;
                if (v38 != NULL) {
                    v39 = (struct s_1408601a0_34 *)v37->f0x50_64;
                    if (v39 == NULL) goto continue_b74;
                    while (v39 != v38) {
                        v39 = (struct s_1408601a0_34 *)v39->f0x80_64;
                        if (v39 == NULL) goto continue_b74;
                    }
                }
                v40 = sub_1408c1100(v37);
                local_68 = v40;
                if (v40 != 0) {
                    v41 = *(ptr_u *)&g_1424ff6b0;
                    if ((int32_t)v37->f0x78_32 >= 1) {
                        v42 = (void *)v37 + 112;
                        shadow_1 = 0;
                        local_70 = (uint64_t)v42;
                        v43 = 0;
                        v44 = 0;
                        do {
                            v45 = v43 << 3;
                            v46 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v42 + v45) + 80);
                            if (v41 == NULL) {
                                *(uint64_u *)&g_1424ff6b0 = sub_1408c02d0(u"Engine");
                                sub_1408c3f00();
                                v41 = *(ptr_u *)&g_1424ff6b0;
                                v42 = (void *)local_70;
                            }
                            if (v46 == NULL) goto continue_1408603a1;
                            do {
                                if ((void *)v46 == v41) {
                                    v47 = *(ptr_u *)(*(uint64_u *)v42 + v45);
                                    if (v47 != NULL) goto L_b36;
                                    goto L_b33;
                                }
                                v46 = (struct s_1408601a0_36 *)v46->f0x80_64;
                            } while (v46 != NULL);
                        continue_1408603a1:
                            v48 = v44 + 1;
                            v43 = v43 + 1;
                            v44 = v48;
                        } while (v44 < (int32_t)v37->f0x78_32);
                    }
                L_b33:
                    local_78 = 0;
                    if (v41 == NULL) {
                        *(uint64_u *)&g_1424ff6b0 = sub_1408c02d0(u"Engine");
                        sub_1408c3f00();
                        v41 = *(ptr_u *)&g_1424ff6b0;
                    }
                    v49 = (struct class_141b5d3a0 *)sub_1403ada40();
                    v47 = (struct s_1408601a0_37 *)sub_1403b9410(v41, v49, local_78, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    shadow_1 = 1;
                L_b36:
                    v47->f0x138_64 = local_68;
                    if ((void *)&v47->f0xa0_64 != &this->f0x160_64) {
                        v50 = this->f0x168_32;
                        v47->f0xa8_32 = 0;
                        v51 = v47->f0xac_32;
                        if (v50 < 1) {
                            if (v51 != 0) {
                                v47->f0xac_32 = 0;
                                v52 = v47->f0xa0_64;
                                if (v52 != 0) {
                                    v47->f0xa0_64 = sub_140324c10(v52, 0, 8) /* likely */;
                                }
                            }
                        } else {
                            if (v51 != (uint32_t)v50) {
                                v47->f0xac_32 = v50;
                                v47->f0xa0_64 = sub_140324c10(v47->f0xa0_64, (uint32_t)(v50 << 3), 8) /* likely */;
                            }
                            memcpy(v47->f0xa0_64, this->f0x160_64, (int64_t)(int32_t)this->f0x168_32 << 3) /* likely */;
                            v47->f0xa8_32 = this->f0x168_32;
                        }
                    }
                    v47->f0xd0_32 = 0;
                    if (v47->f0xd4_32 != 0) {
                        v47->f0xd4_32 = 0;
                        v53 = v47->f0xc8_64;
                        if (v53 != 0) {
                            v47->f0xc8_64 = sub_140324c10(v53, 0, 8) /* likely */;
                        }
                    }
                    if ((this->f0x174_8 & 2) != 0) {
                        v54 = *(uint64_u *)&g_1424fe9f8;
                        if (v54 == 0) {
                            *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                            sub_14080ccd0();
                            v54 = *(uint64_u *)&g_1424fe9f8;
                        }
                        v55 = v47->f0xd0_32;
                        v56 = v47->f0xd4_32;
                        v57 = v55 + 1;
                        v47->f0xd0_32 = v57;
                        if (v57 > v56) {
                            v58 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v56, 8);
                            v47->f0xd4_32 = v58;
                            v59 = v47->f0xc8_64;
                            if (v59 != 0 || (int32_t)v58 >= 1) {
                                v47->f0xc8_64 = sub_140324c10(v59, (uint32_t)(v58 << 3), 8) /* likely */;
                            }
                        }
                        *(uint64_u *)(v47->f0xc8_64 + ((int64_t)v55 << 3)) = v54;
                    }
                    if ((void *)&v47->f0xc8_64 != &this->f0x188_64) {
                        v60 = this->f0x190_32;
                        if (v60 >= 1) {
                            v61 = v47->f0xd0_32 + v60;
                            if (v61 > (int32_t)v47->f0xd4_32) {
                                v47->f0xd4_32 = v61;
                                v62 = v47->f0xc8_64;
                                if (v62 != 0 || v61 >= 1) {
                                    v47->f0xc8_64 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
                                }
                            }
                            memcpy(v47->f0xc8_64 + ((int64_t)(int32_t)v47->f0xd0_32 << 3), this->f0x188_64, (int64_t)(int32_t)this->f0x190_32 << 3) /* likely */;
                            v47->f0xd0_32 = v47->f0xd0_32 + this->f0x190_32;
                        }
                    }
                    v47->f0xbc_32 = this->f0x17c_32;
                    v47->f0xb8_32 = this->f0x178_32;
                    v47->f0xc0_32 = this->f0x180_32;
                    v47->f0xb0_32 = this->f0x170_32;
                    if ((void *)&v47->f0xd8_64 != &this->f0x198_64) {
                        v63 = this->f0x1a0_32;
                        v47->f0xe0_32 = 0;
                        v64 = v47->f0xe4_32;
                        if (v63 < 1) {
                            if (v64 != 0) {
                                v47->f0xe4_32 = 0;
                                v65 = v47->f0xd8_64;
                                if (v65 != 0) {
                                    v47->f0xd8_64 = sub_140324c10(v65, 0, 8) /* likely */;
                                }
                            }
                        } else {
                            if (v64 != (uint32_t)v63) {
                                v47->f0xe4_32 = v63;
                                v47->f0xd8_64 = sub_140324c10(v47->f0xd8_64, (uint32_t)(v63 << 3), 8) /* likely */;
                            }
                            memcpy(v47->f0xd8_64, this->f0x198_64, (int64_t)(int32_t)this->f0x1a0_32 << 3) /* likely */;
                            v47->f0xe0_32 = this->f0x1a0_32;
                        }
                    }
                    if (shadow_1 != 0) {
                        sub_1408669f0(v37, v47);
                    }
                    sub_1408bb890(v47, 1);
                    local_60 = (uint64_t)v37;
                    local_58 = (uint64_t)v47;
                    sub_140301160((void *)this + 440, shadow_2, &local_60, 0);
                }
                v36 = *(uint32_u *)shadow_0;
                v35 = shadow_3;
            continue_b74:
                v66 = v36 + 1;
                v35 = v35 + 8;
                *(uint32_u *)shadow_0 = v66;
                shadow_3 = v35;
                v36 = v66;
            } while (v36 < (int32_t)this->f0x158_32);
        }
        v67 = this->f0x100_64 + 32;
        v68 = *(uint32_u *)v67;
        if (((uint8_t)v68 & 2) == 0 && (((uint8_t)v68 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v67 = v68 | 1;
        }
    }
    sub_140864a10(this); return;
}
