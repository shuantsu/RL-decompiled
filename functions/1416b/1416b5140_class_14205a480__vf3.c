/* class_14205a480::vf3 @ 0x1416b5140
 * name: class_14205a480::vf3 (vtable); C name class_14205a480__vf3
 * 1565 bytes, 90 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b51c8 strcmp (import)
 *   0x1416b51ea (indirect)
 *   0x1416b51ff strcmp (import)
 *   0x1416b5220 sub_1416b2c90
 *   0x1416b5234 strcmp (import)
 *   0x1416b525d sub_140cde010
 *   0x1416b5272 (indirect)
 *   0x1416b5284 strcmp (import)
 *   0x1416b52b1 sub_140cde010
 *   0x1416b52cb (indirect)
 *   0x1416b52d4 (indirect)
 *   0x1416b5313 (indirect)
 *   0x1416b531f (indirect)
 *   0x1416b5331 strcmp (import)
 *   0x1416b5340 (indirect)
 *   0x1416b5359 (indirect)
 *   0x1416b536b strcmp (import)
 *   0x1416b53bd (indirect)
 *   0x1416b53cc sub_1413741b0
 *   0x1416b5406 sub_1413747f0
 *   0x1416b5412 sub_141374840
 *   0x1416b5435 (indirect)
 *   0x1416b5454 (indirect)
 *   0x1416b5464 sub_1413741b0
 *   0x1416b5496 sub_1413747f0
 *   0x1416b54a2 sub_141374840
 *   0x1416b54c5 (indirect)
 *   0x1416b54e4 (indirect)
 *   0x1416b54f4 sub_1413741b0
 *   0x1416b5526 sub_1413747f0
 *   0x1416b5532 sub_141374840
 *   0x1416b5555 (indirect)
 *   0x1416b5574 (indirect)
 *   0x1416b5584 sub_1413741b0
 *   0x1416b55b6 sub_1413747f0
 *   0x1416b55c2 sub_141374840
 *   0x1416b55e5 (indirect)
 *   0x1416b5604 (indirect)
 *   0x1416b5627 (indirect)
 *   0x1416b5639 strcmp (import)
 *   0x1416b5655 (indirect)
 *   0x1416b566b (indirect)
 *   0x1416b5687 strcmp (import)
 *   0x1416b56be (indirect)
 *   0x1416b56ce (indirect)
 *   0x1416b56dd strcmp (import)
 *   0x1416b56fc (indirect)
 *   0x1416b5705 (indirect)
 *   0x1416b573c (indirect)
 * structure: 50 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 *   0x14205a5b0 "Japanese"
 *   0x14205a5bc "Korean"
 *   0x14205c138 "LangBar_OnInit"
 *   0x14205c148 "StatusWindow_OnInit"
 *   0x14205c160 "LangBar_OnSelectInputLang"
 *   0x14205c180 "LangBar_GetIMENames"
 *   0x14205c194 "@@"
 *   0x14205c198 "LangBar_OnSelectIME"
 *   0x14205c1b0 "LangBar_GetInstalledLanguages"
 *   0x14205c1d0 "CandidateList_OnSetItemDataMap"
 *   0x14205c1f0 "CandidateList_OnItemSelect"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a480 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b5140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1416b5140_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5140_1) == 44, "");

struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x70_64, f0x78_64, f0xb0_64 */

struct s_1416b5140_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[32];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad1_0x4c[4];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5140_32) == 88, "");

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x28_64, f0x30_32, f0x40_64, f0x48_32, f0x58_64, f0x60_32, f0x70_64, f0x84_32 */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b5140 class_14205a480__vf3 (1565 bytes)
// likely: that there is no result (heuristic)
void class_14205a480__vf3(struct class_14205a480 *this, struct s_1416b5140_1 *a2)
{
    uint32_t v1, v13, v19, v22, v28, v35, v42, v46;
    uint64_t v2, v5, v7, v10, v11, v15, v16, v21, v24, v25, v31, v32, v38, v39, v49, v50;
    struct s_1416b5140_32 *v3;
    bool v4, v6;
    struct class_14205a5d0 *v8, *v9, *v12, *v48, *v51, *v52;
    int32_t v14, v23, v30, v37;
    void *v17, *v18, *v20, *v26, *v27, *v29, *v33, *v34, *v36, *v40, *v41, *v43, *v44, *v45, *v47;
    struct class_14205c3f8 *v53;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x28_32;
    v2 = a2->f0x8_64;
    v3 = (struct s_1416b5140_32 *)a2->f0x20_64;
    v4 = v1 == 0;
    if (v4) {
        return;
    }
    if (((uint8_t)(v3->f0x18_32 >> 6) & 1) == 0) {
        v5 = v3->f0x20_64;
    } else {
        v5 = *(uint64_u *)v3->f0x20_64;
    }
    v6 = v1 < 2;
    if (v6) {
        v7 = 0;
    } else if ((uint8_t)(v3->f0x48_32 & 0x8f) != 6) {
        v7 = 0;
    } else if (((uint8_t)(v3->f0x48_32 >> 6) & 1) == 0) {
        v7 = v3->f0x50_64;
    } else {
        v7 = *(uint64_u *)v3->f0x50_64;
    }
    if ((uint32_t)strcmp(v5, "CandidateList_OnSetItemDataMap") /* likely */ != 0) {
        if ((uint32_t)strcmp(v5, "CandidateList_OnItemSelect") /* likely */ != 0) {
            if ((uint32_t)strcmp(v5, "LangBar_OnInit") /* likely */ != 0) {
                if ((uint32_t)strcmp(v5, "StatusWindow_OnInit") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v5, "LangBar_OnSelectInputLang") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v5, "LangBar_GetIMENames") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v5, "LangBar_OnSelectIME") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v5, "LangBar_GetInstalledLanguages") /* likely */ != 0) {
                                    this->vt->vf24(this) /* likely */;
                                    v8 = (struct class_14205a5d0 *)this->f0x78_64;
                                    if (v8 != NULL) {
                                        if (((uint8_t)v3->f0x48_32 & 0x8f) == 2) {
                                            v7 = v3->f0x50_8 == 0 ? (uint64_t)"false" : (uint64_t)"true";
                                        }
                                        v8->vt->vf11_DumpTempAllocsToFile(v8, v5, v7) /* likely */;
                                    }
                                } else {
                                    this->vt->vf13(this, (*(uint64_u *)(this->f0x78_64 + 112) & 0xfffffffffffffffc) + 12) /* likely */;
                                }
                            } else {
                                v9 = (struct class_14205a5d0 *)this->f0x78_64;
                                if (v9 != NULL) {
                                    v9->vt->vf8_DumpTempAllocsToFile(v9, v7) /* likely */;
                                }
                                if (*(uint32_u *)(this->f0x78_64 + 132) == 9) {
                                    this->vt->vf19(this) /* likely */;
                                }
                                v10 = this->f0xb0_64 & 0xfffffffffffffffc;
                                if ((uint32_t)strcmp(v10 + 12, "Japanese") /* likely */ != 0) {
                                    v11 = 0;
                                    do {
                                        if (*(uint8_t *)(v10 + v11 + 12) != *(uint8_t *)("Korean" + v11)) {
                                            return;
                                        }
                                        v11 = v11 + 1;
                                    } while (v11 != 7);
                                }
                                this->vt->vf19(this) /* likely */;
                                v12 = (struct class_14205a5d0 *)this->f0x78_64;
                                v12->vt->vf10(v12, 0xffffffff) /* likely */;
                            }
                        } else {
                            v13 = *(uint32_u *)(this->f0x78_64 + 132);
                            if (v13 == 9) {
                                sub_1413741b0(&local_68);
                                v14 = *(uint32_u *)(this->f0x78_64 + 96);
                                if (v14 != 0) {
                                    if (v14 >= 1) {
                                        v15 = 0;
                                        v16 = (uint32_t)v14;
                                        do {
                                            sub_141374840(&local_68, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 88) + v15, &local_48, "@@"));
                                            v17 = (void *)(local_48 & 0xfffffffffffffffc);
                                            v18 = v17 + 8;
                                            v19 = *(uint32_u *)v18;
                                            *(uint32_u *)v18 = v19 - 1;
                                            if (v19 == 1) {
                                                v20 = *(ptr_u *)&g_14251f348;
                                                VCALL(v20, 12)(v20, v17) /* likely */;
                                            }
                                            v15 = v15 + 8;
                                            v16 = v16 - 1;
                                        } while (v16 != 0);
                                    }
                                    this->vt->vf14(this, (local_68 & 0xfffffffffffffffc) + 12) /* likely */;
                                }
                                v21 = local_68;
                                v22 = 0xffffffff;
                            } else if (v13 == 1024) {
                                sub_1413741b0(&shadow_3);
                                v23 = *(uint32_u *)(this->f0x78_64 + 24);
                                if (v23 >= 1) {
                                    v24 = 0;
                                    v25 = (uint32_t)v23;
                                    do {
                                        sub_141374840(&shadow_3, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 16) + v24, &local_50, "@@"));
                                        v26 = (void *)(local_50 & 0xfffffffffffffffc);
                                        v27 = v26 + 8;
                                        v28 = *(uint32_u *)v27;
                                        *(uint32_u *)v27 = v28 - 1;
                                        if (v28 == 1) {
                                            v29 = *(ptr_u *)&g_14251f348;
                                            VCALL(v29, 12)(v29, v26) /* likely */;
                                        }
                                        v24 = v24 + 8;
                                        v25 = v25 - 1;
                                    } while (v25 != 0);
                                }
                                this->vt->vf14(this, (shadow_3 & 0xfffffffffffffffc) + 12) /* likely */;
                                v21 = shadow_3;
                                v22 = 0xffffffff;
                            } else if (v13 == 8192) {
                                sub_1413741b0(&shadow_2);
                                v30 = *(uint32_u *)(this->f0x78_64 + 48);
                                if (v30 != 0) {
                                    if (v30 >= 1) {
                                        v31 = 0;
                                        v32 = (uint32_t)v30;
                                        do {
                                            sub_141374840(&shadow_2, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 40) + v31, &local_58, "@@"));
                                            v33 = (void *)(local_58 & 0xfffffffffffffffc);
                                            v34 = v33 + 8;
                                            v35 = *(uint32_u *)v34;
                                            *(uint32_u *)v34 = v35 - 1;
                                            if (v35 == 1) {
                                                v36 = *(ptr_u *)&g_14251f348;
                                                VCALL(v36, 12)(v36, v33) /* likely */;
                                            }
                                            v31 = v31 + 8;
                                            v32 = v32 - 1;
                                        } while (v32 != 0);
                                    }
                                    this->vt->vf14(this, (shadow_2 & 0xfffffffffffffffc) + 12) /* likely */;
                                }
                                v21 = shadow_2;
                                v22 = 0xffffffff;
                            } else {
                                if (v13 != 0x80000) {
                                    if (v13 != 0x10000000) {
                                        return;
                                    }
                                    this->vt->vf18(this) /* likely */;
                                    return;
                                }
                                sub_1413741b0(&shadow_1);
                                v37 = *(uint32_u *)(this->f0x78_64 + 72);
                                if (v37 != 0) {
                                    if (v37 >= 1) {
                                        v38 = 0;
                                        v39 = (uint32_t)v37;
                                        do {
                                            sub_141374840(&shadow_1, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 64) + v38, &local_60, "@@"));
                                            v40 = (void *)(local_60 & 0xfffffffffffffffc);
                                            v41 = v40 + 8;
                                            v42 = *(uint32_u *)v41;
                                            *(uint32_u *)v41 = v42 - 1;
                                            if (v42 == 1) {
                                                v43 = *(ptr_u *)&g_14251f348;
                                                VCALL(v43, 12)(v43, v40) /* likely */;
                                            }
                                            v38 = v38 + 8;
                                            v39 = v39 - 1;
                                        } while (v39 != 0);
                                    }
                                    this->vt->vf14(this, (shadow_1 & 0xfffffffffffffffc) + 12) /* likely */;
                                }
                                v21 = shadow_1;
                                v22 = 0xffffffff;
                            }
                            v44 = (void *)(v21 & 0xfffffffffffffffc);
                            v45 = v44 + 8;
                            v46 = *(uint32_u *)v45;
                            *(uint32_u *)v45 = v46 + v22;
                            if (v46 == 1) {
                                v47 = *(ptr_u *)&g_14251f348;
                                VCALL(v47, 12)(v47, v44) /* likely */;
                            }
                        }
                    } else {
                        this->vt->vf18(this) /* likely */;
                        v48 = (struct class_14205a5d0 *)this->f0x78_64;
                        if (v48 != NULL) {
                            v48->vt->vf9_DumpTempAllocsToFile(v48, v7) /* likely */;
                        }
                    }
                } else {
                    if (v4 || (v3->f0x48_8 & 0x8f) == 0) {
                        return;
                    }
                    sub_140cde010(this->f0x18_64 + 104, (void *)v3 + 48);
                    this->vt->vf12(this, (this->f0xb0_64 & 0xfffffffffffffffc) + 12) /* likely */;
                    this->vt->vf19(this) /* likely */;
                    v49 = this->f0xb0_64 & 0xfffffffffffffffc;
                    v50 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v49 + v50 + 12) != *(uint8_t *)("Korean" + v50)) break;
                        if (v50 == 6) {
                            v51 = (struct class_14205a5d0 *)this->f0x78_64;
                            if (v51 == NULL) break;
                            v51->vt->vf10(v51, 0xffffffff) /* likely */;
                            break;
                        }
                        v50 = v50 + 1;
                    }
                    this->vt->vf6(this, 0xffffffff) /* likely */;
                }
            } else if (!v6 && (v3->f0x48_8 & 0x8f) != 0) {
                sub_140cde010(this->f0x18_64 + 40, (void *)v3 + 48);
                v52 = (struct class_14205a5d0 *)this->f0x78_64;
                if (v52 != NULL) {
                    v52->vt->vf12(v52) /* likely */;
                }
            }
        } else if ((uint8_t)(v3->f0x48_32 & 0x8f) == 5) {
            sub_1416b2c90(this, f64_to_i32_trunc(as_f64(v3->f0x50_64))) /* likely */;
        }
    } else {
        v53 = (struct class_14205c3f8 *)this->f0x70_64;
        if (v53 != NULL) {
            v53->vt->vf20_DumpTempAllocsToFile(v53, v2, v5, v7) /* likely */;
        }
    }
    return;
}
