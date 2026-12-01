/* class_141d5ee88::vf18 @ 0x140b80b40
 * name: class_141d5ee88::vf18 (vtable); C name class_141d5ee88__vf18
 * 2202 bytes, 130 blocks, 582 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd4a0, unwind sub_1419dd4d0, unwind sub_1419dd500, unwind sub_1419dd530, unwind sub_1419dd560
 * calls:
 *   0x140b80baa sub_140324c10
 *   0x140b80bcb memcpy (import)
 *   0x140b80be4 sub_1403c4d50
 *   0x140b80c0b sub_1403963c0
 *   0x140b80c1e sub_140324820
 *   0x140b80c49 sub_140324c10
 *   0x140b80c6a memcpy (import)
 *   0x140b80c78 sub_1403c4d50
 *   0x140b80c99 _wcsicmp (import)
 *   0x140b80ccc sub_140324c10
 *   0x140b80ced memcpy (import)
 *   0x140b80cfb sub_1403c4d50
 *   0x140b80d1c _wcsicmp (import)
 *   0x140b80d4f sub_140324c10
 *   0x140b80d70 memcpy (import)
 *   0x140b80d7e sub_1403c4d50
 *   0x140b80d9f _wcsicmp (import)
 *   0x140b80dd2 sub_140324c10
 *   0x140b80df3 memcpy (import)
 *   0x140b80e01 sub_1403c4d50
 *   0x140b80e22 _wcsicmp (import)
 *   0x140b80e55 sub_140324c10
 *   0x140b80e76 memcpy (import)
 *   0x140b80e84 sub_1403c4d50
 *   0x140b80ea5 _wcsicmp (import)
 *   0x140b80ed8 sub_140324c10
 *   0x140b80ef9 memcpy (import)
 *   0x140b80f07 sub_1403c4d50
 *   0x140b80f25 _wcsicmp (import)
 *   0x140b80f4f sub_140324820
 *   0x140b80f70 sub_140324820
 *   0x140b80f91 sub_140324820
 *   0x140b80fb2 sub_140324820
 *   0x140b80fd3 sub_140324820
 *   0x140b80fee sub_140324820
 *   0x140b8102f sub_140324c10
 *   0x140b81050 memcpy (import)
 *   0x140b8105e sub_1403c4d50
 *   0x140b81077 _wcsicmp (import)
 *   0x140b8108c sub_140324820
 *   0x140b810c8 sub_140324c10
 *   0x140b810e9 memcpy (import)
 *   0x140b810f7 sub_1403c4d50
 *   0x140b81110 _wcsicmp (import)
 *   0x140b81125 sub_140324820
 *   0x140b8114e sub_1403e43f0
 *   0x140b8116e sub_1402d7bd0
 *   0x140b81193 sub_140324c10
 *   0x140b811c3 sub_14043c8f0
 *   0x140b811f0 sub_1406c1300
 *   0x140b81266 (indirect)
 *   0x140b8128a sub_140b74d60
 *   0x140b81295 (indirect)
 *   0x140b812d1 (indirect)
 *   0x140b812dd sub_140b86430
 *   0x140b813af sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 71 ifs, 0 switches, 6 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d5ccd0 u"TerrainLayerSetup: PostEditChange for %s"
 *   0x141d5cd28 u"UseNoise"
 *   0x141d5cd40 u"NoiseScale"
 *   0x141d5cd58 u"NoisePercent"
 *   0x141d5cd78 u"Base"
 *   0x141d5cd88 u"NoiseAmount"
 *   0x141d5cda0 u"Alpha"
 *   0x141d5cdb0 u"Enabled"
 *   0x141d5cdc0 u"Material"
 *   0x141d5cde0 u"Cannot use more than 64 materials"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5ee88 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d5ee88 vtable_141d5ee88 [code]
 * interface:
 *   signature: void class_141d5ee88__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5ee88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32 */

struct s_140b80b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80b40_32) == 60, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b80b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b80b40_34 * */
    uint8_t _pad_0x58[560];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[156];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80b40_33) == 824, "");

struct s_140b80b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b80b40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80b40_34) == 136, "");

struct s_140b80b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80b40_35) == 192, "");

struct s_140b80b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80b40_36) == 144, "");

struct s_140b80b40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80b40_37) == 1228, "");

// 0x140b80b40 class_141d5ee88__vf18 (2202 bytes)
// likely: that there is no result (heuristic)
void class_141d5ee88__vf18(struct class_141d5ee88 *this, void *a2)
{
    struct s_140b80b40_32 *v1;
    uint32_t v2, v3, v5, v9, v12, v14, v17, v20, v23, v26, v29, v31, v33, v35, v37, v40, v52, v55, v57;
    struct s_1403c4d90_0 *v4;
    uint64_t v6, v8, v10, v15, v18, v21, v24, v27, v30, v32, v34, v36, v38, v39, v41, v43, v44, v46, v48,
        v49, v51, v60, v65, v67, v76;
    int32_t v7, v11, v16, v19, v22, v25, v28, v42, v47, v50, v56, v58, v62, v66, v70, v74, v77, v78, v79;
    uint8_t v13;
    bool v45, v59, v75, v80;
    void *v53, *v63, *v69, *v72;
    struct s_140b80b40_33 *v54;
    struct s_140b80b40_34 *v61;
    int64_t v64;
    struct s_140b80b40_35 *v68;
    struct s_140b80b40_36 *v71;
    struct s_140b80b40_37 *v73;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint8_t local_74[8];
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = 0;
    shadow_2 = 0;
    shadow_3 = 1;
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 1;
    } else {
        if (v1->f0x38_32 != -1) {
            v4 = (void *)v1 + 72;
            sub_1403c4d50(v4, &local_c8);
            v5 = *(uint32_u *)local_c0;
        } else {
            local_c8 = 0;
            *(uint32_u *)local_c0 = 16;
            *(uint32_u *)&local_c0[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_c8 = v6;
            v7 = *(uint32_u *)local_c0;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_c0;
            }
            v4 = (void *)v1 + 72;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TerrainLayerSetup: PostEditChange for %s", v5 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_c0 = 0;
        v8 = local_c8;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50(v4, &local_d8);
            v9 = *(uint32_u *)local_d0;
        } else {
            local_d8 = 0;
            *(uint32_u *)local_d0 = 16;
            *(uint32_u *)&local_d0[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_d8 = v10;
            v11 = *(uint32_u *)local_d0;
            if (v11 == 0) {
                v9 = v11;
            } else {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v9 = *(uint32_u *)local_d0;
            }
        }
        shadow_0 = 961;
        if ((uint32_t)_wcsicmp(v9 != 0 ? local_d8 : (uint64_t)&g_141a682c0, u"UseNoise") /* likely */ == 0) {
            v12 = 961;
            v13 = 1;
        } else {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50(v4, &local_c8);
                v14 = *(uint32_u *)local_c0;
            } else {
                local_c8 = 0;
                *(uint32_u *)local_c0 = 16;
                *(uint32_u *)&local_c0[4] = 16;
                v15 = sub_140324c10(0, 32, 8) /* likely */;
                local_c8 = v15;
                v16 = *(uint32_u *)local_c0;
                if (v16 == 0) {
                    v14 = v16;
                } else {
                    memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                    v14 = *(uint32_u *)local_c0;
                }
            }
            shadow_0 = 4035;
            if ((uint32_t)_wcsicmp(v14 != 0 ? local_c8 : (uint64_t)&g_141a682c0, u"NoiseScale") /* likely */ == 0) {
                v12 = 4035;
                v13 = 1;
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50(v4, &local_88);
                    v17 = *(uint32_u *)local_80;
                } else {
                    local_88 = 0;
                    *(uint32_u *)local_80 = 16;
                    *(uint32_u *)&local_80[4] = 16;
                    v18 = sub_140324c10(0, 32, 8) /* likely */;
                    local_88 = v18;
                    v19 = *(uint32_u *)local_80;
                    if (v19 == 0) {
                        v17 = v19;
                    } else {
                        memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                        v17 = *(uint32_u *)local_80;
                    }
                }
                shadow_0 = 0xcfc7;
                if ((uint32_t)_wcsicmp(v17 != 0 ? local_88 : (uint64_t)&g_141a682c0, u"NoisePercent") /* likely */ == 0) {
                    v12 = 0xcfc7;
                    v13 = 1;
                } else {
                    if (v1->f0x38_32 != -1) {
                        sub_1403c4d50(v4, &local_98);
                        v20 = *(uint32_u *)local_90;
                    } else {
                        local_98 = 0;
                        *(uint32_u *)local_90 = 16;
                        *(uint32_u *)&local_90[4] = 16;
                        v21 = sub_140324c10(0, 32, 8) /* likely */;
                        local_98 = v21;
                        v22 = *(uint32_u *)local_90;
                        if (v22 == 0) {
                            v20 = v22;
                        } else {
                            memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                            v20 = *(uint32_u *)local_90;
                        }
                    }
                    shadow_0 = 0xccfcf;
                    if ((uint32_t)_wcsicmp(v20 != 0 ? local_98 : (uint64_t)&g_141a682c0, u"Base") /* likely */ == 0) {
                        v12 = 0xccfcf;
                        v13 = 1;
                    } else {
                        if (v1->f0x38_32 != -1) {
                            sub_1403c4d50(v4, &local_a8);
                            v23 = *(uint32_u *)local_a0;
                        } else {
                            local_a8 = 0;
                            *(uint32_u *)local_a0 = 16;
                            *(uint32_u *)&local_a0[4] = 16;
                            v24 = sub_140324c10(0, 32, 8) /* likely */;
                            local_a8 = v24;
                            v25 = *(uint32_u *)local_a0;
                            if (v25 == 0) {
                                v23 = v25;
                            } else {
                                memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                                v23 = *(uint32_u *)local_a0;
                            }
                        }
                        shadow_0 = 0x3ccfdf;
                        if ((uint32_t)_wcsicmp(v23 != 0 ? local_a8 : (uint64_t)&g_141a682c0, u"NoiseAmount") /* likely */ == 0) {
                            v12 = 0x3ccfdf;
                            v13 = 1;
                        } else {
                            if (v1->f0x38_32 != -1) {
                                sub_1403c4d50(v4, &local_b8);
                                v26 = *(uint32_u *)local_b0;
                            } else {
                                local_b8 = 0;
                                *(uint32_u *)local_b0 = 16;
                                *(uint32_u *)&local_b0[4] = 16;
                                v27 = sub_140324c10(0, 32, 8) /* likely */;
                                local_b8 = v27;
                                v28 = *(uint32_u *)local_b0;
                                if (v28 == 0) {
                                    v26 = v28;
                                } else {
                                    memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                                    v26 = *(uint32_u *)local_b0;
                                }
                            }
                            if ((uint32_t)_wcsicmp(v26 != 0 ? local_b8 : (uint64_t)&g_141a682c0, u"Alpha") /* likely */ == 0) {
                                v12 = 0xfccfff;
                                v13 = 1;
                            } else {
                                v12 = 0xfccfff;
                                v13 = 0;
                            }
                        }
                    }
                }
            }
        }
        if (((uint8_t)v12 & 0x20) != 0) {
            v29 = v12 & 0xffffffdf;
            shadow_0 = v29;
            *(uint64_u *)local_b0 = 0;
            v30 = local_b8;
            if (v30 == 0) {
                v12 = v29;
            } else {
                sub_140324820(v30) /* likely */;
                local_b8 = 0;
                v12 = v29;
            }
        }
        if (((uint8_t)v12 & 0x10) != 0) {
            v31 = v12 & 0xffffffef;
            shadow_0 = v31;
            *(uint64_u *)local_a0 = 0;
            v32 = local_a8;
            if (v32 == 0) {
                v12 = v31;
            } else {
                sub_140324820(v32) /* likely */;
                local_a8 = 0;
                v12 = v31;
            }
        }
        if (((uint8_t)v12 & 8) != 0) {
            v33 = v12 & 0xfffffff7;
            shadow_0 = v33;
            *(uint64_u *)local_90 = 0;
            v34 = local_98;
            if (v34 == 0) {
                v12 = v33;
            } else {
                sub_140324820(v34) /* likely */;
                local_98 = 0;
                v12 = v33;
            }
        }
        if (((uint8_t)v12 & 4) != 0) {
            v35 = v12 & 0xfffffffb;
            shadow_0 = v35;
            *(uint64_u *)local_80 = 0;
            v36 = local_88;
            if (v36 == 0) {
                v12 = v35;
            } else {
                sub_140324820(v36) /* likely */;
                local_88 = 0;
                v12 = v35;
            }
        }
        if (((uint8_t)v12 & 2) != 0) {
            v37 = v12 & 0xfffffffd;
            shadow_0 = v37;
            *(uint64_u *)local_c0 = 0;
            v38 = local_c8;
            if (v38 == 0) {
                v12 = v37;
            } else {
                sub_140324820(v38) /* likely */;
                local_c8 = 0;
                v12 = v37;
            }
        }
        if (((uint8_t)v12 & 1) != 0) {
            *(uint64_u *)local_d0 = 0;
            v39 = local_d8;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
            }
        }
        if (v13 == 0) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50(v4, &local_d8);
                v40 = *(uint32_u *)local_d0;
            } else {
                local_d8 = 0;
                *(uint32_u *)local_d0 = 16;
                *(uint32_u *)&local_d0[4] = 16;
                v41 = sub_140324c10(0, 32, 8) /* likely */;
                local_d8 = v41;
                v42 = *(uint32_u *)local_d0;
                if (v42 == 0) {
                    v40 = v42;
                } else {
                    memcpy(v41, u"<uninitialized>", (int64_t)v42 << 1) /* likely */;
                    v40 = *(uint32_u *)local_d0;
                }
            }
            v43 = _wcsicmp(v40 != 0 ? local_d8 : (uint64_t)&g_141a682c0, u"Enabled") /* likely */;
            *(uint64_u *)local_d0 = 0;
            v44 = local_d8;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
            }
            if ((uint32_t)v43 != 0) {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50(v4, &local_d8);
                    v45 = *(uint32_u *)local_d0 == 0;
                } else {
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = 16;
                    *(uint32_u *)&local_d0[4] = 16;
                    v46 = sub_140324c10(0, 32, 8) /* likely */;
                    local_d8 = v46;
                    v47 = *(uint32_u *)local_d0;
                    v45 = v47 == 0;
                    if (!v45) {
                        memcpy(v46, u"<uninitialized>", (int64_t)v47 << 1) /* likely */;
                        v45 = *(uint32_u *)local_d0 == 0;
                    }
                }
                v48 = _wcsicmp(v45 ? (uint64_t)&g_141a682c0 : local_d8, u"Material") /* likely */;
                *(uint64_u *)local_d0 = 0;
                v49 = local_d8;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                }
                v2 = (uint32_t)v48 == 0 ? 1 : shadow_2;
                v3 = 1;
            } else {
                v2 = 1;
                v3 = 1;
            }
        } else {
            shadow_3 = 0;
            v2 = 1;
            v3 = 0;
        }
        shadow_2 = v2;
    }
    if ((int32_t)this->f0x68_32 >= 65) {
        sub_1403e43f0(0, u"Cannot use more than 64 materials") /* likely */;
        this->f0x68_32 = this->f0x68_32 + (64 - this->f0x68_32);
        v50 = (uint32_t)sub_1402d7bd0(this->f0x68_32, this->f0x6c_32, 88);
        if ((uint32_t)v50 != this->f0x6c_32) {
            this->f0x6c_32 = v50;
            v51 = this->f0x60_64;
            if (v51 != 0 || v50 >= 1) {
                this->f0x60_64 = sub_140324c10(v51, (uint32_t)(v50 * 88), 8) /* likely */;
            }
        }
    }
    local_78 = 0xffffffff;
    *(uint64_u *)local_74 = 0;
    local_6c = 0;
    local_68 = 0;
    local_60 = (uint64_t)&shadow_0;
    local_58 = (uint64_t)&shadow_0;
    sub_14043c8f0(&local_78);
    v52 = *(uint32_u *)&local_74[4];
    if (v52 != 0) {
        sub_1403b22b0(this);
        v53 = *(ptr_u *)&g_1423b8df0;
        VCALL(v53, 9)(v53, 19) /* likely */; return;
    }
    v54 = (struct s_140b80b40_33 *)local_68;
    v55 = *(uint32_u *)&g_1423c1738;
    v56 = *(uint32_u *)local_74;
    v57 = v52;
    v58 = local_78;
    do {
        v59 = v54 == NULL;
        if (!v59) {
            v60 = sub_1406c1300();
            if (v60 != 0) {
                v61 = (struct s_140b80b40_34 *)v54->f0x50_64;
                if (v61 == NULL) {
                    v55 = *(uint32_u *)&g_1423c1738;
                    goto L_b114;
                }
                while ((uint64_t)v61 != v60) {
                    v61 = (struct s_140b80b40_34 *)v61->f0x80_64;
                    if (v61 == NULL) {
                        v55 = *(uint32_u *)&g_1423c1738;
                        goto L_b114;
                    }
                }
            }
            if (v59) {
                v55 = *(uint32_u *)&g_1423c1738;
            } else {
                v62 = v54->f0x290_32;
                if (v62 < 1) {
                    v55 = *(uint32_u *)&g_1423c1738;
                } else {
                    v63 = (void *)(v54->f0x288_64 + 16);
                    v64 = 0;
                    while (*(uint64_u *)v63 != (uint64_t)this) {
                        v64 = v64 + 1;
                        if (v64 >= v62) {
                            v55 = *(uint32_u *)&g_1423c1738;
                            goto L_b114;
                        }
                        v63 = v63 + 56;
                    }
                    if (v2 == 1) {
                        VCALL(v54, 211)(v54, (int64_t)v62) /* likely */;
                        sub_140b74d60(v54, 0, 0, v54->f0x330_32 - 1, v54->f0x334_32 - 1);
                        VCALL(v54, 212)(v54) /* likely */;
                    }
                    if (v3 != 1) {
                        v55 = *(uint32_u *)&g_1423c1738;
                    } else if ((int32_t)this->f0x68_32 < 1) {
                        v55 = *(uint32_u *)&g_1423c1738;
                    } else {
                        v65 = 0;
                        v66 = 0;
                        do {
                            v67 = this->f0x60_64 + v65;
                            if (v67 == 0) goto continue_b112;
                            v68 = *(ptr_u *)(v67 + 80);
                            if (v68 == NULL) goto continue_b112;
                            v69 = (void *)v68->f0xb8_64;
                            if (v69 != NULL) {
                                sub_140b86430(v54, VCALL(v69, 95)(v69) /* likely */);
                            }
                        continue_b112:
                            v70 = v66 + 1;
                            v65 = v65 + 88;
                            v66 = v70;
                        } while (v66 < (int32_t)this->f0x68_32);
                        v55 = *(uint32_u *)&g_1423c1738;
                    }
                }
            }
        }
    L_b114:
        v71 = *(ptr_u *)&g_1424ffc98;
        v72 = (void *)v71->f0x78_64;
        v73 = *(ptr_u *)(v72 + ((int64_t)v56 << 3));
        v74 = v73->f0x68_32;
        if (v57 != 0) {
            v75 = v57 == 0;
            v54 = NULL;
            goto continue_b128;
        }
        v54 = NULL;
        v76 = v58;
        for (;;) {
        continue_b116:
            if (v54 == NULL) {
                for (;;) {
                    if (v73->f0x4c8_32 == 0 || v55 != 0) {
                        v77 = v58 + 1;
                        v76 = v76 + 1;
                        if (v77 < v74) {
                            v58 = v77;
                            goto L_b124;
                        }
                        v58 = v77;
                    }
                    v78 = v56 + 1;
                    if (v78 >= (int32_t)v71->f0x80_32) {
                        v57 = 1;
                        v56 = 0;
                        v58 = 0;
                        break;
                    }
                    v73 = *(ptr_u *)(v72 + ((int64_t)v78 << 3));
                    v79 = v73->f0x68_32;
                    if (v73->f0x4c8_32 != 0 && v55 == 0) {
                        v74 = v79;
                        v56 = v78;
                        goto continue_b116;
                    }
                    v80 = (uint64_t)v73 != v71->f0x88_64;
                    if (v80 >= v79) {
                        v58 = v80;
                        v76 = v80;
                        v74 = v79;
                        v56 = v78;
                        goto continue_b116;
                    }
                    v76 = v80;
                    v58 = v80;
                    v74 = v79;
                    v56 = v78;
                L_b124:
                    v54 = *(ptr_u *)(v73->f0x60_64 + (v76 << 3));
                    if (v54 != NULL) break;
                }
            }
            v75 = v57 == 0;
            break;
        }
    continue_b128:
        v2 = shadow_2;
        v3 = shadow_3;
    } while (v75);
    sub_1403b22b0(this);
    v53 = *(ptr_u *)&g_1423b8df0;
    VCALL(v53, 9)(v53, 19) /* likely */; return;
}
