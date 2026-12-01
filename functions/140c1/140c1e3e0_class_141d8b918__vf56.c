/* class_141d8b918::vf56 @ 0x140c1e3e0
 * name: class_141d8b918::vf56 (vtable); C name class_141d8b918__vf56
 * 2240 bytes, 113 blocks, 572 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1e48d sub_140398300
 *   0x140c1e4b0 wcslen (import)
 *   0x140c1e4ec sub_140324c10
 *   0x140c1e50e memcpy (import)
 *   0x140c1e529 sub_140324820
 *   0x140c1e55a sub_140324c10
 *   0x140c1e57d memcpy (import)
 *   0x140c1e5ad sub_140324c10
 *   0x140c1e5d0 memcpy (import)
 *   0x140c1e5e0 sub_1403c4d50
 *   0x140c1e60d wcslen (import)
 *   0x140c1e646 sub_140324c10
 *   0x140c1e662 memcpy (import)
 *   0x140c1e69f sub_140324c10
 *   0x140c1e6bf memcpy (import)
 *   0x140c1e6d5 sub_14032fcc0
 *   0x140c1e6ee sub_140324820
 *   0x140c1e70b sub_140324820
 *   0x140c1e72c sub_140324820
 *   0x140c1e747 sub_140324820
 *   0x140c1e7cd sub_140398300
 *   0x140c1e7f0 wcslen (import)
 *   0x140c1e829 sub_140324c10
 *   0x140c1e84a memcpy (import)
 *   0x140c1e865 sub_140324820
 *   0x140c1e896 sub_140324c10
 *   0x140c1e8b9 memcpy (import)
 *   0x140c1e8e9 sub_140324c10
 *   0x140c1e90c memcpy (import)
 *   0x140c1e91c sub_1403c4d50
 *   0x140c1e949 wcslen (import)
 *   0x140c1e984 sub_140324c10
 *   0x140c1e9a0 memcpy (import)
 *   0x140c1e9de sub_140324c10
 *   0x140c1e9fe memcpy (import)
 *   0x140c1ea14 sub_14032fcc0
 *   0x140c1ea2d sub_140324820
 *   0x140c1ea4a sub_140324820
 *   0x140c1ea6c sub_140324820
 *   0x140c1ea86 sub_140324820
 *   0x140c1eaed sub_1402d86e0
 *   0x140c1eb33 sub_140394b80
 *   0x140c1eb52 wcslen (import)
 *   0x140c1eb85 sub_140324c10
 *   0x140c1eb9d memcpy (import)
 *   0x140c1ebee sub_14032fcc0
 *   0x140c1ec07 sub_140324820
 *   0x140c1ec24 sub_140324820
 *   0x140c1ec46 sub_140324820
 *   0x140c1ec61 sub_1402d86e0
 *   0x140c1ec72 sub_14032bad0
 *   0x140c1ec80 __security_check_cookie
 * structure: 56 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d83830 u"RankedPlaylistProviders[%i]"
 *   0x141d83868 u"UnrankedPlaylistProviders[%i]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d8b918 (slot 56, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 56 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: i32@rax class_141d8b918__vf56(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8b918; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xd8_32 */

struct s_140c1e3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e3e0_32) == 60, "");

struct s_140c1e3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e3e0_33) == 60, "");

struct s_14032fcc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1e3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e3e0_34) == 28, "");

struct s_140c1e3e0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e3e0_35) == 16, "");

// 0x140c1e3e0 class_141d8b918__vf56 (2240 bytes)
// likely: the result (heuristic)
int32_t class_141d8b918__vf56(struct class_141d8b918 *this, uint64_t a2)
{
    uint32_t v1, v3, v26, v50;
    uint64_t v2, v7, v11, v12, v14, v17, v19, v20, v21, v22, v23, v25, v30, v34, v35, v37, v40, v42, v43,
        v44, v45, v46, v51, v54, v55, v56, v57, v58;
    struct s_140c1e3e0_32 *v4;
    void *v5, *v6, *v8, *v9, *v16, *v28, *v29, *v31, *v32, *v39, *v53;
    bool v10, v33;
    int32_t v13, v15, v18, v24, v36, v38, v41, v47, v48;
    struct s_140c1e3e0_33 *v27;
    struct s_14032fcc0_0 *v49;
    struct s_140c1e3e0_35 *v52;
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint8_t local_104[4];
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;

    local_d0 = a2;
    local_d8 = (uint64_t)this;
    local_108 = 0;
    local_120 = (uint64_t)&local_b8;
    local_b8 = 0;
    local_b0 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    local_168 = 0;
    if ((int32_t)this->f0xc8_32 < 1) {
        v1 = 0;
    } else {
        local_118 = 0;
        local_c8 = (uint64_t)&local_140;
        local_120 = 0;
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0xc0_64);
            sub_140398300(&local_160, u"RankedPlaylistProviders[%i]", v3) /* likely */;
            v5 = (void *)local_160;
            if (*(uint32_u *)local_158 == 0) {
                v6 = (void *)&g_141a682c0;
                v7 = 0;
            } else if (v5 == NULL) {
                v6 = v5;
                v7 = 0;
            } else if (*(uint16_u *)v5 == 0) {
                v6 = v5;
                v7 = 0;
            } else {
                v7 = (uint32_t)(wcslen(v5) /* likely */ + 1);
                v6 = v5;
            }
            local_130 = 0;
            *(uint32_u *)local_128 = v7;
            *(uint32_u *)&local_128[4] = v7;
            if ((int32_t)v7 < 1) {
                v8 = NULL;
                v9 = NULL;
            } else {
                v8 = (void *)sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                local_130 = (uint64_t)v8;
                v5 = (void *)local_160;
                v9 = v8;
            }
            v10 = (uint32_t)v7 == 0;
            if (!v10) {
                memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
                v5 = (void *)local_160;
            }
            *(uint64_u *)local_158 = 0;
            if (v5 != NULL) {
                sub_140324820(v5) /* likely */;
                local_160 = 0;
            }
            if (v4 != NULL) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_178);
                    v11 = *(uint32_u *)local_170;
                } else {
                    local_178 = 0;
                    *(uint32_u *)local_170 = 16;
                    *(uint32_u *)&local_170[4] = 16;
                    v12 = sub_140324c10(0, 32, 8) /* likely */;
                    local_178 = v12;
                    v13 = *(uint32_u *)local_170;
                    if (v13 == 0) {
                        v11 = v13;
                    } else {
                        memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                        v11 = *(uint32_u *)local_170;
                    }
                }
            } else {
                local_178 = 0;
                *(uint32_u *)local_170 = 5;
                *(uint32_u *)&local_170[4] = 5;
                v14 = sub_140324c10(0, 10, 8) /* likely */;
                local_178 = v14;
                v15 = *(uint32_u *)local_170;
                if (v15 == 0) {
                    v11 = v15;
                } else {
                    memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
                    v11 = *(uint32_u *)local_170;
                }
            }
            if (v10) {
                v16 = (void *)&g_141a682c0;
                v1 = (int32_t)v1 > -1 ? v1 : 0;
                v17 = 0;
            } else {
                v18 = v7 - 1;
                v1 = (int32_t)v1 >= v18 ? v1 : (uint32_t)v18;
                if (v9 == NULL) {
                    v16 = v9;
                    v17 = 0;
                } else if (*(uint16_u *)v9 == 0) {
                    v16 = v9;
                    v17 = 0;
                } else {
                    v17 = (uint32_t)(wcslen(v9) /* likely */ + 1);
                    v16 = v9;
                }
            }
            *(uint32_u *)local_110 = v17;
            *(uint32_u *)&local_110[4] = v17;
            if ((int32_t)v17 < 1) {
                v19 = 0;
            } else {
                v19 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                v11 = *(uint32_u *)local_170;
            }
            if ((uint32_t)v17 != 0) {
                memcpy(v19, v16, (int64_t)(int32_t)v17 << 1) /* likely */;
                v11 = *(uint32_u *)local_170;
            }
            local_150 = v19;
            *(uint32_u *)local_148 = v17;
            *(uint32_u *)&local_148[4] = v17;
            *(uint64_u *)local_110 = 0;
            local_140 = 0;
            *(uint32_u *)local_138 = v11;
            *(uint32_u *)&local_138[4] = v11;
            if ((int32_t)v11 < 1) {
                v20 = 0;
            } else {
                v20 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                local_140 = v20;
                v11 = *(uint32_u *)local_138;
            }
            if ((uint32_t)v11 != 0) {
                memcpy(v20, local_178, (int64_t)(int32_t)v11 << 1) /* likely */;
            }
            sub_14032fcc0(&local_b8, local_104, &local_150, 0);
            *(uint64_u *)local_138 = 0;
            v21 = local_140;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_140 = 0;
            }
            *(uint64_u *)local_148 = 0;
            v22 = local_150;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            *(uint64_u *)local_110 = 0;
            *(uint64_u *)local_170 = 0;
            v23 = local_178;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_178 = 0;
            }
            *(uint64_u *)local_128 = 0;
            if (v9 != NULL) {
                sub_140324820(v9) /* likely */;
                local_130 = 0;
            }
            v24 = local_168 + 1;
            local_168 = v24;
            v2 = local_120 + 8;
            local_120 = v2;
            this = (struct class_141d8b918 *)local_d8;
            v3 = v24;
        } while ((int32_t)v3 < (int32_t)this->f0xc8_32);
    }
    local_168 = 0;
    if ((int32_t)this->f0xd8_32 >= 1) {
        local_130 = 0;
        local_c8 = (uint64_t)&local_140;
        local_120 = 0;
        v25 = 0;
        v26 = 0;
        do {
            v27 = *(ptr_u *)(v25 + this->f0xd0_64);
            sub_140398300(&local_160, u"UnrankedPlaylistProviders[%i]", v26) /* likely */;
            v28 = (void *)local_160;
            if (*(uint32_u *)local_158 == 0) {
                v29 = (void *)&g_141a682c0;
                v30 = 0;
            } else if (v28 == NULL) {
                v29 = v28;
                v30 = 0;
            } else if (*(uint16_u *)v28 == 0) {
                v29 = v28;
                v30 = 0;
            } else {
                v30 = (uint32_t)(wcslen(v28) /* likely */ + 1);
                v29 = v28;
            }
            local_118 = 0;
            *(uint32_u *)local_110 = v30;
            *(uint32_u *)&local_110[4] = v30;
            if ((int32_t)v30 < 1) {
                v31 = NULL;
                v32 = NULL;
            } else {
                v31 = (void *)sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                local_118 = (uint64_t)v31;
                v28 = (void *)local_160;
                v32 = v31;
            }
            v33 = (uint32_t)v30 == 0;
            if (!v33) {
                memcpy(v31, v29, (int64_t)(int32_t)v30 << 1) /* likely */;
                v28 = (void *)local_160;
            }
            *(uint64_u *)local_158 = 0;
            if (v28 != NULL) {
                sub_140324820(v28) /* likely */;
                local_160 = 0;
            }
            if (v27 != NULL) {
                if (v27->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v27 + 72, &local_178);
                    v34 = *(uint32_u *)local_170;
                } else {
                    local_178 = 0;
                    *(uint32_u *)local_170 = 16;
                    *(uint32_u *)&local_170[4] = 16;
                    v35 = sub_140324c10(0, 32, 8) /* likely */;
                    local_178 = v35;
                    v36 = *(uint32_u *)local_170;
                    if (v36 == 0) {
                        v34 = v36;
                    } else {
                        memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                        v34 = *(uint32_u *)local_170;
                    }
                }
            } else {
                local_178 = 0;
                *(uint32_u *)local_170 = 5;
                *(uint32_u *)&local_170[4] = 5;
                v37 = sub_140324c10(0, 10, 8) /* likely */;
                local_178 = v37;
                v38 = *(uint32_u *)local_170;
                if (v38 == 0) {
                    v34 = v38;
                } else {
                    memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
                    v34 = *(uint32_u *)local_170;
                }
            }
            if (v33) {
                v39 = (void *)&g_141a682c0;
                v1 = (int32_t)v1 > -1 ? v1 : 0;
                v40 = 0;
            } else {
                v41 = v30 - 1;
                v1 = (int32_t)v1 >= v41 ? v1 : (uint32_t)v41;
                if (v32 == NULL) {
                    v39 = v32;
                    v40 = 0;
                } else if (*(uint16_u *)v32 == 0) {
                    v39 = v32;
                    v40 = 0;
                } else {
                    v40 = (uint32_t)(wcslen(v32) /* likely */ + 1);
                    v39 = v32;
                }
            }
            *(uint32_u *)local_128 = v40;
            *(uint32_u *)&local_128[4] = v40;
            if ((int32_t)v40 < 1) {
                v42 = 0;
            } else {
                v42 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                v34 = *(uint32_u *)local_170;
            }
            if ((uint32_t)v40 != 0) {
                memcpy(v42, v39, (int64_t)(int32_t)v40 << 1) /* likely */;
                v34 = *(uint32_u *)local_170;
            }
            local_150 = v42;
            *(uint32_u *)local_148 = v40;
            *(uint32_u *)&local_148[4] = v40;
            *(uint64_u *)local_128 = 0;
            local_140 = 0;
            *(uint32_u *)local_138 = v34;
            *(uint32_u *)&local_138[4] = v34;
            if ((int32_t)v34 < 1) {
                v43 = 0;
            } else {
                v43 = sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
                local_140 = v43;
                v34 = *(uint32_u *)local_138;
            }
            if ((uint32_t)v34 != 0) {
                memcpy(v43, local_178, (int64_t)(int32_t)v34 << 1) /* likely */;
            }
            sub_14032fcc0(&local_b8, local_104, &local_150, 0);
            *(uint64_u *)local_138 = 0;
            v44 = local_140;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                local_140 = 0;
            }
            *(uint64_u *)local_148 = 0;
            v45 = local_150;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
            }
            *(uint64_u *)local_128 = 0;
            *(uint64_u *)local_170 = 0;
            v46 = local_178;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                local_178 = 0;
            }
            *(uint64_u *)local_110 = 0;
            if (v32 != NULL) {
                sub_140324820(v32) /* likely */;
                local_118 = 0;
            }
            v47 = local_168 + 1;
            local_168 = v47;
            v25 = local_120 + 8;
            local_120 = v25;
            this = (struct class_141d8b918 *)local_d8;
            v26 = v47;
        } while ((int32_t)v26 < (int32_t)this->f0xd8_32);
    }
    local_100 = (uint64_t)&local_b8;
    local_f8 = 0;
    local_f4 = 1;
    local_f0 = (uint64_t)local_a8;
    local_e8 = 0xffffffff;
    local_e4 = 0;
    local_e0 = 0;
    if (*(uint32_u *)local_90 == 0) {
        v48 = 0;
    } else {
        sub_1402d86e0(&local_f8);
        v48 = local_e4;
    }
    v49 = (struct s_14032fcc0_0 *)local_d0;
    v50 = local_108;
    for (;;) {
        if (v48 < 0 || v48 >= *(int32_u *)(local_f0 + 24)) break;
        v51 = *(uint64_u *)local_100 + (int64_t)v48 * 40;
        v52 = (struct s_140c1e3e0_35 *)sub_140394b80(v51 + 16, &local_130, v1);
        if (*(uint32_u *)(v51 + 8) == 0) {
            v53 = (void *)&g_141a682c0;
            v54 = 0;
        } else {
            v53 = *(ptr_u *)v51;
            if (v53 == NULL) {
                v54 = 0;
            } else if (*(uint16_u *)v53 == 0) {
                v54 = 0;
            } else {
                v54 = (uint32_t)(wcslen(v53) /* likely */ + 1);
            }
        }
        local_160 = 0;
        *(uint32_u *)local_158 = v54;
        *(uint32_u *)&local_158[4] = v54;
        if ((int32_t)v54 < 1) {
            v55 = 0;
        } else {
            v55 = sub_140324c10(0, (uint32_t)(v54 << 1), 8) /* likely */;
        }
        if ((uint32_t)v54 != 0) {
            memcpy(v55, v53, (int64_t)(int32_t)v54 << 1) /* likely */;
        }
        local_150 = v55;
        local_160 = 0;
        *(uint32_u *)local_148 = v54;
        *(uint32_u *)&local_148[4] = v54;
        *(uint64_u *)local_158 = 0;
        local_140 = v52->f0x0_64;
        v52->f0x0_64 = 0;
        *(uint32_u *)local_138 = v52->f0x8_32;
        *(uint32_u *)&local_138[4] = v52->f0xc_32;
        v52->f0x8_64 = 0;
        sub_14032fcc0(v49, local_104, &local_150, 0);
        *(uint64_u *)local_138 = 0;
        v56 = local_140;
        if (v56 != 0) {
            sub_140324820(v56) /* likely */;
            local_140 = 0;
        }
        *(uint64_u *)local_148 = 0;
        v57 = local_150;
        if (v57 != 0) {
            sub_140324820(v57) /* likely */;
        }
        *(uint64_u *)local_158 = 0;
        *(uint64_u *)local_128 = 0;
        v58 = local_130;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
            local_130 = 0;
        }
        local_e8 = local_e8 & ~local_f4;
        sub_1402d86e0(&local_f8);
        v48 = local_e4;
        v50 = 1;
    }
    sub_14032bad0(&local_b8);
    return v50;
}
