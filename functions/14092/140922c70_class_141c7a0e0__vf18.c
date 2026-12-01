/* class_141c7a0e0::vf18 @ 0x140922c70
 * name: class_141c7a0e0::vf18 (vtable); C name class_141c7a0e0__vf18
 * 1437 bytes, 82 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0830
 * calls:
 *   0x140922cbc GetOutermost
 *   0x140922ce7 sub_140279080
 *   0x140922da0 sub_14044fac0
 *   0x140922dac sub_1404535b0
 *   0x140922e9e sub_1403a6150
 *   0x140922ec0 sub_1403a6150
 *   0x140922ef2 sub_1403963c0
 *   0x140922f42 sub_140324c10
 *   0x140922f63 memcpy (import)
 *   0x140922f9c sub_140324c10
 *   0x140922fbd memcpy (import)
 *   0x140922fcc sub_1403c4d50
 *   0x140922ff1 _wcsicmp (import)
 *   0x140923008 sub_140324820
 *   0x14092303f sub_140324c10
 *   0x14092304b sub_14073f090
 *   0x140923062 sub_140933b10
 *   0x14092306f (indirect)
 *   0x1409230a4 sub_140324c10
 *   0x1409230c5 memcpy (import)
 *   0x1409230d4 sub_1403c4d50
 *   0x1409230f9 _wcsicmp (import)
 *   0x14092312d sub_140324c10
 *   0x14092314e memcpy (import)
 *   0x14092315d sub_1403c4d50
 *   0x140923180 _wcsicmp (import)
 *   0x1409231a9 sub_140324820
 *   0x1409231c8 sub_140324820
 *   0x1409231d8 sub_1406d2b50
 *   0x1409231e1 sub_140468640
 *   0x1409231ec (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 41 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ce6b10 u"UseFullPrecisionUVs"
 *   0x141ce6b40 u"16 bit UVs not supported. Reverting to 32 bit UVs"
 *   0x141ce6ba8 u"StreamingDistanceMultiplier"
 *   0x141ce6be0 u"LightMapResolution"
 *   0x141ce6c08 u"LightMapCoordinateIndex"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c20f4 g_1422c20f4 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f3a78 g_1424f3a78 read|write 8
 * class: class_141c7a0e0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 * interface:
 *   signature: void class_141c7a0e0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x70_64, f0x98_32, f0x14c_32, f0x178_64, f0x180_32, f0x184_32 */

struct s_140922c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_32) == 60, "");

struct s_140922c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_33) == 297, "");

struct s_140922c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_34) == 84, "");

struct s_140922c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_35) == 420, "");

struct s_140922c70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140922c70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140922c70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140922c70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_37) == 136, "");

struct s_140922c70_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_38) == 8, "");

struct s_140922c70_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922c70_39) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140922c70 class_141c7a0e0__vf18 (1437 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__vf18(struct class_141c7a0e0 *this, void *a2)
{
    struct s_140922c70_32 *v1, *v25;
    int32_t v2, v9, v12, v23, v24, v31, v33, v40, v44;
    struct s_140922c70_33 *v3;
    uint32_t v4, v5, v19, v20, v28, v29, v37, v38, v41, v42, v45;
    void *v6, *v17, *v22;
    uint64_t v7, v8, v11, v13, v14, v15, v21, v27, v30, v32, v34, v35, v36, v39, v43, v46, v47;
    struct s_140922c70_35 *v10;
    struct s_140922c70_36 *v16;
    struct s_140922c70_37 *v18;
    struct s_140922c70_38 *v26;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    shadow_2 = 0;
    v1 = *(ptr_u *)a2;
    local_60 = (uint64_t)v1;
    v2 = this->f0x98_32;
    this->f0x98_32 = v2 > -1 ? v2 : 0;
    shadow_2 = 0;
    v3 = (struct s_140922c70_33 *)GetOutermost(this);
    local_88 = (uint64_t)&this->f0x60_64;
    if ((int32_t)this->f0x68_32 < 1) {
        local_80 = (uint64_t)&this->f0x68_32;
        local_88 = (uint64_t)&this->f0x60_64;
        v4 = 0;
    } else if ((int32_t)sub_140279080(*(uint64_u *)this->f0x60_64 + 424) < 1) {
        local_80 = (uint64_t)&this->f0x68_32;
        local_88 = (uint64_t)&this->f0x60_64;
        v4 = 0;
    } else {
        local_80 = (uint64_t)&this->f0x68_32;
        v4 = 1;
    }
    if ((v3->f0x128_8 & 8) == 0) {
        if (v4 != 0) {
            shadow_3 = 0;
            if ((int32_t)this->f0x68_32 < 1) {
                v5 = 0;
            } else {
                local_70 = 0;
                local_78 = 0;
                v6 = (void *)this + 96;
                v7 = 0;
                v8 = 0;
                v9 = 0;
                v5 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + *(uint64_u *)v6);
                    v11 = this->f0x70_64 + v8;
                    if ((int32_t)v10->f0x1a0_32 < 1) goto continue_b27;
                    v12 = 0;
                    v13 = 0;
                    v14 = 0;
                    do {
                        if (v12 >= *(int32_u *)(v11 + 8)) goto continue_b25;
                        v15 = *(uint64_u *)v11 + v13;
                        v16 = *(ptr_u *)v15;
                        if (v16 != NULL) {
                            v17 = *(ptr_u *)&g_1424f3a78;
                            if (v17 == NULL) {
                                *(uint64_u *)&g_1424f3a78 = sub_14044fac0(u"Engine");
                                sub_1404535b0();
                                v17 = *(ptr_u *)&g_1424f3a78;
                                if (v17 == NULL) {
                                    *(uint64_u *)v15 = 0;
                                    goto L_b22;
                                }
                            }
                            v18 = (struct s_140922c70_37 *)v16->f0x50_64;
                            if (v18 != NULL) {
                                while (v18 != v17) {
                                    v18 = (struct s_140922c70_37 *)v18->f0x80_64;
                                    if (v18 == NULL) goto L_b22;
                                }
                                *(uint64_u *)v15 = 0;
                            }
                        }
                    L_b22:
                        v19 = *(uint32_u *)(v15 + 8);
                        v20 = *(uint32_u *)(v15 + 16) & 1;
                        v21 = v10->f0x198_64 + v14;
                        *(uint64_u *)v21 = *(uint64_u *)v15;
                        *(uint32_u *)(v21 + 32) = v19;
                        *(uint32_u *)(v21 + 24) = v20;
                        v22 = (void *)(v21 + 28);
                        if (*(uint32_u *)v22 == v20) {
                            v5 = shadow_2;
                        } else {
                            shadow_2 = 1;
                            *(uint32_u *)v22 = v20;
                            v5 = 1;
                        }
                    continue_b25:
                        v23 = v12 + 1;
                        v12 = v23;
                        v13 = v13 + 24;
                        v14 = v14 + 80;
                    } while (v12 < (int32_t)v10->f0x1a0_32);
                    v9 = shadow_3;
                    v7 = local_78;
                    v8 = local_70;
                    v6 = (void *)local_88;
                    this = (struct class_141c7a0e0 *)shadow_0;
                continue_b27:
                    v24 = v9 + 1;
                    shadow_3 = v24;
                    v7 = v7 + 8;
                    local_78 = v7;
                    v8 = v8 + 16;
                    local_70 = v8;
                    v9 = v24;
                } while (v9 < *(int32_u *)local_80);
                a2 = (void *)shadow_1;
                v1 = (struct s_140922c70_32 *)local_60;
            }
            v25 = *(ptr_u *)a2;
            if (v25 != NULL) {
                if (v25->f0x38_32 == -1) {
                    v26 = (struct s_140922c70_38 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
                } else {
                    v26 = (void *)v25 + 72;
                }
                v27 = v26->f0x0_64;
                if (v27 == *(uint64_u *)sub_1403a6150(&shadow_1, u"UseFullPrecisionUVs", 1)) {
                    if (this->f0x14c_32 == 0 && *(uint32_u *)&g_1422c20f4 == 0) {
                        this->f0x14c_32 = 1;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"16 bit UVs not supported. Reverting to 32 bit UVs") /* likely */;
                    }
                    if ((int32_t)this->f0x68_32 >= 1) {
                        shadow_2 = this->f0x14c_32 != *(uint32_u *)(*(uint64_u *)this->f0x60_64 + 80) ? 1 : v5;
                    }
                }
            }
        }
    }
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_60);
            v28 = *(uint32_u *)local_58;
            v29 = 12;
        } else {
            local_60 = 0;
            *(uint32_u *)local_58 = 16;
            *(uint32_u *)&local_58[4] = 16;
            v30 = sub_140324c10(0, 32, 8) /* likely */;
            local_60 = v30;
            v31 = *(uint32_u *)local_58;
            if (v31 == 0) {
                v28 = v31;
                v29 = 12;
            } else {
                memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
                v28 = *(uint32_u *)local_58;
                v29 = 12;
            }
        }
    } else {
        local_60 = (uint64_t)v1;
        *(uint32_u *)local_58 = 5;
        *(uint32_u *)&local_58[4] = 5;
        v32 = sub_140324c10(0, 10, 8) /* likely */;
        local_60 = v32;
        v33 = *(uint32_u *)local_58;
        if (v33 == 0) {
            v28 = v33;
            v29 = 4;
        } else {
            memcpy(v32, u"None", (int64_t)v33 << 1) /* likely */;
            v28 = *(uint32_u *)local_58;
            v29 = 4;
        }
    }
    v34 = _wcsicmp(v28 != 0 ? local_60 : (uint64_t)&g_141a682c0, u"StreamingDistanceMultiplier") /* likely */;
    *(uint64_u *)local_58 = 0;
    v35 = local_60;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    if ((uint32_t)v34 == 0) {
        this->f0x180_32 = 0;
        if (this->f0x184_32 != 0) {
            this->f0x184_32 = 0;
            v36 = this->f0x178_64;
            if (v36 != 0) {
                this->f0x178_64 = sub_140324c10(v36, 0, 8) /* likely */;
            }
        }
        sub_14073f090();
    }
    if (shadow_2 == 0) {
        this->vt->vf78(this) /* likely */;
        if (v1 == NULL) {
            v37 = 0;
        } else {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_70);
                v38 = *(uint32_u *)local_68;
            } else {
                local_70 = 0;
                *(uint32_u *)local_68 = 16;
                *(uint32_u *)&local_68[4] = 16;
                v39 = sub_140324c10(0, 32, 8) /* likely */;
                local_70 = v39;
                v40 = *(uint32_u *)local_68;
                if (v40 == 0) {
                    v38 = v40;
                } else {
                    memcpy(v39, u"<uninitialized>", (int64_t)v40 << 1) /* likely */;
                    v38 = *(uint32_u *)local_68;
                }
            }
            v41 = v29 | 0x31;
            shadow_2 = v41;
            if ((uint32_t)_wcsicmp(v38 != 0 ? local_70 : (uint64_t)&g_141a682c0, u"LightMapResolution") /* likely */ == 0) {
                v29 = v41;
                v37 = 1;
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v1 + 72, &local_60);
                    v42 = *(uint32_u *)local_58;
                } else {
                    local_60 = 0;
                    *(uint32_u *)local_58 = 16;
                    *(uint32_u *)&local_58[4] = 16;
                    v43 = sub_140324c10(0, 32, 8) /* likely */;
                    local_60 = v43;
                    v44 = *(uint32_u *)local_58;
                    if (v44 == 0) {
                        v42 = v44;
                    } else {
                        memcpy(v43, u"<uninitialized>", (int64_t)v44 << 1) /* likely */;
                        v42 = *(uint32_u *)local_58;
                    }
                }
                v29 = v29 | 0xf3;
                if ((uint32_t)_wcsicmp(v42 != 0 ? local_60 : (uint64_t)&g_141a682c0, u"LightMapCoordinateIndex") /* likely */ == 0) {
                    v37 = 1;
                } else {
                    v37 = 0;
                }
            }
        }
        if (((uint8_t)v29 & 2) != 0) {
            v45 = v29 & 0xfffffffd;
            shadow_2 = v45;
            *(uint64_u *)local_58 = 0;
            v46 = local_60;
            if (v46 == 0) {
                v29 = v45;
            } else {
                sub_140324820(v46) /* likely */;
                local_60 = 0;
                v29 = v45;
            }
        }
        if (((uint8_t)v29 & 1) != 0) {
            *(uint64_u *)local_68 = 0;
            v47 = local_70;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
            }
        }
        sub_1406d2b50(&local_60, this, v37);
        sub_140468640(local_58);
    } else {
        sub_140933b10(this, 0, 0);
    }
    this->vt->vf81(this) /* likely */;
    sub_1403b22b0(this); return;
}
