/* class_141cdf598::vf84 @ 0x1408e1910
 * name: class_141cdf598::vf84 (vtable); C name class_141cdf598__vf84
 * 2117 bytes, 147 blocks, 504 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1408e1947 sub_14094d1d0
 *   0x1408e1a2e sub_1406bcf00
 *   0x1408e1a53 rand (import)
 *   0x1408e1abb (indirect)
 *   0x1408e1ace sub_14080cf10
 *   0x1408e1ada sub_14080cfa0
 *   0x1408e1bf2 (indirect)
 *   0x1408e1c10 sub_14080cf10
 *   0x1408e1ccd sub_14094d270
 *   0x1408e1d1d sub_1408e2160
 *   0x1408e1d34 sub_1408e2430
 *   0x1408e1d99 sub_14099ee50
 *   0x1408e1dad sub_1409a3120
 *   0x1408e1de5 sub_1409c1060
 *   0x1408e1e77 sub_1408d6790
 *   0x1408e1e7e sub_14047d910
 *   0x1408e1eb1 (indirect)
 *   0x1408e1ebd (indirect)
 *   0x1408e1ec6 sub_1408e4120
 *   0x1408e1f05 (indirect)
 *   0x1408e1f43 sub_1408e3f60
 *   0x1408e1fa6 sub_1408e45e0
 *   0x1408e1fdc sub_14094d1d0
 *   0x1408e205b sub_140324c10
 *   0x1408e2092 sub_140324c10
 *   0x1408e20a3 sub_1408e2f10
 *   0x1408e20cb sub_1405d8600
 *   0x1408e20d6 (indirect)
 *   0x1408e20e1 sub_1405d8640
 *   0x1408e20ec (indirect)
 *   0x1408e20f7 sub_1405d5570
 *   0x1408e211d sub_140984890
 *   0x1408e2125 sub_1409a43b0
 * structure: 68 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1408e1910: likely: the text leaves out a computation its likely facts hide: fmul at 0x1408e1d30 from fadd at 0x1408e1d28 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1408e1d34
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 84 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_8, f0x98_32, f0x1d8_64, f0x250_32, f0x280_64, f0x288_64, f0x298_64, f0x2f8_64, f0x330_32, f0x340_32, f0x368_32, f0x390_64, f0x3d8_64, f0x3e0_32, f0x3e4_32, … (49 in all) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e1910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[356];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[660];
    uint32_t f0x7e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1910_32) == 2028, "");

struct s_1408e1910_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[10];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[48];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1910_33) == 268, "");

struct s_14080cf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e1910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1910_34) == 212, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_1408e1910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1910_35) == 1364, "");

// 0x1408e1910 class_141cdf598__vf84 (2117 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf84(struct class_141cdf598 *this, uint128_t a2)
{
    struct s_1408e1910_32 *v1;
    bool v2, v57;
    uint32_t v3, v4, v5, v10, v21, v24, v25, v26, v27, v29, v31, v34, v35, v36, v38, v45, v48, v49, v53,
        v66, v70;
    struct class_141cdf598 *v6, *v7, *v59;
    int32_t v8, v15, v16, v17, v18, v19, v20, v28, v30, v67;
    double v9;
    float v11, v40, v41;
    uint64_t v12, v23, v42, v46, v47, v50, v51, v62, v65, v68, v71, v72;
    struct s_1408e1910_33 *v13, *v22, *v32, *v39, *v58, *v63;
    struct s_14080cf10_0 *v14;
    struct s_14080cf10_0 *v33;
    struct s_1408e1910_34 *v37;
    uint16_t v43;
    uint128_t v44, v54, v55, v56;
    uint8_t v52;
    struct s_14047d910_1 *v60;
    void *v61, *v64;
    struct s_1408e1910_35 *v69;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1408e1910_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 4096;
    } else if (!(this->f0x250_f32 > v1->f0x550_f32 - 1.0f)) {
        v3 = 0;
    } else {
        v3 = 4096;
    }
    v4 = this->f0x4fc_32 & 0xffffefff;
    this->f0x4e4_32 = 0;
    v5 = v4 | v3;
    v6 = (struct class_141cdf598 *)this->f0x288_64;
    this->f0x4fc_32 = v5;
    v7 = v6 != NULL ? v6 : this;
    if (v2) {
        v8 = 0;
    } else if ((v1->f0x3e8_32 & 0x20000000) != 0 || (this->f0x798_8 & 1) == 0) {
        v8 = 0;
    } else {
        if ((v5 & 0x1000) != 0) {
            v9 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x494_32));
            if (!(v9 > 0.3)) {
                if (v9 > 0.15) {
                    v10 = 1;
                } else {
                    v10 = (uint32_t)!(v9 > 0.075) + 2;
                }
                this->f0x4e4_32 = v10;
            }
        } else {
            this->f0x4e4_32 = 4;
        }
        if ((uint32_t)sub_1406bcf00() != 0) {
            this->f0x4e4_32 = this->f0x4e4_32 + 1;
        }
        v11 = v1->f0x550_f32 - this->f0x7a4_f32;
        if (v11 > 1.0f) {
            v12 = rand(v11) /* likely */;
            this->f0x7a4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)) / 32767.0f * 0.5f + v1->f0x550_f32 - 0.25f;
            this->f0x7a0_32 = (v1->f0x3e8_32 >> 12) & 1;
        }
        this->f0x4e4_32 = this->f0x4e4_32 + this->f0x7a0_32;
        v13 = (struct s_1408e1910_33 *)v7->f0x90_64;
        if (v13 != NULL) {
            v14 = (struct s_14080cf10_0 *)VCALL(v13, 182)(v13) /* likely */;
            if (v14 != NULL) {
                if ((uint32_t)sub_14080cf10(v14, 0) != 0) {
                    if ((uint32_t)sub_14080cfa0(v14) != 0) {
                        this->f0x4e4_32 = 0;
                    }
                }
            }
        }
        v15 = this->f0x4e4_32;
        v16 = (int32_t)-(int32_t)((this->f0x4fc_32 & 0x1000) != 0) + 4;
        v17 = v15 <= v16 ? v15 : v16;
        this->f0x4e4_32 = v17;
        v8 = v17;
    }
    if ((v7->f0x4fc_32 & 0x1000) != 0) {
        v18 = 1;
    } else {
        v19 = v7->f0x368_32;
        v18 = v19 < 2 ? 1 : v19;
    }
    if (v7->f0x48c_f32 > v7->f0x494_f32) {
        v20 = v7->f0x490_32;
        v18 = v18 >= v20 ? v18 : v20;
    }
    if (this->f0x724_8 != 2 || this->f0x725_8 != 2 || this->f0x72c_8 != 0) {
        v8 = 0;
        v18 = 0;
    }
    v21 = this->f0x79c_32 + 1;
    this->f0x79c_32 = v21;
    v22 = (struct s_1408e1910_33 *)v7->f0x90_64;
    if (v22 == NULL) {
        v23 = v21;
    } else {
        v24 = v22->f0x108_32;
        if (v24 != 0) {
            v25 = v24;
        } else if (v2) {
            v25 = 0;
        } else {
            v1->f0x7e8_32 = v1->f0x7e8_32 + 1;
            v26 = v1->f0x7e8_32;
            v22->f0x108_32 = v26;
            v25 = v26;
        }
        v23 = v21 + v25;
    }
    v27 = this->f0x4e8_32 & 0xfffffffc;
    this->f0x4e8_32 = v27;
    if (v8 < 2) {
        if (v18 >= 2) {
            v28 = (int32_t)v23 % v18;
            if (v28 < 1) {
                v23 = (uint32_t)v28;
            } else {
                v29 = v27 | 2;
                v23 = (uint32_t)v28;
                this->f0x4e8_32 = v29;
            }
        }
    } else {
        v30 = (int32_t)v23 % v8;
        if (v30 < 1) {
            v23 = (uint32_t)v30;
        } else {
            v31 = v27 | 3;
            v23 = (uint32_t)v30;
            this->f0x4e8_32 = v31;
        }
    }
    v32 = (struct s_1408e1910_33 *)this->f0x90_64;
    if (v32 == NULL) {
        v33 = NULL;
    } else {
        v33 = (struct s_14080cf10_0 *)VCALL(v32, 182)(v32, v23) /* likely */;
    }
    if ((this->f0x4e8_8 & 1) != 0 && v33 != NULL) {
        if ((uint32_t)sub_14080cf10(v33, 0) != 0) {
            this->f0x4e8_32 = this->f0x4e8_32 & 0xfffffffe;
        }
    }
    v34 = this->f0x4fc_32 & 0x1000;
    if (v34 == 0 || (v8 <= 1 && v18 <= 1)) {
        v35 = 0;
    } else {
        v35 = 4;
    }
    v36 = (this->f0x4e8_32 & 0xfffffffb) | v35;
    this->f0x4e8_32 = v36;
    if ((uint8_t)(v36 & 3) == 3 && v34 == 0 && this->f0x4d8_32 != 0) {
        v37 = (struct s_1408e1910_34 *)this->f0x280_64;
        if (v37 != NULL) {
            v38 = v37->f0xd0_32;
            if (v38 == this->f0x340_32 && v38 == this->f0x330_32) {
                this->f0x7ac_f32 = as_f32((uint32_t)a2) + this->f0x7ac_f32;
                return;
            }
        }
    }
    v39 = (struct s_1408e1910_33 *)this->f0x90_64;
    v40 = as_f32((uint32_t)a2) + this->f0x7ac_f32;
    this->f0x7ac_32 = 0;
    if (v39 == NULL) {
        v41 = 1.0f;
    } else {
        v41 = v39->f0xd4_f32;
    }
    v42 = sub_14094d270(*(uint64_u *)&g_1424ffc98);
    v43 = this->f0x4e8_32;
    if (((uint8_t)v43 & 1) != 0) {
        this->f0x7a8_f32 = v40 + this->f0x7a8_f32;
    } else {
        if (this->f0x298_64 != 0 && (uint32_t)v42 != 0 && this->f0x4ac_32 == 0 && (this->f0x98_8 & 1) != 0) {
            if ((this->f0x4fc_32 & 0x1000) != 0 || (v43 >> 10) & 1) {
                sub_1408e2160(this, insert128(a2, as_u32((v40 + this->f0x7a8_f32) * v41), 0, 32));
            }
            sub_1408e2430(this, insert128(a2, as_u32((v40 + this->f0x7a8_f32) * v41), 0, 32));
        }
        this->f0x7a8_32 = 0;
    }
    v44 = insert128(a2, as_u32(v40 * v41), 0, 32);
    if (this->f0x5a0_64 != 0) {
        v45 = this->f0x4fc_32;
        if (((uint8_t)v45 & 8) != 0) {
            if ((v45 & 0x1000) != 0) {
                if (!(0.0f >= this->f0x560_f32)) {
                    if (((uint8_t)v45 & 4) == 0) goto L_b83;
                    v46 = 0;
                    sub_14099ee50(this, v46);
                    goto L_b83;
                }
            }
            if (((uint8_t)v45 & 4) == 0) {
                v47 = 1;
                sub_14099ee50(this, v47);
            }
        }
    L_b83:
        if ((this->f0x4fc_8 & 4) == 0) {
            sub_1409a3120(this, v44);
        }
    }
    if (this->f0x680_64 != 0) {
        v48 = this->f0x6bc_32;
        if (((uint8_t)v48 & 2) != 0) {
            v49 = v48 & 1;
            if ((this->f0x4fc_32 & 0x1000) != 0) {
                if (v49 != 0) {
                    v50 = 0;
                    sub_1409c1060(this, v50);
                }
            } else if (v49 == 0) {
                v51 = 1;
                sub_1409c1060(this, v51);
            }
        }
    }
    v52 = this->f0x98_32;
    if (this->f0x4d4_32 != 0 || this->f0x2f8_64 == 0 || (this->f0x4e8_32 & 0x400800) != 0x400000) {
        v53 = 0;
    } else {
        v53 = 1;
    }
    v54 = *(uint128_u *)&g_1422b4c00;
    local_d8 = *(uint128_u *)&g_1422b4bf0;
    v55 = *(uint128_u *)&g_1422b4c10;
    local_c8 = v54;
    v56 = *(uint128_u *)&g_1422b4c20;
    local_b8 = v55;
    local_a8 = v56;
    v57 = (v52 & 8) == 0;
    if (!v57) {
        v58 = (struct s_1408e1910_33 *)this->f0x90_64;
        if (v58 != NULL) {
            v59 = (struct class_141cdf598 *)this->f0x288_64;
            if (v59 == NULL) {
                v60 = (struct s_14047d910_1 *)sub_14047d910(v58, local_98);
            } else {
                v60 = (struct s_14047d910_1 *)sub_1408d6790(v59, local_98, this);
            }
            local_d8 = *(uint128_u *)v60;
            local_c8 = *(uint128_u *)((void *)v60 + 16);
            local_b8 = *(uint128_u *)((void *)v60 + 32);
            v61 = (void *)(uint64_t)this->vt;
            local_a8 = *(uint128_u *)((void *)v60 + 48);
            ((struct class_141cdf598_vtbl *)v61)->vf79_DumpTempAllocsToFile(this, &local_d8) /* likely */;
            this->vt->vf132(this) /* likely */;
        }
    }
    v62 = sub_1408e4120(this);
    v63 = (struct s_1408e1910_33 *)this->f0x90_64;
    if (v63 == NULL) {
        this->f0x4e0_32 = 0;
    } else if (v63->f0xc9_8 != 9) {
        this->f0x4e0_32 = 0;
    } else if (this->f0x1d8_64 != 0 || this->f0x2f8_64 != 0) {
        v64 = (void *)(uint64_t)this->vt;
        shadow_0 = 0;
        if ((uint32_t)((struct class_141cdf598_vtbl *)v64)->vf123(this, 0) /* likely */ != 0) {
            this->f0x4e0_32 = 0;
        } else {
            this->f0x4e0_32 = this->f0x4e0_32 + 1;
        }
    } else {
        this->f0x4e0_32 = 0;
    }
    if ((int32_t)this->f0x518_32 >= 1) {
        v65 = 0;
        v66 = 0;
        do {
            if ((*(uint8_t *)(v65 + this->f0x510_64 + 16) & 1) != 0) {
                sub_1408e3f60(this, v66);
            }
            v67 = v66 + 1;
            v65 = v65 + 32;
            v66 = v67;
        } while ((int32_t)v66 < (int32_t)this->f0x518_32);
    }
    if ((((this->f0x4fc_32 & 0x1000) != 0 || (this->f0x4e8_32 & 0x100) != 0) && (this->f0x4a4_32 == 0 || this->f0x4a8_32 == 0)) || (uint32_t)v62 != 0) {
        v68 = this->f0x390_64;
        if (v68 != 0 || this->f0x4ac_32 != 0) {
            if ((int8_t)this->f0x4ec_8 <= -1 && this->f0x280_64 != 0 && v68 != 0) {
                v69 = (struct s_1408e1910_35 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                v70 = (this->f0x250_f32 > v69->f0x550_f32 - 1.0f ? (uint32_t)4096 : 0) | (this->f0x4fc_32 & 0xffffefff);
                this->f0x4fc_32 = v70;
                if (*(uint32_u *)&g_1423b8e00 != 0 || (v70 & 0x1000) != 0 || (this->f0x4e8_32 & 0x100) != 0) {
                    sub_1408e2f10(this);
                } else {
                    this->f0x3e0_32 = 0;
                    if (this->f0x3e4_32 != 0) {
                        this->f0x3e4_32 = 0;
                        v71 = this->f0x3d8_64;
                        if (v71 != 0) {
                            this->f0x3d8_64 = sub_140324c10(v71, 0, 8) /* likely */;
                        }
                    }
                    this->f0x3f0_32 = 0;
                    if (this->f0x3f4_32 != 0) {
                        this->f0x3f4_32 = 0;
                        v72 = this->f0x3e8_64;
                        if (v72 != 0) {
                            this->f0x3e8_64 = sub_140324c10(v72, 0, 8) /* likely */;
                        }
                    }
                }
            }
        } else {
            sub_1408e45e0(this, v44, 1) /* likely */;
        }
        if ((this->f0x4e8_32 & 0x4000000) == 0) {
            sub_1405d5570(this);
        } else if (v57 || this->f0x90_64 == 0) {
            sub_1405d8640(this);
            this->vt->vf85_DumpTempAllocsToFile(this) /* likely */;
        } else {
            sub_1405d8600(this, &local_d8) /* likely */;
            this->vt->vf85_DumpTempAllocsToFile(this) /* likely */;
        }
    }
    this->f0x4a8_32 = this->f0x4a4_32;
    if (v53 != 0) {
        sub_140984890(this, (void *)this + 208, 0, 0);
    }
    sub_1409a43b0(this);
    return;
}
