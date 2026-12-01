/* class_141d8b918::vf83 @ 0x140c26fe0
 * name: class_141d8b918::vf83 (vtable); C name class_141d8b918__vf83
 * 2062 bytes, 128 blocks, 548 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c27021 sub_140324c10
 *   0x140c2704f sub_140324c10
 *   0x140c2707d sub_140324c10
 *   0x140c270ac sub_140324c10
 *   0x140c270e7 sub_140324c10
 *   0x140c27108 memcpy (import)
 *   0x140c27134 sub_140324c10
 *   0x140c27155 memcpy (import)
 *   0x140c27164 sub_1403c4d50
 *   0x140c27182 wcslen (import)
 *   0x140c271ae sub_140324c10
 *   0x140c271ca memcpy (import)
 *   0x140c271dc sub_1403711f0
 *   0x140c2720b sub_1402ee620
 *   0x140c2721f sub_140324820
 *   0x140c27235 sub_140324820
 *   0x140c2724b sub_140324820
 *   0x140c27290 wcsstr (import)
 *   0x140c2731d sub_140324c10
 *   0x140c27336 sub_140324e20
 *   0x140c27356 sub_1403a6150
 *   0x140c2736a sub_140324820
 *   0x140c27386 sub_1403c4d50
 *   0x140c273b3 sub_1403bd850
 *   0x140c273c0 sub_140c3f910
 *   0x140c273f4 sub_140324820
 *   0x140c27417 sub_1403ada40
 *   0x140c27443 sub_1403b9410
 *   0x140c27487 sub_1403a9c70
 *   0x140c27499 (indirect)
 *   0x140c274fc sub_140c3f910
 *   0x140c27552 sub_1402d7bd0
 *   0x140c27573 sub_140324c10
 *   0x140c27598 memmove (import)
 *   0x140c2761c sub_1403a9c70
 *   0x140c2762e (indirect)
 *   0x140c27691 sub_1403a9c70
 *   0x140c276a3 (indirect)
 *   0x140c276fc sub_1403a9c70
 *   0x140c2770e (indirect)
 *   0x140c27762 sub_1403a9c70
 *   0x140c27774 (indirect)
 *   0x140c277a9 sub_140324820
 *   0x140c277cd sub_140324820
 * structure: 71 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d836d0 g_141d836d0 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fbe98 g_1424fbe98 read 8
 *   0x14250b0d0 g_14250b0d0 read 8
 * class: class_141d8b918 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: void class_141d8b918__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8b918::vf80 at 0x140c2bc79, through class_141d8b918::vf83
 * virtual caller (likely): class_141d8b918::vf51 at 0x140c2de16, through class_141d8b918::vf83
 */
struct class_141d8b918; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xc8_32, f0xcc_32, f0xd0_64, f0xd8_32, f0xdc_32, f0xe0_64, f0xe8_32, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_32 */

struct s_140c26fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_32) == 16, "");

struct s_140c26fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_33) == 60, "");

struct s_140c26fe0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_34) == 12, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140c26fe0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_35) == 12, "");

struct s_140c26fe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c26fe0_37 * */
    uint8_t _pad_0x58[72];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[36];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_36) == 212, "");

struct s_140c26fe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c26fe0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_37) == 136, "");

struct s_140c26fe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c26fe0_39 * */
    uint8_t _pad_0x58[120];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_38) == 212, "");

struct s_140c26fe0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c26fe0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_39) == 136, "");

struct s_140c26fe0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_40) == 8, "");

struct s_140c26fe0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_41) == 8, "");

struct s_140c26fe0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_42) == 8, "");

struct s_140c26fe0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26fe0_43) == 8, "");

// 0x140c26fe0 class_141d8b918__vf83 (2062 bytes)
// likely: that there is no result (heuristic)
void class_141d8b918__vf83(struct class_141d8b918 *this)
{
    uint64_t v1, v2, v3, v4, v7, v9, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v26, v29, v31,
        v33, v34, v38, v40, v41, v44, v47, v48, v50, v56, v57, v58, v60, v63, v65, v68, v70, v73, v75,
        v78, v81, v82, v83, v84, v85;
    struct s_140c26fe0_33 *v5, *v42;
    uint32_t v6, v27, v45, v53;
    int32_t v8, v10, v25, v30, v32, v52, v54, v55, v59, v61, v64, v66, v69, v71, v74, v76, v79, v80;
    void *v11, *v15, *v22, *v36;
    struct s_140c26fe0_34 *v14;
    bool v28;
    struct s_140c26fe0_35 *v35;
    struct s_140c26fe0_36 *v37;
    struct s_140c26fe0_37 *v39;
    struct class_141d8b918 *v43;
    struct s_140c26fe0_32 *v46;
    struct s_140c26fe0_38 *v49;
    struct s_140c26fe0_39 *v51;
    struct s_140c26fe0_40 *v62;
    struct s_140c26fe0_41 *v67;
    struct s_140c26fe0_42 *v72;
    struct s_140c26fe0_43 *v77;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    this->f0xc8_32 = 0;
    if (this->f0xcc_32 != 0) {
        this->f0xcc_32 = 0;
        v1 = this->f0xc0_64;
        if (v1 != 0) {
            this->f0xc0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0xd8_32 = 0;
    if (this->f0xdc_32 != 0) {
        this->f0xdc_32 = 0;
        v2 = this->f0xd0_64;
        if (v2 != 0) {
            this->f0xd0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0xe8_32 = 0;
    if (this->f0xec_32 != 0) {
        this->f0xec_32 = 0;
        v3 = this->f0xe0_64;
        if (v3 != 0) {
            this->f0xe0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0xf8_32 = 0;
    if (this->f0xfc_32 != 0) {
        this->f0xfc_32 = 0;
        v4 = this->f0xf0_64;
        if (v4 != 0) {
            this->f0xf0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v5 = (struct s_140c26fe0_33 *)this->f0xb8_64;
    if (v5 != NULL) {
        if (v5->f0x38_32 != -1) {
            sub_1403c4d50((void *)v5 + 72, &local_78);
            v6 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v7;
            v8 = *(uint32_u *)local_70;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_70;
            }
        }
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v9 = sub_140324c10(v5, 10, 8) /* likely */;
        local_78 = v9;
        v10 = *(uint32_u *)local_70;
        if (v10 == 0) {
            v6 = v10;
        } else {
            memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
            v6 = *(uint32_u *)local_70;
        }
    }
    if (v6 == 0) {
        v11 = (void *)&g_141a682c0;
        v12 = 0;
    } else {
        v11 = (void *)local_78;
        if (v11 == NULL) {
            v12 = 0;
        } else if (*(uint16_u *)v11 == 0) {
            v12 = 0;
        } else {
            v12 = (uint32_t)wcslen(v11) /* likely */ + 1;
        }
    }
    local_58 = 0;
    *(uint32_u *)local_50 = v12;
    *(uint32_u *)&local_50[4] = v12;
    if ((int32_t)v12 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_58 = v13;
        v12 = *(uint32_u *)local_50;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    v14 = (struct s_140c26fe0_34 *)sub_1403711f0(this->f0xb8_64, &local_48);
    if (v14->f0x8_32 == 0) {
        v15 = (void *)&g_141a682c0;
    } else {
        v15 = (void *)v14->f0x0_64;
    }
    v16 = sub_1402ee620(*(uint64_u *)&g_1423b0d78, v15, &local_58, &local_68, 1024);
    local_40 = 0;
    v17 = local_48;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v18 = local_58;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v19 = local_78;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    if ((uint32_t)v16 != 0) {
        shadow_0 = 0;
        if (*(int32_u *)local_60 >= 1) {
            v20 = 0;
            do {
                v21 = local_68 + v20;
                v22 = (void *)(v21 + 8);
                if (*(uint32_u *)v22 == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = *(uint64_u *)v21;
                }
                v24 = wcsstr(v23, &g_141d836d0) /* likely */;
                if (v24 == 0) {
                    v25 = 0xffffffff;
                } else if (*(uint32_u *)v22 == 0) {
                    v25 = (int64_t)(v24 + 0xfffffffebe597d40) >> 1;
                } else {
                    v25 = (int64_t)(v24 - *(uint64_u *)v21) >> 1;
                }
                v26 = local_68 + v20;
                v27 = *(uint32_u *)(v26 + 8);
                v28 = v27 == 0;
                if (v28) {
                    v29 = (uint64_t)&g_141a682c0;
                } else {
                    v29 = *(uint64_u *)v26;
                }
                v30 = v28 ? 0 : v27 - 1;
                if (v25 > -1) {
                    v31 = (uint32_t)(v25 < v30 ? v25 : v30);
                } else {
                    v31 = 0;
                }
                v32 = (uint32_t)v31 == 0 ? 0 : (uint32_t)(v31 + 1);
                local_58 = 0;
                *(uint32_u *)local_50 = v32;
                *(uint32_u *)&local_50[4] = v32;
                if (v32 < 1) {
                    v33 = 0;
                    v34 = 0;
                } else {
                    v33 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
                    local_58 = v33;
                    v34 = v33;
                }
                if (v32 != 0) {
                    sub_140324e20(v33, v29, (uint32_t)v32) /* likely */;
                }
                sub_1403a6150(&shadow_1, v32 != 0 ? v34 : (uint64_t)&g_141a682c0, 1);
                *(uint64_u *)local_50 = 0;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                    local_58 = 0;
                }
                if (shadow_1 == 0) goto continue_b104;
                v35 = (struct s_140c26fe0_35 *)sub_1403c4d50(&shadow_1, &local_48);
                if (v35->f0x8_32 == 0) {
                    v36 = (void *)&g_141a682c0;
                } else {
                    v36 = (void *)v35->f0x0_64;
                }
                v37 = (struct s_140c26fe0_36 *)sub_1403bd850(this->f0xb8_64, 0xffffffffffffffff, v36, 1);
                if (v37 != NULL) {
                    v38 = sub_140c3f910();
                    if (v38 != 0) {
                        v39 = (struct s_140c26fe0_37 *)v37->f0x50_64;
                        if (v39 == NULL) {
                            v37 = NULL;
                        } else {
                            while ((uint64_t)v39 != v38) {
                                v39 = (struct s_140c26fe0_37 *)v39->f0x80_64;
                                if (v39 == NULL) {
                                    v37 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                }
                local_40 = 0;
                v40 = local_48;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                    local_48 = 0;
                }
                if (v37 == NULL) {
                    v41 = shadow_1;
                    v42 = (struct s_140c26fe0_33 *)this->f0xb8_64;
                    if ((uint64_t)this != 0xffffffffffffffff) {
                        v43 = this;
                    } else {
                        v43 = (struct class_141d8b918 *)sub_1403ada40();
                    }
                    v37 = (struct s_140c26fe0_36 *)sub_1403b9410(v42, v43, v41, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    if (v37 == NULL) goto continue_b104;
                }
                if ((v37->f0xa0_8 & 1) != 0) goto continue_b104;
                shadow_2_4 = 0;
                shadow_2 = v37->f0xa8_32;
                v44 = (uint64_t)this->vt->vf67;
                ((fn_t)v44)(this, sub_1403a9c70(this, *(uint64_u *)&g_14250b0d0, 0), &shadow_2, 0) /* likely */;
                v45 = shadow_2_4;
                if (v45 == 0) {
                    v46 = (void *)this + 208;
                } else if (v45 == 1) {
                    v46 = (void *)this + 192;
                } else if (v45 == 2) {
                    v46 = (void *)this + 224;
                } else {
                    if (v45 != 3) goto continue_b104;
                    v46 = (void *)this + 240;
                }
                if (v46 == NULL) goto continue_b104;
                if ((int32_t)v46->f0x8_32 < 1) {
                    v47 = 0;
                    v48 = 0;
                } else {
                    v48 = 0;
                    v47 = 0;
                    for (;;) {
                        v49 = *(ptr_u *)(v46->f0x0_64 + (v48 << 3));
                        if (v49 != NULL) {
                            v50 = sub_140c3f910();
                            if (v50 != 0) {
                                v51 = (struct s_140c26fe0_39 *)v49->f0x50_64;
                                if (v51 == NULL) {
                                    v49 = NULL;
                                } else {
                                    while ((uint64_t)v51 != v50) {
                                        v51 = (struct s_140c26fe0_39 *)v51->f0x80_64;
                                        if (v51 == NULL) {
                                            v49 = NULL;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if ((int32_t)v37->f0xd0_32 >= (int32_t)v49->f0xd0_32) break;
                        v52 = (uint32_t)v47 + 1;
                        v48 = v48 + 1;
                        if (v52 >= (int32_t)v46->f0x8_32) {
                            v47 = (uint32_t)v52;
                            break;
                        }
                        v47 = (uint32_t)v52;
                    }
                }
                v53 = v46->f0x8_32;
                v54 = v53 + 1;
                v46->f0x8_32 = v54;
                v55 = v46->f0xc_32;
                if (v54 > v55) {
                    v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 8);
                    v46->f0xc_32 = v56;
                    v57 = v46->f0x0_64;
                    if (v57 != 0 || (int32_t)v56 >= 1) {
                        v46->f0x0_64 = sub_140324c10(v57, (uint32_t)(v56 << 3), 8) /* likely */;
                    }
                }
                v58 = v46->f0x0_64;
                memmove(v58 + ((int64_t)(int32_t)(v47 + 1) << 3), v58 + ((int64_t)(int32_t)v47 << 3), (int64_t)(int32_t)(v53 - (uint32_t)v47) << 3, v58) /* likely */;
                *(ptr_u *)(v46->f0x0_64 + (v48 << 3)) = v37;
            continue_b104:
                v59 = shadow_0 + 1;
                shadow_0 = v59;
                v20 = v20 + 16;
            } while (v59 < *(int32_u *)local_60);
        }
    }
    if ((int32_t)this->f0xc8_32 >= 1) {
        v60 = 0;
        v61 = 0;
        do {
            v62 = *(ptr_u *)(v60 + this->f0xc0_64);
            shadow_0 = *(uint32_u *)&g_1423c1728 == 0;
            v63 = *(uint64_u *)(v62->f0x0_64 + 536);
            ((fn_t)v63)(v62, sub_1403a9c70(v62, *(uint64_u *)&g_1424fbe98, 0), &shadow_0, 0) /* likely */;
            v64 = v61 + 1;
            v60 = v60 + 8;
            v61 = v64;
        } while (v61 < (int32_t)this->f0xc8_32);
    }
    if ((int32_t)this->f0xd8_32 >= 1) {
        v65 = 0;
        v66 = 0;
        do {
            v67 = *(ptr_u *)(v65 + this->f0xd0_64);
            shadow_0 = *(uint32_u *)&g_1423c1728 == 0;
            v68 = *(uint64_u *)(v67->f0x0_64 + 536);
            ((fn_t)v68)(v67, sub_1403a9c70(v67, *(uint64_u *)&g_1424fbe98, 0), &shadow_0, 0) /* likely */;
            v69 = v66 + 1;
            v65 = v65 + 8;
            v66 = v69;
        } while (v66 < (int32_t)this->f0xd8_32);
    }
    if ((int32_t)this->f0xe8_32 >= 1) {
        v70 = 0;
        v71 = 0;
        do {
            v72 = *(ptr_u *)(v70 + this->f0xe0_64);
            shadow_0 = *(uint32_u *)&g_1423c1728 == 0;
            v73 = *(uint64_u *)(v72->f0x0_64 + 536);
            ((fn_t)v73)(v72, sub_1403a9c70(v72, *(uint64_u *)&g_1424fbe98, 0), &shadow_0, 0) /* likely */;
            v74 = v71 + 1;
            v70 = v70 + 8;
            v71 = v74;
        } while (v71 < (int32_t)this->f0xe8_32);
    }
    if ((int32_t)this->f0xf8_32 >= 1) {
        v75 = 0;
        v76 = 0;
        do {
            v77 = *(ptr_u *)(v75 + this->f0xf0_64);
            shadow_0 = *(uint32_u *)&g_1423c1728 == 0;
            v78 = *(uint64_u *)(v77->f0x0_64 + 536);
            ((fn_t)v78)(v77, sub_1403a9c70(v77, *(uint64_u *)&g_1424fbe98, 0), &shadow_0, 0) /* likely */;
            v79 = v76 + 1;
            v75 = v75 + 8;
            v76 = v79;
        } while (v76 < (int32_t)this->f0xf8_32);
    }
    v80 = *(uint32_u *)local_60;
    if (v80 >= 1) {
        v81 = 0;
        v82 = v80;
        do {
            v83 = local_68 + v81;
            *(uint64_u *)(v83 + 8) = 0;
            v84 = *(uint64_u *)v83;
            if (v84 != 0) {
                sub_140324820(v84) /* likely */;
                *(uint64_u *)v83 = 0;
            }
            v81 = v81 + 16;
            v82 = v82 - 1;
        } while (v82 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v85 = local_68;
    if (v85 != 0) {
        sub_140324820(v85) /* likely */;
    }
    return;
}
