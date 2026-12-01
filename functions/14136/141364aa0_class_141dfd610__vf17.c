/* class_141dfd610::vf17 @ 0x141364aa0
 * name: class_141dfd610::vf17 (vtable); C name class_141dfd610__vf17
 * 2335 bytes, 104 blocks, 595 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141364ade (indirect)
 *   0x141364b9a (indirect)
 *   0x141364bd4 (indirect)
 *   0x141364be9 EnterCriticalSection (import)
 *   0x141364c0a (indirect)
 *   0x141364c1e (indirect)
 *   0x141364c29 sub_141361f50
 *   0x141364c59 (indirect)
 *   0x141364c70 (indirect)
 *   0x141364ca3 (indirect)
 *   0x141364cb8 (indirect)
 *   0x141364ce8 sub_1413625c0
 *   0x141364d05 sub_141361f50
 *   0x141364d34 (indirect)
 *   0x141364d49 (indirect)
 *   0x141364d76 (indirect)
 *   0x141364d91 (indirect)
 *   0x141364dae sub_1413625c0
 *   0x141364dcf sub_141361f50
 *   0x141364de4 sub_141372790
 *   0x141364df8 sub_141372880
 *   0x141364e5e (indirect)
 *   0x141364e78 (indirect)
 *   0x141364e91 (indirect)
 *   0x141364ebb (indirect)
 *   0x141364ed8 sub_1413625c0
 *   0x141364eeb (indirect)
 *   0x141364f06 sub_141361f50
 *   0x141364f16 (indirect)
 *   0x141364f25 sub_141371f70
 *   0x141364fb6 sub_141363850
 *   0x14136501e (indirect)
 *   0x1413650d2 sub_1413636d0
 *   0x141365190 sub_1413636d0
 *   0x1413651b1 sub_141372190
 *   0x14136521c sub_141372190
 *   0x14136522c (indirect)
 *   0x141365250 sub_1413720d0
 *   0x1413652be (indirect)
 *   0x1413652cf (indirect)
 *   0x1413652db LeaveCriticalSection (import)
 *   0x1413652ec (indirect)
 *   0x1413652fa (indirect)
 *   0x141365318 (indirect)
 *   0x141365344 (indirect)
 *   0x141365362 (indirect)
 *   0x141365389 (indirect)
 *   0x14136539b __security_check_cookie
 * structure: 50 ifs, 0 switches, 3 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfd610 (slot 17, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 17 of 0x141dfd610 vtable_141dfd610 [code]
 *   slot 17 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i8@rax class_141dfd610__vf17(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x3c_8, f0x3e_8, f0x40_8, f0x48_64, f0x50_64 */

struct s_141364aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364aa0_32) == 24, "");

struct s_141364aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[6];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364aa0_33) == 48, "");

struct s_1413625c0_2; /* likely: accessed elsewhere (types.h) */

struct s_141363bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141364aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364aa0_34) == 32, "");

// 0x141364aa0 class_141dfd610__vf17 (2335 bytes)
// likely: the result (heuristic)
int8_t class_141dfd610__vf17(struct class_141dfd610 *this)
{
    uint64_t v1, v7, v8, v12, v16, v18, v20, v22, v23, v24, v28, v49, v63, v67, v68, v75, v81;
    struct s_141364aa0_32 *v2;
    uint8_t v3, v4, v5, v6, v73, v79;
    void *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v19, *v21, *v25, *v30, *v32, *v37, *v39, *v41, *v47,
        *v62, *v66, *v72, *v74, *v76, *v78, *v80, *v82, *v84;
    struct s_1413625c0_2 *v26;
    uint32_t v27, v29, v31, v33, v34, v35, v36, v38, v42, v43, v44, v45, v46, v48, v50, v51, v53, v55,
        v56, v57, v58, v59, v60, v61, v64, v65, v69, v70, v71, v77, v83;
    struct s_1413625c0_2 *v40;
    struct s_141364aa0_34 *v52;
    struct s_141364aa0_33 *v54;
    uint32_t local_1e8;
    uint8_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[8];
    uint8_t local_130[4];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[4];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;

    v1 = this->vt->vf5(this) /* likely */;
    v2 = (struct s_141364aa0_32 *)this->f0x20_64;
    local_1b0 = v1;
    if (v2 == NULL) {
        local_1a8 = 0;
    } else {
        local_1a8 = v2->f0x10_64;
    }
    v3 = this->f0x40_8;
    local_128 = (uint64_t)&local_118;
    v4 = (v3 >> 1) & 1;
    local_1c8 = 0;
    v5 = v3 & 1;
    *(uint64_u *)local_138 = 0;
    v6 = this->f0x3e_8 & 2;
    *(uint32_u *)local_130 = 0x10000;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    *(uint32_u *)local_f0 = 0x10000;
    local_e8 = (uint64_t)&local_d8;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_150 = 0;
    local_158 = 0;
    if (v6 == 0) {
        local_1b8 = this->f0x3c_8;
    } else {
        local_1b8 = 1;
    }
    v7 = this->vt->vf5(this, 0) /* likely */;
    local_1a0 = 0;
    local_1b4 = v7;
    this->vt->vf20__purecall(this, v5, v4, (uint32_t)v1, &local_1a0, &local_1b4, &local_1c8) /* likely */;
    v8 = this->f0x20_64 + 24;
    local_148 = v8;
    EnterCriticalSection(v8) /* likely */;
    v9 = (void *)this->f0x28_64;
    if (v9 == NULL || (this->f0x40_8 & 4) != 0) {
        v10 = NULL;
        v11 = NULL;
        v12 = 0;
    } else {
        if ((uint32_t)VCALL(v9, 3)(v9) /* likely */ != 2) {
            if (v5 != 0) goto L_b21;
        } else if (v5 != 0) {
            v13 = (void *)this->f0x28_64;
            sub_141361f50(local_138, VCALL(v13, 9)(v13) /* likely */ + 40);
            local_1c0 = (uint64_t)local_138;
            v11 = NULL;
            goto L_b11;
        }
        if (local_1c8 == 0) {
            v14 = (void *)local_1a8;
            if ((uint8_t)VCALL(v14, 19)(v14, this->f0x50_64) /* likely */ != 0) {
                v15 = (void *)local_1a8;
                if (VCALL(v15, 20)(v15, this) /* likely */ != 0) {
                    v16 = this->f0x48_64 + 24;
                    v11 = NULL;
                    goto L_b23;
                }
            }
        }
    L_b21:
        v11 = (void *)sub_1413625c0(local_1b4, local_1b8, (void *)this + 48, 0, 0, 0);
        local_150 = (uint64_t)v11;
        if (v11 == NULL) {
            v10 = NULL;
            v12 = 0;
            goto L_b89;
        }
        sub_141361f50(local_138, v11 + 40);
        *(uint32_u *)local_138 = local_1b0 | 0x100000;
        v16 = (uint64_t)local_138;
    L_b23:
        local_1c0 = v16;
        if (local_1c8 == 0) {
            v17 = (void *)this->f0x50_64;
            VCALL(v17, 2)(v17, /*out rax*/ &v18) /* likely */;
        } else {
            v18 = (uint64_t)sub_141362530;
        }
        v19 = (void *)this->f0x28_64;
        if ((uint8_t)VCALL(v19, 8)(v19, local_1c0, v18, 0) /* likely */ == 0) {
            if (local_1c0 != this->f0x48_64 + 24) {
                v20 = 0;
                v10 = NULL;
                v12 = (v20 & 0xffffffffffffff00) | 1;
                goto L_b89;
            }
            v21 = (void *)local_1a8;
            VCALL(v21, 22)(v21, this, 0) /* likely */;
            v22 = 0;
            v10 = NULL;
            v12 = (v22 & 0xffffffffffffff00) | 1;
            goto L_b89;
        }
    L_b11:
        if (v5 == 0) {
            v23 = 0;
            v10 = NULL;
            v24 = local_1c0;
        } else {
            if (local_1c8 != 0) {
                v25 = NULL;
            } else {
                v25 = (void *)local_1a8;
                if ((uint8_t)VCALL(v25, 19)(v25, this->f0x50_64) /* likely */ != 0) {
                    if (VCALL(v25, 20)(v25, this) /* likely */ != 0) {
                        v23 = this->f0x48_64 + 24;
                        v10 = NULL;
                        goto L_b32;
                    }
                }
            }
            v26 = (struct s_1413625c0_2 *)this->vt->vf6__purecall(this, local_78, 0) /* likely */;
            v10 = (void *)sub_1413625c0(local_1b4, local_1b8, v26, 0, 0, 0);
            local_158 = (uint64_t)v10;
            if (v10 == NULL) {
                v12 = ((uint64_t)v25 & 0xffffffffffffff00) | 0;
                goto L_b89;
            }
            sub_141361f50(&local_f8, v10 + 40);
            v23 = (uint64_t)&local_f8;
        L_b32:
            v27 = local_1a0;
            if (v27 != 0) {
                v28 = v27;
            } else {
                v28 = sub_141372790(local_1b0);
                local_1a0 = v28;
            }
            sub_141372880(v23, local_1c0, (uint32_t)v28);
            local_1c0 = v23;
            v24 = v23;
        }
        v29 = local_1b0 & 0xfff;
        if (v29 == 0) {
            local_1c4 = 0;
        } else if (v29 == 200) {
            local_1c4 = 3;
        } else if (v29 == 201) {
            local_1c4 = 4;
        } else {
            local_1c4 = 1;
        }
        if (local_1c8 == 0) {
            v30 = (void *)local_1a8;
            if ((uint8_t)VCALL(v30, 19)(v30, this->f0x50_64) /* likely */ != 0) {
                v31 = local_1c4;
                goto L_b56;
            }
        }
        v32 = (void *)local_1a8;
        if ((uint8_t)VCALL(v32, 19)(v32, this->f0x50_64) /* likely */ == 0) {
            v33 = local_1c4;
            if (v33 == 0) {
                v31 = v33;
                v23 = 0;
            } else {
                v34 = 0;
                do {
                    local_b0 = 0;
                    local_a8 = 0;
                    local_a0 = 0;
                    local_60 = 0;
                    local_58 = 0;
                    local_50 = 0;
                    *(uint64_u *)local_b8 = 0;
                    *(uint64_u *)local_68 = 0;
                    local_48 = 0;
                    *(uint64_u *)local_40 = 0;
                    sub_141363850(v24, 0, v34, local_b8);
                    v35 = *(uint32_u *)local_b8;
                    v36 = *(uint32_u *)&local_b8[4];
                    local_60 = local_b0;
                    local_58 = local_a8;
                    local_50 = local_a0;
                    local_48 = 0;
                    v37 = (void *)(uint64_t)this->vt;
                    *(uint32_u *)local_68 = v35;
                    *(uint32_u *)&local_68[4] = v36;
                    *(uint32_u *)local_40 = v35;
                    *(uint32_u *)&local_40[4] = v36;
                    local_38 = v34;
                    ((struct class_141dfd610_vtbl *)v37)->vf18__purecall(this, local_68, 1, 0) /* likely */;
                    v38 = v34 + 1;
                    v34 = v38;
                } while (v34 < v33);
                v23 = v38;
                v8 = local_148;
                v31 = local_1c4;
            }
        } else {
            v39 = (void *)local_1a8;
            if (VCALL(v39, 20)(v39, this) /* likely */ == 0) {
                if (v23 == 0) {
                    v40 = (struct s_1413625c0_2 *)this->vt->vf6__purecall(this, local_70, 0) /* likely */;
                    v12 = sub_1413625c0(local_1b4, local_1b8, v40, 0, 0, 0);
                    if (v10 != NULL) {
                        VCALL(v10, 2)(v10) /* likely */;
                    }
                    local_158 = v12;
                    if (v12 == 0) {
                        v10 = (void *)v12;
                        goto L_b89;
                    }
                    sub_141361f50(&local_f8, v12 + 40);
                    v23 = (uint64_t)&local_f8;
                    v10 = (void *)v12;
                }
            } else {
                v23 = this->f0x48_64 + 24;
            }
            v41 = (void *)this->f0x50_64;
            sub_141371f70(v23, v24, VCALL(v41, 2)(v41) /* likely */, 0);
            v31 = local_1c4;
        }
    L_b56:
        if (v4 != 0 && v31 != 0) {
            v42 = local_1b0;
            v43 = 0;
            for (;;) {
                v44 = *(uint16_u *)(v24 + 10);
                *(uint64_u *)local_198 = 0;
                local_190 = 0;
                local_188 = 0;
                local_180 = 0;
                *(uint64_u *)local_178 = 0;
                local_170 = 0;
                local_168 = 0;
                local_160 = 0;
                if (v43 >= v44) {
                    v45 = v43 / v44;
                    v46 = v43 % v44;
                    v47 = (void *)(((uint64_t)v46 << 5) + *(uint64_u *)(v24 + 16));
                    local_1e8 = v46;
                    sub_1413636d0(v47, *(uint32_u *)v24, v45, local_198);
                    v23 = *(uint32_u *)local_198;
                    v48 = *(uint32_u *)&local_198[4];
                } else {
                    v49 = ((uint64_t)v43 << 5) + *(uint64_u *)(v24 + 16);
                    v50 = *(uint32_u *)v49;
                    *(uint32_u *)local_198 = v50;
                    v51 = *(uint32_u *)(v49 + 4);
                    *(uint32_u *)&local_198[4] = v51;
                    local_190 = *(uint64_u *)(v49 + 8);
                    local_188 = *(uint64_u *)(v49 + 16);
                    local_180 = *(uint64_u *)(v49 + 24);
                    v23 = v50;
                    v48 = v51;
                }
                if (this->f0x3c_8 >= 2) {
                    v52 = (struct s_141364aa0_34 *)local_1c0;
                    v53 = 1;
                    do {
                        v54 = (struct s_141364aa0_33 *)this->f0x48_64;
                        v55 = v54->f0x18_32;
                        v56 = v55 & 0xfff;
                        if (v56 == 0) {
                            v57 = 0;
                        } else if (v56 == 200) {
                            v57 = 3;
                        } else if (v56 == 201) {
                            v57 = 4;
                        } else {
                            v57 = 1;
                        }
                        v58 = v54->f0x22_16;
                        v59 = v57 * v53 + v43;
                        if (v59 >= v58) {
                            v60 = v59 / v58;
                            v61 = v59 % v58;
                            v62 = (void *)(((uint64_t)v61 << 5) + v54->f0x28_64);
                            local_1e8 = v61;
                            sub_1413636d0(v62, v55, v60, local_178);
                        } else {
                            v63 = ((uint64_t)v59 << 5) + v54->f0x28_64;
                            *(uint32_u *)local_178 = *(uint32_u *)v63;
                            *(uint32_u *)&local_178[4] = *(uint32_u *)(v63 + 4);
                            local_170 = *(uint64_u *)(v63 + 8);
                            local_168 = *(uint64_u *)(v63 + 16);
                            local_160 = *(uint64_u *)(v63 + 24);
                        }
                        if (local_1c8 != 0) {
                            v64 = (uint32_t)v23 >> 1;
                            local_90 = local_190;
                            local_88 = local_188;
                            v65 = v48 >> 1;
                            local_80 = local_180;
                            local_98 = v64 == 0 ? 1 : v64;
                            local_94 = v65 == 0 ? 1 : v65;
                            sub_141372190(&local_98, local_198, v42);
                            v66 = (void *)this->f0x50_64;
                            v67 = v52->f0x18_64;
                            v68 = VCALL(v66, 2)(v66) /* likely */;
                            sub_1413720d0(local_178, &local_98, v42, __noarg, v68, v67, 0);
                            v48 = local_94;
                            v23 = local_98;
                        } else {
                            sub_141372190(local_178, local_198, v42);
                            v23 = *(uint32_u *)local_178;
                            v48 = *(uint32_u *)&local_178[4];
                            local_190 = local_170;
                            local_188 = local_168;
                            local_180 = local_160;
                        }
                        v69 = this->f0x3c_8;
                        v70 = v53 + 1;
                        *(uint32_u *)&local_198[4] = v48;
                        *(uint32_u *)local_198 = v23;
                        v53 = v70;
                    } while (v53 < v69);
                }
                v71 = v43 + 1;
                if (v71 >= local_1c4) break;
                v24 = local_1c0;
                v43 = v71;
            }
            v8 = local_148;
            v10 = (void *)local_158;
            v11 = (void *)local_150;
        }
        if (local_1c0 != this->f0x48_64 + 24) {
            this->vt->vf21_DumpTempAllocsToFile(this) /* likely */;
            v12 = (v23 & 0xffffffffffffff00) | 1;
        } else {
            v72 = (void *)local_1a8;
            VCALL(v72, 22)(v72, this, 1) /* likely */;
            v12 = (v23 & 0xffffffffffffff00) | 1;
        }
    }
L_b89:
    LeaveCriticalSection(v8) /* likely */;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
    }
    if (v11 != NULL) {
        VCALL(v11, 2)(v11) /* likely */;
    }
    v73 = *(uint8_t *)local_f0;
    if ((v73 & 2) != 0) {
        v74 = *(ptr_u *)&g_14251f348;
        v75 = local_e8;
        *(uint8_t *)local_f0 = v73 & 0xfd;
        VCALL(v74, 12)(v74, v75) /* likely */;
    }
    v76 = (void *)local_e0;
    local_e8 = (uint64_t)&local_d8;
    if (v76 != NULL) {
        v77 = *(uint32_u *)v76;
        *(uint32_u *)v76 = v77 - 1;
        if (v77 == 1) {
            v78 = *(ptr_u *)&g_14251f348;
            VCALL(v78, 12)(v78, v76) /* likely */;
        }
    }
    v79 = *(uint8_t *)local_130;
    if ((v79 & 2) != 0) {
        v80 = *(ptr_u *)&g_14251f348;
        v81 = local_128;
        *(uint8_t *)local_130 = v79 & 0xfd;
        VCALL(v80, 12)(v80, v81) /* likely */;
    }
    v82 = (void *)local_120;
    local_128 = (uint64_t)&local_118;
    if (v82 != NULL) {
        v83 = *(uint32_u *)v82;
        *(uint32_u *)v82 = v83 - 1;
        if (v83 == 1) {
            v84 = *(ptr_u *)&g_14251f348;
            VCALL(v84, 12)(v84, v82) /* likely */;
        }
    }
    return v12;
}
