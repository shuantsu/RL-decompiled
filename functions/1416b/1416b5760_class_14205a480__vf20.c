/* class_14205a480::vf20 @ 0x1416b5760
 * name: class_14205a480::vf20 (vtable); C name class_14205a480__vf20
 * 1263 bytes, 67 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b5791 strcmp (import)
 *   0x1416b57b2 (indirect)
 *   0x1416b57c4 strcmp (import)
 *   0x1416b57ea (indirect)
 *   0x1416b57f3 (indirect)
 *   0x1416b5833 (indirect)
 *   0x1416b583f (indirect)
 *   0x1416b5851 strcmp (import)
 *   0x1416b5860 (indirect)
 *   0x1416b5879 (indirect)
 *   0x1416b588b strcmp (import)
 *   0x1416b58dd (indirect)
 *   0x1416b58ec sub_1413741b0
 *   0x1416b5926 sub_1413747f0
 *   0x1416b5932 sub_141374840
 *   0x1416b5955 (indirect)
 *   0x1416b5974 (indirect)
 *   0x1416b5984 sub_1413741b0
 *   0x1416b59b6 sub_1413747f0
 *   0x1416b59c2 sub_141374840
 *   0x1416b59e5 (indirect)
 *   0x1416b5a04 (indirect)
 *   0x1416b5a14 sub_1413741b0
 *   0x1416b5a46 sub_1413747f0
 *   0x1416b5a52 sub_141374840
 *   0x1416b5a75 (indirect)
 *   0x1416b5a94 (indirect)
 *   0x1416b5aa4 sub_1413741b0
 *   0x1416b5ad6 sub_1413747f0
 *   0x1416b5ae2 sub_141374840
 *   0x1416b5b05 (indirect)
 *   0x1416b5b24 (indirect)
 *   0x1416b5b47 (indirect)
 *   0x1416b5b59 strcmp (import)
 *   0x1416b5b75 (indirect)
 *   0x1416b5b8b (indirect)
 *   0x1416b5ba7 strcmp (import)
 *   0x1416b5bda (indirect)
 *   0x1416b5bea (indirect)
 *   0x1416b5bf9 strcmp (import)
 *   0x1416b5c18 (indirect)
 *   0x1416b5c21 (indirect)
 *   0x1416b5c39 (indirect)
 * structure: 38 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205a5b0 "Japanese"
 *   0x14205a5bc "Korean"
 *   0x14205c138 "LangBar_OnInit"
 *   0x14205c148 "StatusWindow_OnInit"
 *   0x14205c160 "LangBar_OnSelectInputLang"
 *   0x14205c180 "LangBar_GetIMENames"
 *   0x14205c194 "@@"
 *   0x14205c198 "LangBar_OnSelectIME"
 *   0x14205c1b0 "LangBar_GetInstalledLanguages"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a480 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x78_64, f0xb0_64 */

struct s_1416b5760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5760_32) == 104, "");

struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x28_64, f0x30_32, f0x40_64, f0x48_32, f0x58_64, f0x60_32, f0x70_64, f0x84_32 */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b5760 class_14205a480__vf20 (1263 bytes)
// likely: that there is no result (heuristic)
void class_14205a480__vf20(struct class_14205a480 *this, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5, v6, v10, v11, v16, v19, v20, v26, v27, v33, v34, v44, v45;
    struct class_14205a5d0 *v3, *v4, *v7, *v43, *v46, *v47;
    uint32_t v8, v14, v17, v23, v30, v37, v41;
    int32_t v9, v18, v25, v32;
    void *v12, *v13, *v15, *v21, *v22, *v24, *v28, *v29, *v31, *v35, *v36, *v38, *v39, *v40, *v42;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint64_u *)*(uint64_u *)a4;
    v2 = *(uint64_u *)*(uint64_u *)a3;
    if ((uint32_t)strcmp(v2, "LangBar_OnInit") /* likely */ != 0) {
        if ((uint32_t)strcmp(v2, "StatusWindow_OnInit") /* likely */ != 0) {
            if ((uint32_t)strcmp(v2, "LangBar_OnSelectInputLang") /* likely */ != 0) {
                if ((uint32_t)strcmp(v2, "LangBar_GetIMENames") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v2, "LangBar_OnSelectIME") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v2, "LangBar_GetInstalledLanguages") /* likely */ != 0) {
                            this->vt->vf24(this) /* likely */;
                            v3 = (struct class_14205a5d0 *)this->f0x78_64;
                            if (v3 != NULL) {
                                v3->vt->vf11_DumpTempAllocsToFile(v3, v2, v1) /* likely */;
                            }
                        } else {
                            this->vt->vf13(this, (*(uint64_u *)(this->f0x78_64 + 112) & 0xfffffffffffffffc) + 12) /* likely */;
                        }
                    } else {
                        v4 = (struct class_14205a5d0 *)this->f0x78_64;
                        if (v4 != NULL) {
                            v4->vt->vf8_DumpTempAllocsToFile(v4, v1) /* likely */;
                        }
                        if (*(uint32_u *)(this->f0x78_64 + 132) == 9) {
                            this->vt->vf19(this) /* likely */;
                        }
                        v5 = this->f0xb0_64 & 0xfffffffffffffffc;
                        if ((uint32_t)strcmp(v5 + 12, "Japanese") /* likely */ != 0) {
                            v6 = 0;
                            do {
                                if (*(uint8_t *)(v5 + v6 + 12) != *(uint8_t *)("Korean" + v6)) {
                                    return;
                                }
                                v6 = v6 + 1;
                            } while (v6 != 7);
                        }
                        this->vt->vf19(this) /* likely */;
                        v7 = (struct class_14205a5d0 *)this->f0x78_64;
                        v7->vt->vf10(v7, 0xffffffff) /* likely */;
                    }
                } else {
                    v8 = *(uint32_u *)(this->f0x78_64 + 132);
                    if (v8 == 9) {
                        sub_1413741b0(&local_40);
                        v9 = *(uint32_u *)(this->f0x78_64 + 96);
                        if (v9 != 0) {
                            if (v9 >= 1) {
                                v10 = 0;
                                v11 = (uint32_t)v9;
                                do {
                                    sub_141374840(&local_40, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 88) + v10, &local_20, "@@"));
                                    v12 = (void *)(local_20 & 0xfffffffffffffffc);
                                    v13 = v12 + 8;
                                    v14 = *(uint32_u *)v13;
                                    *(uint32_u *)v13 = v14 - 1;
                                    if (v14 == 1) {
                                        v15 = *(ptr_u *)&g_14251f348;
                                        VCALL(v15, 12)(v15, v12) /* likely */;
                                    }
                                    v10 = v10 + 8;
                                    v11 = v11 - 1;
                                } while (v11 != 0);
                            }
                            this->vt->vf14(this, (local_40 & 0xfffffffffffffffc) + 12) /* likely */;
                        }
                        v16 = local_40;
                        v17 = 0xffffffff;
                    } else if (v8 == 1024) {
                        sub_1413741b0(&local_48);
                        v18 = *(uint32_u *)(this->f0x78_64 + 24);
                        if (v18 >= 1) {
                            v19 = 0;
                            v20 = (uint32_t)v18;
                            do {
                                sub_141374840(&local_48, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 16) + v19, &local_28, "@@"));
                                v21 = (void *)(local_28 & 0xfffffffffffffffc);
                                v22 = v21 + 8;
                                v23 = *(uint32_u *)v22;
                                *(uint32_u *)v22 = v23 - 1;
                                if (v23 == 1) {
                                    v24 = *(ptr_u *)&g_14251f348;
                                    VCALL(v24, 12)(v24, v21) /* likely */;
                                }
                                v19 = v19 + 8;
                                v20 = v20 - 1;
                            } while (v20 != 0);
                        }
                        this->vt->vf14(this, (local_48 & 0xfffffffffffffffc) + 12) /* likely */;
                        v16 = local_48;
                        v17 = 0xffffffff;
                    } else if (v8 == 8192) {
                        sub_1413741b0(&shadow_3);
                        v25 = *(uint32_u *)(this->f0x78_64 + 48);
                        if (v25 != 0) {
                            if (v25 >= 1) {
                                v26 = 0;
                                v27 = (uint32_t)v25;
                                do {
                                    sub_141374840(&shadow_3, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 40) + v26, &local_30, "@@"));
                                    v28 = (void *)(local_30 & 0xfffffffffffffffc);
                                    v29 = v28 + 8;
                                    v30 = *(uint32_u *)v29;
                                    *(uint32_u *)v29 = v30 - 1;
                                    if (v30 == 1) {
                                        v31 = *(ptr_u *)&g_14251f348;
                                        VCALL(v31, 12)(v31, v28) /* likely */;
                                    }
                                    v26 = v26 + 8;
                                    v27 = v27 - 1;
                                } while (v27 != 0);
                            }
                            this->vt->vf14(this, (shadow_3 & 0xfffffffffffffffc) + 12) /* likely */;
                        }
                        v16 = shadow_3;
                        v17 = 0xffffffff;
                    } else {
                        if (v8 != 0x80000) {
                            if (v8 != 0x10000000) {
                                return;
                            }
                            this->vt->vf18(this) /* likely */;
                            return;
                        }
                        sub_1413741b0(&shadow_2);
                        v32 = *(uint32_u *)(this->f0x78_64 + 72);
                        if (v32 != 0) {
                            if (v32 >= 1) {
                                v33 = 0;
                                v34 = (uint32_t)v32;
                                do {
                                    sub_141374840(&shadow_2, sub_1413747f0(*(uint64_u *)(this->f0x78_64 + 64) + v33, &local_38, "@@"));
                                    v35 = (void *)(local_38 & 0xfffffffffffffffc);
                                    v36 = v35 + 8;
                                    v37 = *(uint32_u *)v36;
                                    *(uint32_u *)v36 = v37 - 1;
                                    if (v37 == 1) {
                                        v38 = *(ptr_u *)&g_14251f348;
                                        VCALL(v38, 12)(v38, v35) /* likely */;
                                    }
                                    v33 = v33 + 8;
                                    v34 = v34 - 1;
                                } while (v34 != 0);
                            }
                            this->vt->vf14(this, (shadow_2 & 0xfffffffffffffffc) + 12) /* likely */;
                        }
                        v16 = shadow_2;
                        v17 = 0xffffffff;
                    }
                    v39 = (void *)(v16 & 0xfffffffffffffffc);
                    v40 = v39 + 8;
                    v41 = *(uint32_u *)v40;
                    *(uint32_u *)v40 = v41 + v17;
                    if (v41 == 1) {
                        v42 = *(ptr_u *)&g_14251f348;
                        VCALL(v42, 12)(v42, v39) /* likely */;
                    }
                }
            } else {
                this->vt->vf18(this) /* likely */;
                v43 = (struct class_14205a5d0 *)this->f0x78_64;
                if (v43 != NULL) {
                    v43->vt->vf9_DumpTempAllocsToFile(v43, v1) /* likely */;
                }
            }
        } else {
            *(uint64_u *)(this->f0x18_64 + 96) = a2;
            this->vt->vf12(this, (this->f0xb0_64 & 0xfffffffffffffffc) + 12) /* likely */;
            this->vt->vf19(this) /* likely */;
            v44 = this->f0xb0_64 & 0xfffffffffffffffc;
            v45 = 0;
            for (;;) {
                if (*(uint8_t *)(v44 + v45 + 12) != *(uint8_t *)("Korean" + v45)) break;
                if (v45 == 6) {
                    v46 = (struct class_14205a5d0 *)this->f0x78_64;
                    if (v46 == NULL) break;
                    v46->vt->vf10(v46, 0xffffffff) /* likely */;
                    break;
                }
                v45 = v45 + 1;
            }
            this->vt->vf6(this, 0xffffffff) /* likely */;
        }
    } else {
        *(uint64_u *)(this->f0x18_64 + 88) = a2;
        v47 = (struct class_14205a5d0 *)this->f0x78_64;
        if (v47 != NULL) {
            v47->vt->vf12(v47) /* likely */;
        }
    }
    return;
}
