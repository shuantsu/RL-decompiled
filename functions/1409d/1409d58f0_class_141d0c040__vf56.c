/* class_141d0c040::vf56 @ 0x1409d58f0
 * name: class_141d0c040::vf56 (vtable); C name class_141d0c040__vf56
 * 1883 bytes, 104 blocks, 513 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d59c3 sub_1402e9ed0
 *   0x1409d5a50 sub_1402d7bd0
 *   0x1409d5a78 sub_140324c10
 *   0x1409d5b0e sub_1403c4d50
 *   0x1409d5b3f sub_140398300
 *   0x1409d5b62 wcslen (import)
 *   0x1409d5b93 sub_140324c10
 *   0x1409d5bb4 memcpy (import)
 *   0x1409d5bcb sub_140324820
 *   0x1409d5be2 sub_140324820
 *   0x1409d5c12 sub_140324c10
 *   0x1409d5c35 memcpy (import)
 *   0x1409d5c65 sub_140324c10
 *   0x1409d5c88 memcpy (import)
 *   0x1409d5c98 sub_1403c4d50
 *   0x1409d5cc3 wcslen (import)
 *   0x1409d5cf4 sub_140324c10
 *   0x1409d5d10 memcpy (import)
 *   0x1409d5d4a sub_140324c10
 *   0x1409d5d6a memcpy (import)
 *   0x1409d5d80 sub_14032fcc0
 *   0x1409d5d95 sub_140324820
 *   0x1409d5dae sub_140324820
 *   0x1409d5dc7 sub_140324820
 *   0x1409d5ddd sub_140324820
 *   0x1409d5e1f sub_140324820
 *   0x1409d5e96 sub_1402d86e0
 *   0x1409d5ed2 sub_140394b80
 *   0x1409d5ef1 wcslen (import)
 *   0x1409d5f21 sub_140324c10
 *   0x1409d5f39 memcpy (import)
 *   0x1409d5f85 sub_14032fcc0
 *   0x1409d5f9a sub_140324820
 *   0x1409d5fb3 sub_140324820
 *   0x1409d5fcb sub_140324820
 *   0x1409d600c sub_140324820
 *   0x1409d6019 sub_14032be90
 *   0x1409d602b __security_check_cookie
 * structure: 51 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d07cc0 u"ListElementProviders[%i].%s[%i]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d0c040 (slot 56, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 56 of 0x141d0c040 vtable_141d0c040 [code]
 *   slot 56 of 0x141d0c2e0 vtable_141d0c2e0 [code]
 * interface:
 *   signature: i32@rax class_141d0c040__vf56(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032fcc0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d0c040; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32 */

struct s_1409d58f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d58f0_32) == 76, "");

struct s_1409d58f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d58f0_33) == 60, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d58f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d58f0_34) == 12, "");

struct s_1409d58f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d58f0_35) == 28, "");

struct s_1409d58f0_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409d58f0_36) == 16, "");

struct s_1409d58f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[40];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d58f0_37) == 240, "");

// 0x1409d58f0 class_141d0c040__vf56 (1883 bytes)
// likely: the result (heuristic)
int32_t class_141d0c040__vf56(struct class_141d0c040 *this, struct s_14032fcc0_0 *a2)
{
    uint32_t v1, v2, v3, v6, v13, v15, v18, v21, v27, v57;
    struct s_1409d58f0_32 *v4;
    uint64_t v5, v7, v8, v11, v12, v23, v31, v33, v38, v39, v40, v42, v45, v47, v48, v49, v50, v51, v53,
        v58, v59, v62, v63, v64, v65, v66;
    int32_t v9, v10, v14, v20, v22, v28, v41, v43, v46, v52, v54, v55;
    void *v16, *v17, *v19, *v24, *v25, *v26, *v32, *v34, *v35, *v36, *v44, *v61;
    struct s_1409d58f0_33 *v29;
    struct s_1409d58f0_34 *v30;
    bool v37;
    struct s_1409d58f0_37 *v56;
    struct s_1409d58f0_36 *v60;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_8c;
    uint32_t local_84;
    uint64_t local_78;
    uint32_t local_70;

    local_d0 = (uint64_t)a2;
    local_d8 = (uint64_t)this;
    local_154 = 0;
    *(uint32_u *)local_1a0 = 0;
    local_138 = (uint64_t)&local_b8;
    local_b8 = 0;
    local_b0 = 0;
    local_98 = 0;
    local_8c = 0;
    local_90 = 0;
    local_84 = 0;
    local_78 = 0;
    local_70 = 0;
    local_1b8 = 0;
    if ((int32_t)this->f0xb0_32 < 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)this + 184;
        local_e0 = (uint64_t)v4;
        local_e8 = 0;
        v5 = 0;
        v2 = 0;
        v6 = 0;
        do {
            v7 = this->f0xa8_64 + v5;
            local_138 = v7;
            local_168 = 0;
            *(uint64_u *)local_160 = 0;
            v8 = *(uint64_u *)v7;
            sub_1402e9ed0(v4, v4->f0x8_32 - v4->f0x34_32, 0);
            v9 = v4->f0x48_32;
            if (v9 == 0) {
                v10 = 0;
                v11 = local_168;
            } else {
                v12 = v4->f0x40_64;
                v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v4 + 56 : 0) | v12) + ((((int64_t)v9 - 1) & (int32_t)v8) << 2));
                if (v13 == -1) {
                    v14 = v13;
                    v15 = v13;
                } else {
                    v16 = (void *)v4->f0x0_64;
                    v14 = v13;
                    for (;;) {
                        v17 = v16 + (int64_t)v14 * 24;
                        v18 = *(uint32_u *)(v17 + 16);
                        if (*(uint64_u *)v17 == v8) {
                            v15 = v18;
                            break;
                        }
                        if (v18 == -1) {
                            v14 = v18;
                            v15 = v18;
                            break;
                        }
                        v14 = v18;
                    }
                }
                v11 = local_168;
                if (v14 == -1) {
                    v10 = 0;
                } else {
                    v19 = (void *)local_e0;
                    v20 = 0;
                    v21 = 0;
                    do {
                        v22 = v20 + 1;
                        *(uint32_u *)local_160 = v22;
                        if (v22 > (int32_t)v21) {
                            v23 = sub_1402d7bd0((uint32_t)v22, v21, 8);
                            v21 = v23;
                            *(uint32_u *)&local_160[4] = v23;
                            v11 = local_168;
                            if (v11 != 0 || (int32_t)v23 >= 1) {
                                v11 = sub_140324c10(v11, (uint32_t)(v23 << 3), 8) /* likely */;
                                local_168 = v11;
                            }
                        }
                        v24 = (void *)(v11 + ((int64_t)v20 << 3));
                        if (v24 != NULL) {
                            *(uint64_u *)v24 = *(uint64_u *)(*(uint64_u *)v19 + (int64_t)v14 * 24 + 8);
                        }
                        v14 = v15;
                        if (v15 == -1) goto continue_b19;
                        v25 = *(ptr_u *)v19;
                        for (;;) {
                            v26 = v25 + (int64_t)v14 * 24;
                            v27 = *(uint32_u *)(v26 + 16);
                            if (*(uint64_u *)v26 == v8) {
                                v15 = v27;
                                break;
                            }
                            if (v27 == -1) {
                                v14 = v27;
                                v15 = v27;
                                break;
                            }
                            v14 = v27;
                        }
                    continue_b19:
                        v20 = v22;
                    } while (v14 != -1);
                    v10 = v22;
                    v2 = *(uint32_u *)local_1a0;
                }
                v6 = local_1b8;
            }
            local_158 = 0;
            if (v10 >= 1) {
                local_130 = 0;
                local_c8 = (uint64_t)&local_178;
                *(uint64_u *)local_1a0 = v11;
                v28 = 0;
                do {
                    v29 = *(ptr_u *)v11;
                    v30 = (struct s_1409d58f0_34 *)sub_1403c4d50(local_138, &local_150);
                    if (v30->f0x8_32 == 0) {
                        v31 = (uint64_t)&g_141a682c0;
                    } else {
                        v31 = v30->f0x0_64;
                    }
                    sub_140398300(&local_198, u"ListElementProviders[%i].%s[%i]", v6, v31, v28) /* likely */;
                    v32 = (void *)local_198;
                    if (*(uint32_u *)local_190 == 0) {
                        v33 = 0;
                        v34 = (void *)&g_141a682c0;
                    } else if (v32 == NULL || *(uint16_u *)v32 == 0) {
                        v33 = 0;
                        v34 = v32;
                    } else {
                        v33 = (uint32_t)(wcslen(v32) /* likely */ + 1);
                        v34 = v32;
                    }
                    local_120 = 0;
                    *(uint32_u *)local_118 = v33;
                    *(uint32_u *)&local_118[4] = v33;
                    if ((int32_t)v33 < 1) {
                        v35 = NULL;
                        v36 = NULL;
                    } else {
                        v35 = (void *)sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
                        local_120 = (uint64_t)v35;
                        v32 = (void *)local_198;
                        v36 = v35;
                    }
                    v37 = (uint32_t)v33 == 0;
                    if (!v37) {
                        memcpy(v35, v34, (int64_t)(int32_t)v33 << 1) /* likely */;
                        v32 = (void *)local_198;
                    }
                    *(uint64_u *)local_190 = 0;
                    if (v32 != NULL) {
                        sub_140324820(v32) /* likely */;
                        local_198 = 0;
                    }
                    local_148 = 0;
                    v38 = local_150;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_150 = 0;
                    }
                    if (v29 != NULL) {
                        if (v29->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v29 + 72, &local_1b0);
                            v39 = *(uint32_u *)local_1a8;
                        } else {
                            local_1b0 = 0;
                            *(uint32_u *)local_1a8 = 16;
                            *(uint32_u *)&local_1a8[4] = 16;
                            v40 = sub_140324c10(0, 32, 8) /* likely */;
                            local_1b0 = v40;
                            v41 = *(uint32_u *)local_1a8;
                            if (v41 == 0) {
                                v39 = v41;
                            } else {
                                memcpy(v40, u"<uninitialized>", (int64_t)v41 << 1) /* likely */;
                                v39 = *(uint32_u *)local_1a8;
                            }
                        }
                    } else {
                        local_1b0 = 0;
                        *(uint32_u *)local_1a8 = 5;
                        *(uint32_u *)&local_1a8[4] = 5;
                        v42 = sub_140324c10(0, 10, 8) /* likely */;
                        local_1b0 = v42;
                        v43 = *(uint32_u *)local_1a8;
                        if (v43 == 0) {
                            v39 = v43;
                        } else {
                            memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
                            v39 = *(uint32_u *)local_1a8;
                        }
                    }
                    if (v37) {
                        v44 = (void *)&g_141a682c0;
                        v2 = (int32_t)v2 > -1 ? v2 : 0;
                        v45 = 0;
                    } else {
                        v46 = (uint32_t)v33 - 1;
                        v2 = (int32_t)v2 >= v46 ? v2 : (uint32_t)v46;
                        if (v36 == NULL) {
                            v44 = v36;
                            v45 = 0;
                        } else if (*(uint16_u *)v36 == 0) {
                            v44 = v36;
                            v45 = 0;
                        } else {
                            v45 = (uint32_t)(wcslen(v36) /* likely */ + 1);
                            v44 = v36;
                        }
                    }
                    *(uint32_u *)local_128 = v45;
                    *(uint32_u *)&local_128[4] = v45;
                    if ((int32_t)v45 < 1) {
                        v47 = 0;
                    } else {
                        v47 = sub_140324c10(0, (uint32_t)(v45 << 1), 8) /* likely */;
                        v39 = *(uint32_u *)local_1a8;
                    }
                    if ((uint32_t)v45 != 0) {
                        memcpy(v47, v44, (int64_t)(int32_t)v45 << 1) /* likely */;
                        v39 = *(uint32_u *)local_1a8;
                    }
                    local_188 = v47;
                    *(uint32_u *)local_180 = v45;
                    *(uint32_u *)&local_180[4] = v45;
                    *(uint64_u *)local_128 = 0;
                    local_178 = 0;
                    *(uint32_u *)local_170 = v39;
                    *(uint32_u *)&local_170[4] = v39;
                    if ((int32_t)v39 < 1) {
                        v48 = 0;
                    } else {
                        v48 = sub_140324c10(0, (uint32_t)(v39 << 1), 8) /* likely */;
                        local_178 = v48;
                        v39 = *(uint32_u *)local_170;
                    }
                    if ((uint32_t)v39 != 0) {
                        memcpy(v48, local_1b0, (int64_t)(int32_t)v39 << 1) /* likely */;
                    }
                    sub_14032fcc0(&local_b8, local_140, &local_188, 0);
                    *(uint64_u *)local_170 = 0;
                    v49 = local_178;
                    if (v49 != 0) {
                        sub_140324820(v49) /* likely */;
                        local_178 = 0;
                    }
                    *(uint64_u *)local_180 = 0;
                    v50 = local_188;
                    if (v50 != 0) {
                        sub_140324820(v50) /* likely */;
                    }
                    *(uint64_u *)local_128 = 0;
                    *(uint64_u *)local_1a8 = 0;
                    v51 = local_1b0;
                    if (v51 != 0) {
                        sub_140324820(v51) /* likely */;
                        local_1b0 = 0;
                    }
                    *(uint64_u *)local_118 = 0;
                    if (v36 != NULL) {
                        sub_140324820(v36) /* likely */;
                        local_120 = 0;
                    }
                    v52 = local_158 + 1;
                    local_158 = v52;
                    v11 = *(uint64_u *)local_1a0 + 8;
                    *(uint64_u *)local_1a0 = v11;
                    v28 = v52;
                    v6 = local_1b8;
                } while (v28 < *(int32_u *)local_160);
                *(uint32_u *)local_1a0 = v2;
            }
            *(uint64_u *)local_160 = 0;
            v53 = local_168;
            if (v53 != 0) {
                sub_140324820(v53) /* likely */;
                local_168 = 0;
            }
            v54 = local_1b8 + 1;
            local_1b8 = v54;
            v5 = local_e8 + 40;
            local_e8 = v5;
            this = (struct class_141d0c040 *)local_d8;
            v4 = (struct s_1409d58f0_32 *)local_e0;
            v6 = v54;
        } while ((int32_t)v6 < (int32_t)this->f0xb0_32);
        v1 = local_90;
        v3 = local_154;
        a2 = (struct s_14032fcc0_0 *)local_d0;
    }
    local_110 = (uint64_t)&local_b8;
    local_108 = 0;
    local_104 = 1;
    local_100 = (uint64_t)local_a8;
    local_f8 = 0xffffffff;
    local_f4 = 0;
    local_f0 = 0;
    if (v1 == 0) {
        v55 = 0;
    L_b79:
        if (v55 < 0 || v55 >= *(int32_u *)(local_100 + 24)) {
            if (v3 != 0 || (v56 = local_d8, (int32_t)(v56->f0xc0_32 - v56->f0xec_32) > 0)) {
                v57 = 1;
            } else {
                v57 = 0;
            }
            local_70 = 0;
            v58 = local_78;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                local_78 = 0;
            }
            sub_14032be90(&local_b8);
            return v57;
        }
        v59 = *(uint64_u *)local_110 + (int64_t)v55 * 40;
        v60 = (struct s_1409d58f0_36 *)sub_140394b80(v59 + 16, &local_150, v2);
        if (*(uint32_u *)(v59 + 8) == 0) {
            v61 = (void *)&g_141a682c0;
            v62 = 0;
        } else {
            v61 = *(ptr_u *)v59;
            if (v61 == NULL) {
                v62 = 0;
            } else if (*(uint16_u *)v61 == 0) {
                v62 = 0;
            } else {
                v62 = (uint32_t)(wcslen(v61) /* likely */ + 1);
            }
        }
        local_198 = 0;
        *(uint32_u *)local_190 = v62;
        *(uint32_u *)&local_190[4] = v62;
        if ((int32_t)v62 < 1) {
            v63 = 0;
        } else {
            v63 = sub_140324c10(0, (uint32_t)(v62 << 1), 8) /* likely */;
        }
        if ((uint32_t)v62 != 0) {
            memcpy(v63, v61, (int64_t)(int32_t)v62 << 1) /* likely */;
        }
        local_188 = v63;
        local_198 = 0;
        *(uint32_u *)local_180 = v62;
        *(uint32_u *)&local_180[4] = v62;
        *(uint64_u *)local_190 = 0;
        local_178 = v60->f0x0_64;
        v60->f0x0_64 = 0;
        *(uint32_u *)local_170 = v60->f0x8_32;
        *(uint32_u *)&local_170[4] = v60->f0xc_32;
        v60->f0x8_64 = 0;
        sub_14032fcc0(a2, local_140, &local_188, 0);
        *(uint64_u *)local_170 = 0;
        v64 = local_178;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
            local_178 = 0;
        }
        *(uint64_u *)local_180 = 0;
        v65 = local_188;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
        }
        *(uint64_u *)local_190 = 0;
        local_148 = 0;
        v66 = local_150;
        if (v66 != 0) {
            sub_140324820(v66) /* likely */;
            local_150 = 0;
        }
        local_f8 = local_f8 & ~local_104;
        v3 = 1;
    }
    sub_1402d86e0(&local_108);
    v55 = local_f4;
    goto L_b79;
}
