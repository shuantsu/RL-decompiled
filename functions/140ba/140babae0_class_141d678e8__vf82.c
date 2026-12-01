/* class_141d678e8::vf82 @ 0x140babae0
 * name: class_141d678e8::vf82 (vtable); C name class_141d678e8__vf82
 * 1676 bytes, 79 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140babb1f sub_140338d30
 *   0x140babb29 sub_14030f780
 *   0x140babb37 (indirect)
 *   0x140babb6c sub_140395de0
 *   0x140babb93 sub_140396550
 *   0x140babbaa sub_140324820
 *   0x140babbbe class_141d66210::class_141d66210
 *   0x140babbd2 (indirect)
 *   0x140babc0e sub_14038f7b0
 *   0x140babc31 _wcsicmp (import)
 *   0x140babce2 sub_140396550
 *   0x140babd33 sub_140324820
 *   0x140babd76 memmove (import)
 *   0x140babd8d sub_1402d7bd0
 *   0x140babdb2 sub_140324c10
 *   0x140babdea sub_14037a890
 *   0x140babe85 sub_1403c4d50
 *   0x140babead (indirect)
 *   0x140babec2 sub_140324820
 *   0x140babf00 (indirect)
 *   0x140babf34 sub_140324e20
 *   0x140babf5e (indirect)
 *   0x140babf84 (indirect)
 *   0x140babfad sub_140395e40
 *   0x140babfc3 wcschr (import)
 *   0x140babfe8 wcschr (import)
 *   0x140babfff wcschr (import)
 *   0x140bac02d sub_140396550
 *   0x140bac042 sub_140324820
 *   0x140bac06b sub_1403c4d50
 *   0x140bac092 sub_140396550
 *   0x140bac0a7 sub_140324820
 *   0x140bac0bc sub_140324820
 *   0x140bac0d8 sub_140395de0
 *   0x140bac0f6 sub_140396550
 *   0x140bac10b sub_140324820
 *   0x140bac11e class_141d66210::class_141d66210
 *   0x140bac131 (indirect)
 *   0x140bac14b sub_140324820
 * structure: 42 ifs, 0 switches, 3 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64798 u"Engine"
 *   0x141d647a8 u"NetInvalid"
 *   0x141d647c0 u"SKIP"
 *   0x141d647d0 u"User skipped download of '%s'"
 *   0x141d64810 u"Engine"
 *   0x141d64820 u"NetSend"
 *   0x141d64830 u"ERROR: Server failed to find a package file that it reported..."
 *   0x141d648e0 u"Engine"
 *   0x141d648f0 u"NetInvalid"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141d63240 g_141d63240 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * class: class_141d678e8 (slot 82, overrides class_141d67090::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141d678e8 vtable_141d678e8 [code]
 * interface:
 *   signature: i64@rax class_141d678e8__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rdi, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140babae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_1) == 64, "");

struct class_141d678e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x70_32, f0xa0_64, f0xa8_64, f0x2b0_32, f0x2b0_64, f0x2b4_32, f0x2b8_32, f0x2b8_64, f0x2bc_32 */

struct s_140babae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140babae0_33 * */
    uint8_t _pad_0xc8[104];
    uint64_t f0x130_64; /* struct s_140babae0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_32) == 312, "");

struct s_140babae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[64];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[44];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_33) == 340, "");

struct s_140babae0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140babae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140babae0_36 * */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_35) == 112, "");

struct s_140babae0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_36) == 49, "");

struct s_140babae0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_37) == 24, "");

struct s_140babae0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_38) == 12, "");

struct s_140babae0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_39) == 8, "");

struct s_140babae0_40 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_40) == 4, "");

struct s_140babae0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_41) == 12, "");

struct s_140babae0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babae0_42) == 12, "");

// 0x140babae0 class_141d678e8__vf82 (1676 bytes)
// likely: the result (heuristic)
uint64_t class_141d678e8__vf82(struct class_141d678e8 *this, struct s_140babae0_1 *a2)
{
    struct s_140babae0_35 *v1, *v36, *v44;
    int32_t v2, v9, v18, v37, v43, v46, v53;
    uint32_t v3, v4, v5, v6, v8, v31, v32, v33, v34, v35, v42;
    struct s_140babae0_36 *v7, *v38;
    uint64_t v10, v12, v13, v14, v16, v17, v24, v25, v29, v30, v39, v40, v41, v45, v47, v48, v49, v50,
        v52, v54, v55, v56, v58, v59, v61, v62, v64, v65;
    struct s_140babae0_38 *v11;
    struct s_140babae0_41 *v15;
    void *v19, *v20, *v22, *v23, *v27, *v51, *v63;
    struct s_140babae0_32 *v21, *v28;
    struct s_140babae0_40 *v26;
    struct s_140babae0_42 *v57;
    struct s_140babae0_34 *v60;
    uint64_t local_228;
    uint8_t local_220[8];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[144];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_118[144];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (this->f0x70_32 == 0) {
        if (*(uint32_u *)(*(uint64_u *)(this->f0x60_64 + 192) + 288) != 0) {
            if (this->f0xa8_64 == 0) {
                sub_14037a890(a2, local_208) /* likely */;
                if (a2->f0x3c_32 != 0) goto L_b71;
                v1 = *(ptr_u *)(this->f0x60_64 + 304);
                v2 = v1->f0x68_32;
                if (v2 < 1) goto L_b71;
                v3 = *(uint32_u *)&local_208[12];
                v4 = *(uint32_u *)&local_208[8];
                v5 = *(uint32_u *)&local_208[4];
                v6 = *(uint32_u *)local_208;
                v7 = (struct s_140babae0_36 *)v1->f0x60_64;
                v8 = 0;
                while (((v3 ^ v7->f0x1c_32) | (v4 ^ v7->f0x18_32) | (v5 ^ v7->f0x14_32) | (v6 ^ v7->f0x10_32)) != 0 || v7->f0x0_64 == 0) {
                    v9 = v8 + 1;
                    if (v9 >= v2) goto L_b71;
                    v7 = (void *)v7 + 88;
                    v8 = v9;
                }
                local_228 = 0;
                *(uint64_u *)local_220 = 0;
                v10 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
                v11 = (struct s_140babae0_38 *)sub_1403c4d50(v7, local_218);
                if (v11->f0x8_32 == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = v11->f0x0_64;
                }
                v13 = ((fn_t)v10)(*(uint64_u *)&g_1423e7a08, v12, 0, &local_228, 0) /* likely */;
                *(uint64_u *)&local_218[8] = 0;
                v14 = *(uint64_u *)local_218;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                }
                if ((uint32_t)v13 == 0) {
                    v15 = (struct s_140babae0_41 *)sub_1403c4d50(v7, local_218);
                    if (v15->f0x8_32 == 0) {
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v16 = v15->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"ERROR: Server failed to find a package file that it reported was in its PackageMap [%s]", v16) /* likely */;
                    *(uint64_u *)&local_218[8] = 0;
                    v17 = *(uint64_u *)local_218;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                    }
                } else {
                    v18 = *(uint32_u *)(*(uint64_u *)(this->f0x60_64 + 192) + 336);
                    if (v18 >= 1) {
                        v19 = *(ptr_u *)&g_1423b8e88;
                        if ((int64_t)VCALL(v19, 24)(v19, *(uint32_u *)local_220 != 0 ? local_228 : (uint64_t)&g_141a682c0) /* likely */ > v18) goto L_b68;
                    }
                    if ((v7->f0x30_8 & 1) != 0) {
                        v20 = (void *)this + 176;
                        sub_140324e20(v20, *(uint32_u *)local_220 != 0 ? local_228 : (uint64_t)&g_141a682c0, 256) /* likely */;
                        v21 = (struct s_140babae0_32 *)this->f0x60_64;
                        v22 = *(ptr_u *)(v21->f0xc0_64 + 216);
                        *(uint128_u *)local_218 = *(uint128_u *)local_208;
                        if ((uint32_t)VCALL(v22, 5)(v22, v21, local_218) /* likely */ != 0) {
                            v23 = *(ptr_u *)&g_1423b8e88;
                            v24 = VCALL(v23, 2)(v23, v20, 0, *(uint64_u *)&g_1422b1418) /* likely */;
                            this->f0xa8_64 = v24;
                            if (v24 != 0) {
                                v25 = *(uint64_u *)sub_140395e40(local_218, u"NetSend", u"Engine", 0);
                                if (v25 == 0) {
                                    v25 = (uint64_t)&g_141d63240;
                                } else {
                                    v26 = (struct s_140babae0_40 *)wcschr(v25, 96) /* likely */;
                                    if (v26 != NULL) {
                                        if ((uint64_t)v26 > v25 && *(uint16_u *)((void *)v26 - 2) == 92) {
                                            if (v26->f0x2_16 != 0) {
                                                v26 = (struct s_140babae0_40 *)wcschr((void *)v26 + 2, 96) /* likely */;
                                                if (v26 == NULL) goto L_b60;
                                            }
                                        }
                                        v26->f0x0_16 = 37;
                                        v27 = (void *)wcschr(v26, 126) /* likely */;
                                        if (v27 != NULL) {
                                            *(uint16_u *)v27 = 115;
                                        }
                                    }
                                }
                            L_b60:
                                v28 = (struct s_140babae0_32 *)sub_140396550(*(uint64_u *)&g_1422b1420, 772, v25, v20) /* likely */;
                                *(uint64_u *)&local_218[8] = 0;
                                v29 = *(uint64_u *)local_218;
                                if (v29 != 0) {
                                    v28 = (struct s_140babae0_32 *)sub_140324820(v29) /* likely */;
                                }
                                *(uint128_u *)&this->f0x2b0_32 = *(uint128_u *)local_208;
                                *(uint64_u *)local_220 = 0;
                                v30 = local_228;
                                goto L_b76;
                            }
                        }
                    }
                }
            L_b68:
                *(uint64_u *)local_220 = 0;
            } else {
                local_228 = 0;
                *(uint64_u *)local_220 = 0;
                sub_14038f7b0(a2, &local_228);
                if (a2->f0x3c_32 == 0) {
                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_220 != 0 ? local_228 : (uint64_t)&g_141a682c0, u"SKIP") /* likely */ == 0) {
                        v31 = this->f0x2bc_32;
                        v32 = this->f0x2b8_32;
                        v33 = this->f0x2b4_32;
                        v34 = this->f0x2b0_32;
                        v35 = v34 | v33 | v32 | v31;
                        if (v35 == 0) {
                            v28 = (struct s_140babae0_32 *)(uint64_t)v35;
                        } else {
                            v28 = (struct s_140babae0_32 *)this->f0x60_64;
                            v36 = (struct s_140babae0_35 *)v28->f0x130_64;
                            v37 = v36->f0x68_32;
                            if (v37 >= 1) {
                                v38 = (struct s_140babae0_36 *)v36->f0x60_64;
                                v39 = 0;
                                v40 = 0;
                                for (;;) {
                                    v41 = v39 + (uint64_t)v38;
                                    v42 = v34 ^ *(uint32_u *)(v41 + 16);
                                    if (((v33 ^ *(uint32_u *)(v41 + 20)) | (v32 ^ *(uint32_u *)(v41 + 24)) | (v31 ^ *(uint32_u *)(v41 + 28)) | v42) == 0) break;
                                    v43 = (uint32_t)v40 + 1;
                                    if (v43 >= v37) {
                                        v28 = (struct s_140babae0_32 *)(uint64_t)v42;
                                        goto L_b30;
                                    }
                                    v39 = v39 + 88;
                                    v40 = (uint32_t)v43;
                                }
                                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"User skipped download of '%s'", (void *)this + 176) /* likely */;
                                v44 = *(ptr_u *)(this->f0x60_64 + 304);
                                v45 = (int32_t)v40;
                                v46 = v40 + 1;
                                shadow_2 = v46;
                                v47 = v45 * 88;
                                shadow_0 = v47;
                                if ((int32_t)v40 >= v46) {
                                    v48 = v46;
                                } else {
                                    v49 = v46 - v45;
                                    do {
                                        v50 = v44->f0x60_64 + v47;
                                        *(uint64_u *)(v50 + 72) = 0;
                                        v51 = (void *)(v50 + 64);
                                        v52 = *(uint64_u *)v51;
                                        if (v52 != 0) {
                                            sub_140324820(v52) /* likely */;
                                            *(uint64_u *)v51 = 0;
                                        }
                                        v47 = v47 + 88;
                                        v49 = v49 - 1;
                                    } while (v49 != 0);
                                    v48 = shadow_2;
                                    v47 = shadow_0;
                                }
                                v53 = v44->f0x68_32 + ~(uint32_t)v40;
                                if (v53 != 0) {
                                    v54 = v44->f0x60_64;
                                    memmove(v54 + v47, v48 * 88 + v54, (int64_t)v53 * 88, v47) /* likely */;
                                }
                                v44->f0x68_32 = v44->f0x68_32 - 1;
                                v28 = (struct s_140babae0_32 *)sub_1402d7bd0(v44->f0x68_32, v44->f0x6c_32, 88);
                                if ((uint32_t)(uint64_t)v28 != v44->f0x6c_32) {
                                    v44->f0x6c_32 = (uint32_t)(uint64_t)v28;
                                    v55 = v44->f0x60_64;
                                    if (v55 != 0 || (int32_t)(uint64_t)v28 >= 1) {
                                        v28 = (struct s_140babae0_32 *)sub_140324c10(v55, (uint32_t)(uint64_t)v28 * 88, 8) /* likely */;
                                        v44->f0x60_64 = (uint64_t)v28;
                                    }
                                }
                            }
                        L_b30:
                            this->f0x2b8_64 = 0;
                            this->f0x2b0_64 = 0;
                        }
                        *(uint64_u *)local_220 = 0;
                        v30 = local_228;
                        goto L_b76;
                    }
                }
                *(uint64_u *)local_220 = 0;
            }
            v56 = local_228;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
            }
        L_b71:
            v57 = (struct s_140babae0_42 *)sub_140395de0(local_218, u"NetInvalid", u"Engine", 0);
            if (v57->f0x8_32 == 0) {
                v58 = (uint64_t)&g_141a682c0;
            } else {
                v58 = v57->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, v58) /* likely */;
            *(uint64_u *)&local_218[8] = 0;
            v59 = *(uint64_u *)local_218;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
            }
            class_141d66210__ctor((struct class_141d66210 *)local_118, this, 1);
            v28 = (struct s_140babae0_32 *)this->vt->vf85(this, local_118, 0) /* likely */;
            local_80 = 0;
            v30 = local_88;
        } else {
            v60 = (struct s_140babae0_34 *)sub_140395de0(local_208, u"NetInvalid", u"Engine", 0);
            if (v60->f0x8_32 == 0) {
                v61 = (uint64_t)&g_141a682c0;
            } else {
                v61 = v60->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, v61) /* likely */;
            *(uint64_u *)&local_208[8] = 0;
            v62 = *(uint64_u *)local_208;
            if (v62 != 0) {
                sub_140324820(v62) /* likely */;
            }
            class_141d66210__ctor((struct class_141d66210 *)local_1f8, this, 1);
            v28 = (struct s_140babae0_32 *)this->vt->vf85(this, local_1f8, 0) /* likely */;
            local_160 = 0;
            v30 = local_168;
        }
    L_b76:
        if (v30 != 0) {
            v28 = (struct s_140babae0_32 *)sub_140324820(v30) /* likely */;
        }
    } else {
        v63 = (void *)this->f0xa0_64;
        v64 = *(uint64_u *)(*(uint64_u *)v63 + 640);
        v65 = sub_140338d30(a2);
        v28 = (struct s_140babae0_32 *)((fn_t)v64)(v63, sub_14030f780(a2), (uint32_t)v65) /* likely */;
    }
    return (uint64_t)v28;
}
