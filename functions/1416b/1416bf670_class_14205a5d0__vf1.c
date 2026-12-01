/* class_14205a5d0::vf1 @ 0x1416bf670
 * name: class_14205a5d0::vf1 (vtable); C name class_14205a5d0__vf1
 * 1840 bytes, 76 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bf6b7 GetKeyboardLayoutList (import)
 *   0x1416bf6d8 (indirect)
 *   0x1416bf6f4 (indirect)
 *   0x1416bf701 GetKeyboardLayoutList (import)
 *   0x1416bf73f class_14205a400::vf6
 *   0x1416bf754 (indirect)
 *   0x1416bf7a4 CoCreateInstance (import)
 *   0x1416bf7c1 (indirect)
 *   0x1416bf82c sub_1413741b0
 *   0x1416bf860 sub_141374610
 *   0x1416bf894 sub_141374610
 *   0x1416bf8c8 sub_141374610
 *   0x1416bf8fc sub_141374610
 *   0x1416bf934 sub_141374610
 *   0x1416bf959 (indirect)
 *   0x1416bf98f GetLocaleInfoW (import)
 *   0x1416bf9b4 (indirect)
 *   0x1416bf9ea sub_1416bf3e0
 *   0x1416bf9f1 ordinal_2 (import)
 *   0x1416bfa00 sub_1413741b0
 *   0x1416bfa21 (indirect)
 *   0x1416bfa4f (indirect)
 *   0x1416bfa57 ordinal_7 (import)
 *   0x1416bfa66 ordinal_6 (import)
 *   0x1416bfa84 (indirect)
 *   0x1416bfa94 (indirect)
 *   0x1416bfab6 (indirect)
 *   0x1416bfaca CoTaskMemFree (import)
 *   0x1416bfb4d (indirect)
 *   0x1416bfb6e memcpy (import)
 *   0x1416bfba7 sub_14146d320
 *   0x1416bfbe1 sub_1413747f0
 *   0x1416bfbed sub_141374840
 *   0x1416bfc11 (indirect)
 *   0x1416bfc3a (indirect)
 *   0x1416bfc62 GetKeyboardLayout (import)
 *   0x1416bfca9 (indirect)
 *   0x1416bfd1f (indirect)
 *   0x1416bfd24 GetKeyboardLayout (import)
 *   0x1416bfd84 __security_check_cookie
 * structure: 44 ifs, 0 switches, 8 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205a5b0 "Japanese"
 *   0x14205a5bc "Korean"
 *   0x14205a5c8 "English"
 *   0x14205a7e0 "Chinese (Simplified)"
 *   0x14205a7f8 "Chinese (Traditional)"
 *   0x14205c194 "@@"
 *   0x14205cc40 "GFxIME Error"
 *   0x14205cc50 "No IME's Installed!"
 *   0x14205cc68 "GFxIME Error: Failure to Initialize InputProcessorProfiles!"
 * globals:
 *   0x1420707b8 g_1420707b8 arg
 *   0x142070838 g_142070838 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a5d0 (slot 1, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 1 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: i8@rax class_14205a5d0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf1 at 0x1416b2989, through class_14205a5d0::vf1
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x90_64, f0x98_64, f0xa0_64, f0xb8_64, f0xd0_32, f0x158_64, f0x160_64, f0x178_64, f0x180_64, f0x184_32 */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416bf670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bf670_32) == 16, "");

// 0x1416bf670 class_14205a5d0__vf1 (1840 bytes)
// likely: the result (heuristic)
int8_t class_14205a5d0__vf1(struct class_14205a5d0 *this)
{
    uint64_t v1, v2, v6, v13, v26, v28, v30, v32, v34, v36, v37, v38, v39, v40, v42, v52, v53, v55, v56,
        v58, v59, v61, v63, v65;
    void *v3, *v4, *v5, *v7, *v11, *v14, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v31, *v35, *v41,
        *v44, *v45, *v47, *v48, *v49, *v51, *v60;
    uint32_t v8, v9, v12, v23, v25, v27, v29, v33, v46, v50, v54, v62, v66;
    int32_t v10, v57;
    uint128_t v16, v43;
    struct s_1416bf670_32 *v64;
    uint8_t v67;
    uint64_t local_2e8;
    uint32_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint8_t local_2b0[16];
    uint8_t local_2a0[16];
    uint64_t local_290;
    uint64_t local_288;
    uint128_t local_280;
    uint16_t local_270;
    uint128_t local_26c;
    uint128_t local_258;
    uint8_t local_248[528];

    this->f0x88_32 = 0x1000000;
    this->f0x84_32 = 0x1000000;
    v1 = GetKeyboardLayoutList(0, 0) /* likely */;
    v2 = (uint32_t)v1;
    if ((uint32_t)v1 == 0) {
        this->vt->vf14_DumpTempAllocsToFile(this, "No IME's Installed!", "GFxIME Error") /* likely */;
    }
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (void *)VCALL(v3, 10)(v3, v2 << 3, 0) /* likely */;
    GetKeyboardLayoutList(v2, v4) /* likely */;
    if ((uint32_t)v1 != 0) {
        v5 = v4;
        do {
            this->f0x180_64 = *(uint64_u *)v5;
            this->f0x184_32 = 0;
            *(uint64_u *)v5 = this->f0x180_64;
            v5 = v5 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    v6 = class_14205a400__vf6((struct class_14205a400 *)this, v4, (uint32_t)v1);
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, v4) /* likely */;
    if ((uint8_t)v6 == 0) {
        if (this->f0xd0_32 != 0) {
            v8 = 0;
            do {
                v9 = v8 + 1;
                *(uint32_u *)(this->f0x178_64 + ((uint64_t)v8 << 2)) = 0;
                v8 = v9;
            } while (v8 < this->f0xd0_32);
        }
        v10 = (uint32_t)CoCreateInstance(&g_1420707b8, 0, 1, &g_142070838, &local_2c8) /* likely */;
        if (v10 > -1) {
            v11 = (void *)local_2c8;
            if (v11 != NULL) {
                if ((int32_t)VCALL(v11, 15)(v11, &local_2d0, &local_2e0) /* likely */ < 0) goto L_b60;
                if (local_2e0 != 0) {
                    v12 = 0;
                    do {
                        v13 = (uint64_t)v12 << 1;
                        if ((uint32_t)GetLocaleInfoW(*(uint16_u *)(v13 + local_2d0), 2, local_248, 260) /* likely */ == 0) goto continue_b37;
                        v14 = (void *)local_2c8;
                        VCALL(v14, 16)(v14, *(uint16_u *)(v13 + local_2d0), &local_2b8) /* likely */;
                        v15 = (void *)local_2d0;
                        *(uint64_u *)local_2b0 = 0;
                        v16 = *(uint128_u *)local_2b0;
                        local_26c = v16;
                        local_280 = v16;
                        local_258 = v16;
                        local_270 = *(uint16_u *)(v15 + v13);
                        sub_1416bf3e0(this, &local_280, local_248);
                        local_2d8 = ((fn_t)*(uint64_u *)&g_141a4b998)(0) /* likely */;
                        sub_1413741b0(&local_290);
                        v17 = (void *)local_2b8;
                        if (v17 != NULL) {
                            if ((uint32_t)VCALL(v17, 4)(v17, 1, &local_280, 0) /* likely */ != 1) {
                                do {
                                    v18 = (void *)local_2c8;
                                    VCALL(v18, 12)(v18, &local_280, local_270, &local_258, &local_2d8) /* likely */;
                                    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b978)(local_2d8) /* likely */ != 0) {
                                        ((fn_t)*(uint64_u *)&g_141a4b990)(local_2d8) /* likely */;
                                        local_2d8 = 0;
                                    }
                                    v19 = (void *)local_2b8;
                                } while ((uint32_t)VCALL(v19, 4)(v19, 1, &local_280, 0) /* likely */ != 1);
                            }
                            v20 = (void *)local_2b8;
                            VCALL(v20, 2)(v20) /* likely */;
                        }
                        v21 = (void *)(local_290 & 0xfffffffffffffffc);
                        v22 = v21 + 8;
                        v23 = *(uint32_u *)v22;
                        *(uint32_u *)v22 = v23 - 1;
                        if (v23 == 1) {
                            v24 = *(ptr_u *)&g_14251f348;
                            VCALL(v24, 12)(v24, v21) /* likely */;
                        }
                    continue_b37:
                        v25 = v12 + 1;
                        v12 = v25;
                    } while (v12 < local_2e0);
                }
                CoTaskMemFree(local_2d0) /* likely */;
                goto L_b60;
            }
        } else {
            this->vt->vf15(this, (uint32_t)v10, "GFxIME Error: Failure to Initialize InputProcessorProfiles!") /* likely */;
        }
        if (this->f0x160_64 != 0) {
            v26 = 0;
            v27 = 0;
            do {
                v28 = v26 * 24;
                if (*(uint32_u *)(this->f0x158_64 + v28 + 20) == 0) goto continue_b57;
                *(uint32_u *)local_2a0 = 0x1000000;
                sub_1413741b0(&local_2e8);
                if ((*(uint32_u *)(this->f0x158_64 + v28 + 16) & 0xfff) != 1033) {
                    v29 = 0x1000000;
                } else {
                    *(uint32_u *)local_2a0 = 0x10000000;
                    sub_141374610(&local_2e8, "English");
                    v29 = 0x10000000;
                }
                if ((*(uint32_u *)(this->f0x158_64 + v28 + 16) & 0xfff) == 1028) {
                    *(uint32_u *)local_2a0 = 9;
                    sub_141374610(&local_2e8, "Chinese (Traditional)");
                    v29 = 9;
                }
                if ((*(uint32_u *)(this->f0x158_64 + v28 + 16) & 0xfff) == 2052) {
                    *(uint32_u *)local_2a0 = 0x80000;
                    sub_141374610(&local_2e8, "Chinese (Simplified)");
                    v29 = 0x80000;
                }
                if ((*(uint32_u *)(this->f0x158_64 + v28 + 16) & 0xfff) == 1042) {
                    *(uint32_u *)local_2a0 = 8192;
                    sub_141374610(&local_2e8, "Korean");
                    v29 = 8192;
                }
                if ((*(uint32_u *)(this->f0x158_64 + v28 + 16) & 0xfff) != 1041) {
                    if (v29 == 0x1000000) goto L_b55;
                } else {
                    *(uint32_u *)local_2a0 = 1024;
                    sub_141374610(&local_2e8, "Japanese");
                    v29 = 1024;
                }
                v30 = this->f0x98_64;
                if (v30 != 0) {
                    v31 = (void *)this->f0x90_64;
                    v32 = 0;
                    v33 = 0;
                    do {
                        if (*(uint32_u *)(v31 + (v32 << 5) + 16) == v29) goto L_b55;
                        v32 = v33 + 1;
                        v33 = v32;
                    } while (v32 < v30);
                }
                v34 = local_2e8 & 0xfffffffffffffffc;
                *(uint64_u *)&local_2a0[8] = *(uint32_u *)(this->f0x158_64 + v28 + 16) & 0xfff;
                v35 = *(ptr_u *)&g_14251f348;
                v36 = VCALL(v35, 10)(v35, (*(uint64_u *)v34 & 0x7fffffffffffffff) + 1, 0) /* likely */;
                v37 = local_2e8 & 0xfffffffffffffffc;
                *(uint64_u *)local_2b0 = v36;
                memcpy(v36, v37 + 12, (*(uint64_u *)v37 & 0x7fffffffffffffff) + 1) /* likely */;
                v38 = this->f0x98_64 + 1;
                if (v38 >= this->f0x98_64) {
                    if (v38 > this->f0xa0_64) {
                        v39 = (v38 >> 2) + v38;
                        sub_14146d320((void *)this + 144, (void *)this + 144, v39);
                    }
                } else if (v38 < this->f0xa0_64 >> 1) {
                    v40 = v38;
                    sub_14146d320((void *)this + 144, (void *)this + 144, v40);
                }
                v41 = (void *)this->f0x90_64;
                this->f0x98_64 = v38;
                v42 = (uint64_t)v41 - 32 + (v38 << 5);
                if (v42 != 0) {
                    v43 = *(uint128_u *)local_2a0;
                    *(uint128_u *)v42 = *(uint128_u *)local_2b0;
                    *(uint128_u *)(v42 + 16) = v43;
                }
                sub_141374840((void *)this + 112, sub_1413747f0(&local_2e8, &local_288, "@@"));
                v44 = (void *)(local_288 & 0xfffffffffffffffc);
                v45 = v44 + 8;
                v46 = *(uint32_u *)v45;
                *(uint32_u *)v45 = v46 - 1;
                if (v46 != 1) {
                    this->f0x80_32 = this->f0x80_32 + 1;
                } else {
                    v47 = *(ptr_u *)&g_14251f348;
                    VCALL(v47, 12)(v47, v44) /* likely */;
                    this->f0x80_32 = this->f0x80_32 + 1;
                }
            L_b55:
                v48 = (void *)(local_2e8 & 0xfffffffffffffffc);
                v49 = v48 + 8;
                v50 = *(uint32_u *)v49;
                *(uint32_u *)v49 = v50 - 1;
                if (v50 == 1) {
                    v51 = *(ptr_u *)&g_14251f348;
                    VCALL(v51, 12)(v51, v48) /* likely */;
                }
            continue_b57:
                v26 = v27 + 1;
                v27 = v26;
            } while (v26 < this->f0x160_64);
        }
    L_b60:
        v52 = GetKeyboardLayout(0) /* likely */;
        if (this->f0x160_64 != 0) {
            v53 = 0;
            v54 = 0;
            do {
                v55 = v53 * 24;
                v56 = this->f0x158_64 + v55;
                if (*(uint32_u *)(v56 + 20) == 0) goto continue_b66;
                v57 = (uint32_t)this->vt->vf16(this, *(uint64_u *)(v56 + 8), *(uint64_u *)v56) /* likely */;
                if (v57 == -1) goto continue_b66;
                v58 = (int64_t)v57 * 48;
                *(uint64_u *)(this->f0xb8_64 + v58 + 40) = *(uint32_u *)(this->f0x158_64 + v55 + 16);
                v59 = *(uint32_u *)(this->f0x158_64 + v55 + 16);
                this->f0x180_64 = v59;
                if (v59 == v52) {
                    this->f0x88_32 = *(uint32_u *)(this->f0xb8_64 + v58 + 32);
                }
            continue_b66:
                v53 = v54 + 1;
                v54 = v53;
            } while (v53 < this->f0x160_64);
        }
        v60 = (void *)local_2c8;
        if (v60 != NULL) {
            VCALL(v60, 13)(v60, local_2c0) /* likely */;
        }
        v61 = GetKeyboardLayout(0) /* likely */;
        this->f0x84_32 = 0x1000000;
        v62 = this->f0x80_32;
        v63 = (uint32_t)v61 & 0xfff;
        this->f0x180_64 = v63;
        if (v62 == 0) {
            return 0;
        }
        v64 = (struct s_1416bf670_32 *)(this->f0x90_64 + 16);
        v65 = v62;
        do {
            if (v64->f0x8_64 == v63) {
                v66 = v64->f0x0_32;
                this->f0x84_32 = v66;
            }
            v64 = (void *)v64 + 32;
            v65 = v65 - 1;
        } while (v65 != 0);
        v67 = 0;
    } else {
        v67 = v6;
    }
    return v67;
}
