/* class_1420561b0::vf16 @ 0x141687590
 * name: class_1420561b0::vf16 (vtable); C name class_1420561b0__vf16
 * 1616 bytes, 115 blocks, 460 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416875f6 (indirect)
 *   0x141687619 sub_1413741b0
 *   0x141687626 sub_1413cb440
 *   0x14168763e (indirect)
 *   0x1416876b3 sub_141639850
 *   0x1416876c6 sub_1413c4da0
 *   0x1416876dc sub_141616f10
 *   0x1416876e7 sub_14163a550
 *   0x1416876fe sub_141613d70
 *   0x141687713 (indirect)
 *   0x141687725 sub_141639850
 *   0x141687738 sub_1413c4da0
 *   0x14168774e sub_141616f10
 *   0x14168775c sub_14163a550
 *   0x141687773 sub_141613d70
 *   0x141687788 (indirect)
 *   0x141687797 sub_141639850
 *   0x1416877aa sub_1413c4da0
 *   0x1416877c0 sub_141616f10
 *   0x1416877ce sub_14163a550
 *   0x1416877e5 sub_141613d70
 *   0x1416877fa (indirect)
 *   0x14168783c sub_141650600
 *   0x141687843 sub_141650390
 *   0x14168786e sub_141543270
 *   0x141687895 sub_141650600
 *   0x14168789c sub_141650390
 *   0x1416878b6 sub_1413c5580
 *   0x1416878e9 sub_141650600
 *   0x1416878f0 sub_141650390
 *   0x14168791b sub_141543270
 *   0x141687941 sub_141650600
 *   0x141687948 sub_141650390
 *   0x141687961 sub_1413c5580
 *   0x141687993 sub_141650600
 *   0x14168799a sub_141650390
 *   0x1416879c5 sub_141543270
 *   0x1416879eb sub_141650600
 *   0x1416879f2 sub_141650390
 *   0x141687a0b sub_1413c5580
 *   0x141687a2f sub_141650600
 *   0x141687a36 sub_141650390
 *   0x141687a65 sub_141650600
 *   0x141687a6c sub_141650390
 *   0x141687a8b sub_141650600
 *   0x141687ab7 (indirect)
 *   0x141687ac2 sub_141650390
 *   0x141687ae3 sub_141650600
 *   0x141687aea sub_141650390
 *   0x141687b0f (indirect)
 *   0x141687b2c (indirect)
 *   0x141687b3a sub_1416874d0
 *   0x141687b4a sub_14146d700
 *   0x141687b5a (indirect)
 *   0x141687b6d sub_1413f5a00
 *   0x141687b77 sub_1413f5a30
 *   0x141687ba6 (indirect)
 *   0x141687baf sub_1413f5a00
 *   0x141687bc0 (indirect)
 *   0x141687bd3 sub_1413f5ea0
 * structure: 65 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420562f8 "IsCandidateList"
 *   0x142056308 "IsStatusWindow"
 *   0x142056318 "IsLangBar"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420561b0 (slot 16, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 16 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: i64@rax class_1420561b0__vf16(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

struct s_141687590_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_3) == 8, "");

struct s_141687590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_32) == 8, "");

struct s_141687590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141687590_33 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_33) == 110, "");

struct s_141687590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_34) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141687590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_35) == 28, "");

struct s_141687590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_36) == 440, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141613d70_0; /* likely: accessed elsewhere (types.h) */

struct s_141687590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_37) == 864, "");

struct s_141687590_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_38) == 28, "");

struct s_141687590_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_39) == 440, "");

struct s_141687590_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_40) == 864, "");

struct s_141687590_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_41) == 28, "");

struct s_141687590_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_42) == 440, "");

struct s_141687590_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_43) == 36, "");

struct s_141687590_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_44) == 28, "");

struct s_141687590_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_45) == 36, "");

struct s_141687590_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_46) == 28, "");

struct s_141687590_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_47) == 36, "");

struct s_141687590_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687590_48) == 28, "");

struct s_14146d700_1; /* likely: accessed elsewhere (types.h) */

// 0x141687590 class_1420561b0__vf16 (1616 bytes)
// likely: the result (heuristic)
uint64_t class_1420561b0__vf16(struct class_1420561b0 *this, uint64_t a2, void *a3, struct s_141687590_3 *a4, uint64_t a5)
{
    struct s_141687590_32 *v1;
    struct s_141687590_33 *v2, *v4;
    uint32_t v3, v7, v12, v22, v23, v24, v26, v27, v29, v30, v31, v32, v34, v35, v37, v38, v39, v41, v42,
        v44, v45, v46, v49, v51, v54;
    void *v5, *v6, *v10, *v16, *v20, *v47, *v48, *v50, *v52, *v53, *v55;
    struct s_141687590_35 *v8;
    struct s_141687590_36 *v9;
    struct s_141613d70_0 *v11;
    uint8_t v13;
    struct s_141687590_38 *v14;
    struct s_141687590_39 *v15;
    struct s_141613d70_0 *v17;
    struct s_141687590_41 *v18;
    struct s_141687590_42 *v19;
    struct s_141613d70_0 *v21;
    struct s_141687590_43 *v25;
    struct s_141687590_44 *v28;
    struct s_141687590_45 *v33;
    struct s_141687590_46 *v36;
    struct s_141687590_47 *v40;
    struct s_141687590_48 *v43;
    bool v56;
    struct s_14146d700_1 *v57;
    uint64_t v58;
    uint8_t local_198[1];
    uint8_t local_197[1];
    uint8_t local_196[6];
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_130;
    uint32_t local_110;
    uint32_t local_f0;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)this;
    *(uint32_u *)local_190 = 0;
    v1 = (struct s_141687590_32 *)this->f0xb8_64;
    if (v1 == NULL) {
        return (uint64_t)a4;
    }
    if ((uint8_t)VCALL(v1, 30)(v1) /* likely */ == 0) {
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
    v2 = (struct s_141687590_33 *)a5;
    if (v2 != NULL) {
        sub_1413741b0(local_190);
        sub_1413cb440(v2);
        if ((uint8_t)this->vt->vf24_Reserve(this, (*(uint64_u *)local_190 & 0xfffffffffffffffc) + 12) /* likely */ == 0) {
            local_150 = 0;
            local_148 = 0;
            v3 = 0;
            for (;;) {
                v4 = ((uint8_t)(v2->f0x6a_16 >> 10) & 1) != 0 ? v2 : NULL;
                if (v4 != NULL) {
                    v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
                    v6 = *(ptr_u *)(v5 + 16);
                    if (v6 == NULL) {
                        v6 = *(ptr_u *)(v5 + 8);
                    }
                    if (((uint8_t)(uint64_t)v6 & 1) != 0) {
                        v6 = v6 - 1;
                    }
                    local_170 = 0;
                    local_168 = 0;
                    if (v6 == NULL) {
                        v7 = 0;
                    } else {
                        v8 = (struct s_141687590_35 *)sub_1413c4da0(*(uint64_u *)(sub_141639850(v5) + 856), "IsCandidateList");
                        local_178 = (uint64_t)v8;
                        v8->f0x18_32 = v8->f0x18_32 + 1;
                        sub_141616f10(&local_f0, &local_178);
                        v9 = (struct s_141687590_36 *)sub_14163a550(v5);
                        v10 = *(ptr_u *)v6;
                        v11 = (struct s_141613d70_0 *)sub_141613d70(local_70, v9->f0x1b0_64, &local_f0);
                        if (*(uint8_t *)VTCALL(v10, 4)(v6, local_198, v11, &local_170) /* likely */ != 0) {
                            v12 = v3 | 0xf;
                            v13 = 1;
                        } else {
                            v14 = (struct s_141687590_38 *)sub_1413c4da0(*(uint64_u *)(sub_141639850(v5) + 856), "IsStatusWindow");
                            local_180 = (uint64_t)v14;
                            v14->f0x18_32 = v14->f0x18_32 + 1;
                            sub_141616f10(&local_110, &local_180);
                            v15 = (struct s_141687590_39 *)sub_14163a550(v5);
                            v16 = *(ptr_u *)v6;
                            v17 = (struct s_141613d70_0 *)sub_141613d70(local_a0, v15->f0x1b0_64, &local_110);
                            if (*(uint8_t *)VTCALL(v16, 4)(v6, local_197, v17, &local_170) /* likely */ != 0) {
                                v12 = v3 | 0xff;
                                v13 = 1;
                            } else {
                                v18 = (struct s_141687590_41 *)sub_1413c4da0(*(uint64_u *)(sub_141639850(v5) + 856), "IsLangBar");
                                local_188 = (uint64_t)v18;
                                v18->f0x18_32 = v18->f0x18_32 + 1;
                                sub_141616f10(&local_130, &local_188);
                                v12 = v3 | 0xfff;
                                v19 = (struct s_141687590_42 *)sub_14163a550(v5);
                                v20 = *(ptr_u *)v6;
                                v21 = (struct s_141613d70_0 *)sub_141613d70(local_d0, v19->f0x1b0_64, &local_130);
                                if (*(uint8_t *)VTCALL(v20, 4)(v6, local_196, v21, &local_170) /* likely */ != 0) {
                                    v13 = 1;
                                } else {
                                    v13 = 0;
                                }
                            }
                        }
                        v22 = (v12 & 0x800) == 0 ? v12 : v12 & 0xfffff7ff;
                        if ((v22 >> 10) & 1) {
                            v23 = local_c0;
                            v24 = v22 & 0xfffffbff;
                            if ((uint8_t)(v23 & 0x1f) >= 10) {
                                if (((uint8_t)(v23 >> 9) & 1) == 0) {
                                    sub_141650390(&local_c0);
                                } else {
                                    sub_141650600(&local_c0);
                                }
                            }
                            v25 = (struct s_141687590_43 *)local_c8;
                            if (v25 != NULL) {
                                if (((uint8_t)(uint64_t)v25 & 1) == 0) {
                                    v26 = v25->f0x20_32;
                                    if ((v26 & 0x3fffff) != 0) {
                                        v25->f0x20_32 = v26 - 1;
                                        sub_141543270(v25);
                                    }
                                } else {
                                    local_c8 = (uint64_t)v25 - 1;
                                }
                            }
                        } else {
                            v24 = v22;
                        }
                        if ((v24 >> 9) & 1) {
                            v27 = local_130;
                            v24 = v24 & 0xfffffdff;
                            if ((uint8_t)(v27 & 0x1f) >= 10) {
                                if (((uint8_t)(v27 >> 9) & 1) == 0) {
                                    sub_141650390(&local_130);
                                } else {
                                    sub_141650600(&local_130);
                                }
                            }
                        }
                        if ((v24 >> 8) & 1) {
                            v28 = (struct s_141687590_44 *)local_188;
                            v24 = v24 & 0xfffffeff;
                            v29 = v28->f0x18_32;
                            v28->f0x18_32 = v29 - 1;
                            if (v29 == 1) {
                                sub_1413c5580(v28);
                            }
                        }
                        v30 = (int8_t)v24 > -1 ? v24 : v24 & 0xffffff7f;
                        if (((uint8_t)v30 & 0x40) == 0) {
                            v31 = v30;
                        } else {
                            v32 = local_90;
                            v31 = v30 & 0xffffffbf;
                            if ((uint8_t)(v32 & 0x1f) >= 10) {
                                if (((uint8_t)(v32 >> 9) & 1) == 0) {
                                    sub_141650390(&local_90);
                                } else {
                                    sub_141650600(&local_90);
                                }
                            }
                            v33 = (struct s_141687590_45 *)local_98;
                            if (v33 != NULL) {
                                if (((uint8_t)(uint64_t)v33 & 1) == 0) {
                                    v34 = v33->f0x20_32;
                                    if ((v34 & 0x3fffff) != 0) {
                                        v33->f0x20_32 = v34 - 1;
                                        sub_141543270(v33);
                                    }
                                } else {
                                    local_98 = (uint64_t)v33 - 1;
                                }
                            }
                        }
                        if (((uint8_t)v31 & 0x20) != 0) {
                            v35 = local_110;
                            v31 = v31 & 0xffffffdf;
                            if ((uint8_t)(v35 & 0x1f) >= 10) {
                                if (((uint8_t)(v35 >> 9) & 1) == 0) {
                                    sub_141650390(&local_110);
                                } else {
                                    sub_141650600(&local_110);
                                }
                            }
                        }
                        if (((uint8_t)v31 & 0x10) != 0) {
                            v36 = (struct s_141687590_46 *)local_180;
                            v31 = v31 & 0xffffffef;
                            v37 = v36->f0x18_32;
                            v36->f0x18_32 = v37 - 1;
                            if (v37 == 1) {
                                sub_1413c5580(v36);
                            }
                        }
                        v38 = ((uint8_t)v31 & 8) == 0 ? v31 : v31 & 0xfffffff7;
                        if (((uint8_t)v38 & 4) == 0) {
                            v3 = v38;
                        } else {
                            v39 = local_60;
                            v3 = v38 & 0xfffffffb;
                            if ((uint8_t)(v39 & 0x1f) >= 10) {
                                if (((uint8_t)(v39 >> 9) & 1) == 0) {
                                    sub_141650390(&local_60);
                                } else {
                                    sub_141650600(&local_60);
                                }
                            }
                            v40 = (struct s_141687590_47 *)local_68;
                            if (v40 != NULL) {
                                if (((uint8_t)(uint64_t)v40 & 1) == 0) {
                                    v41 = v40->f0x20_32;
                                    if ((v41 & 0x3fffff) != 0) {
                                        v40->f0x20_32 = v41 - 1;
                                        sub_141543270(v40);
                                    }
                                } else {
                                    local_68 = (uint64_t)v40 - 1;
                                }
                            }
                        }
                        if (((uint8_t)v3 & 2) != 0) {
                            v42 = local_f0;
                            v3 = v3 & 0xfffffffd;
                            if ((uint8_t)(v42 & 0x1f) >= 10) {
                                if (((uint8_t)(v42 >> 9) & 1) == 0) {
                                    sub_141650390(&local_f0);
                                } else {
                                    sub_141650600(&local_f0);
                                }
                            }
                        }
                        if (((uint8_t)v3 & 1) != 0) {
                            v43 = (struct s_141687590_48 *)local_178;
                            v3 = v3 & 0xfffffffe;
                            v44 = v43->f0x18_32;
                            v43->f0x18_32 = v44 - 1;
                            if (v44 == 1) {
                                sub_1413c5580(v43);
                            }
                        }
                        v45 = local_170;
                        if (v13 != 0) break;
                        v7 = v45;
                    }
                    if ((uint8_t)(v7 & 0x1f) >= 10) {
                        if (((uint8_t)(v7 >> 9) & 1) == 0) {
                            sub_141650390(&local_170);
                        } else {
                            sub_141650600(&local_170);
                        }
                    }
                }
                v2 = (struct s_141687590_33 *)v2->f0x38_64;
                if (v2 != NULL) continue;
                v46 = local_150;
                if ((uint8_t)(v46 & 0x1f) >= 10) {
                    if (((uint8_t)(v46 >> 9) & 1) == 0) {
                        sub_141650390(&local_150);
                    } else {
                        sub_141650600(&local_150);
                    }
                }
                v47 = (void *)(*(uint64_u *)local_190 & 0xfffffffffffffffc);
                v48 = v47 + 8;
                v49 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v49 - 1;
                if (v49 == 1) {
                    v50 = *(ptr_u *)&g_14251f348;
                    VCALL(v50, 12)(v50, v47) /* likely */;
                }
                this = (struct class_1420561b0 *)shadow_0;
                a3 = (void *)shadow_2;
                goto L_b97;
            }
            if ((uint8_t)(v45 & 0x1f) >= 10) {
                if (((uint8_t)(v45 >> 9) & 1) == 0) {
                    sub_141650390(&local_170);
                } else {
                    sub_141650600(&local_170);
                }
            }
            v51 = local_150;
            if ((uint8_t)(v51 & 0x1f) >= 10) {
                if (((uint8_t)(v51 >> 9) & 1) == 0) {
                    sub_141650390(&local_150);
                } else {
                    sub_141650600(&local_150);
                }
            }
            a3 = (void *)shadow_2;
        }
        v52 = (void *)(*(uint64_u *)local_190 & 0xfffffffffffffffc);
        v53 = v52 + 8;
        v54 = *(uint32_u *)v53;
        *(uint32_u *)v53 = v54 - 1;
        if (v54 == 1) {
            v55 = *(ptr_u *)&g_14251f348;
            VCALL(v55, 12)(v55, v52) /* likely */;
        }
        return (uint64_t)a3;
    }
L_b97:
    v56 = a4 == NULL;
    if (!v56) {
        if ((uint32_t)VCALL(a4, 82)(a4) /* likely */ == 4) {
            v57 = (struct s_14146d700_1 *)sub_1416874d0(this);
            if (v57 != NULL) {
                sub_14146d700(a4, v57);
            }
        }
    }
    if (a3 != NULL) {
        if ((uint32_t)VCALL(a3, 82)(a3) /* likely */ == 4) {
            if (a4 == NULL) {
                sub_1413f5a00(v1);
                v58 = 0;
                sub_1413f5a30(v1, v58);
                a3 = (void *)a4;
                return (uint64_t)a3;
            }
            VCALL(a4, 82)(a4) /* likely */;
            sub_1413f5a00(v1);
        }
    }
    if (v56) {
        v58 = 0;
        sub_1413f5a30(v1, v58);
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
    if ((uint32_t)VCALL(a4, 82)(a4) /* likely */ != 4) {
        v58 = 0;
        sub_1413f5a30(v1, v58);
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
    if ((uint8_t)sub_1413f5ea0(a4) == 0) {
        v58 = 0;
        sub_1413f5a30(v1, v58);
        a3 = (void *)a4;
        return (uint64_t)a3;
    }
    v58 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_1413f5a30(v1, v58);
    a3 = (void *)a4;
    return (uint64_t)a3;
}
