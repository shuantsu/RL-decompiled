/* class_141ec6340::vf8 @ 0x140f28e10
 * name: class_141ec6340::vf8 (vtable); C name class_141ec6340__vf8
 * 1697 bytes, 113 blocks, 456 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28e43 sub_1403b2430
 *   0x140f28e48 sub_14039f4d0
 *   0x140f28e5e wcslen (import)
 *   0x140f28e88 sub_140324c10
 *   0x140f28ea4 memcpy (import)
 *   0x140f28ed1 sub_1402d7bd0
 *   0x140f28eee sub_140324c10
 *   0x140f28f62 sub_140395780
 *   0x140f28f98 sub_140324c10
 *   0x140f28fc3 memcpy (import)
 *   0x140f28fd6 sub_140324820
 *   0x140f28ff6 wcsstr (import)
 *   0x140f29080 __chkstk
 *   0x140f290ee wcslen (import)
 *   0x140f2911d sub_140324c10
 *   0x140f2913a memcpy (import)
 *   0x140f2917a _wcsicmp (import)
 *   0x140f291b6 sub_1402d7bd0
 *   0x140f291dc sub_140324c10
 *   0x140f29218 sub_140324820
 *   0x140f2926d wcsstr (import)
 *   0x140f29325 sub_140324c10
 *   0x140f29342 sub_140324e20
 *   0x140f2937a sub_1403963c0
 *   0x140f293ae sub_1403a6150
 *   0x140f293d6 sub_1402d7bd0
 *   0x140f293fe sub_140324c10
 *   0x140f29428 sub_140324820
 *   0x140f29455 sub_140ebee90
 *   0x140f29476 sub_140e9cb70
 *   0x140f29485 sub_140324820
 *   0x140f29492 __security_check_cookie
 * structure: 49 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e9968c g_141e9968c arg
 *   0x141e99690 g_141e99690 arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141ec6340 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ec6340 vtable_141ec6340 [code]
 * interface:
 *   signature: void class_141ec6340__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec6340; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x88_64, f0x90_32, f0xa0_64, f0xa8_32, f0xac_32, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_64, f0xc8_32, f0xcc_32, f0xd0_64, f0xe8_64 */

struct s_140f28e10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28e10_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f28e10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28e10_33) == 8, "");

// 0x140f28e10 class_141ec6340__vf8 (1697 bytes)
// likely: that there is no result (heuristic)
void class_141ec6340__vf8(struct class_141ec6340 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v3, *v4, *v9, *v10, *v11, *v83;
    uint64_t v2, v8, v14, v16, v17, v18, v19, v20, v21, v22, v26, v27, v28, v29, v30, v34, v35, v37, v38,
        v40, v41, v47, v48, v51, v54, v55, v59, v61, v67, v70, v72, v73, v79, v80, v84;
    bool v5, v50, v64;
    int32_t v6, v7, v13, v15, v36, v42, v43, v45, v46, v52, v53, v56, v57, v60, v63, v65, v68, v69, v71,
        v76, v77, v78, v81, v82;
    struct s_140f28e10_32 *v12;
    int64_t v23, v31, v58;
    uint32_t v24, v25, v32, v39, v44, v49, v62, v66, v74;
    uint16_t v33;
    struct s_140f28e10_33 *v75;
    uint8_t local_88[48];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    sub_1403b2430(this);
    v1 = (void *)sub_14039f4d0();
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v2;
    local_3c = v2;
    if ((int32_t)v2 < 1) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = (void *)sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_48 = (uint64_t)v3;
        v4 = v3;
    }
    v5 = (uint32_t)v2 == 0;
    if (!v5) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    if (v5) {
        v6 = v2;
    } else {
        v6 = v2 - 1;
    }
    v7 = (int32_t)-(int32_t)((uint32_t)v2 != 0) + 5 + (uint32_t)v2;
    local_40 = v7;
    if (v7 > (int32_t)v2) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v2, 2);
        local_3c = v8;
        if (v4 != NULL || (int32_t)v8 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v8 << 1), 8) /* likely */;
            local_48 = (uint64_t)v4;
        }
    }
    v9 = v4 + ((int64_t)v6 << 1);
    *(uint64_u *)v9 = 0x65006d00610047;
    *(uint16_u *)(v9 + 8) = 0;
    if (this->f0x80_32 == 0) {
        v10 = (void *)&g_141a682c0;
    } else {
        v10 = (void *)this->f0x78_64;
    }
    if (this->f0x90_32 == 0) {
        v11 = (void *)&g_141a682c0;
    } else {
        v11 = (void *)this->f0x88_64;
    }
    v12 = (struct s_140f28e10_32 *)sub_140395780(&local_58, v11, v10, v7 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, 0, 0);
    if ((void *)&this->f0xa0_64 != v12) {
        v13 = v12->f0x8_32;
        this->f0xac_32 = v13;
        this->f0xa8_32 = v13;
        v14 = this->f0xa0_64;
        if (v14 != 0 || v13 >= 1) {
            v14 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
            this->f0xa0_64 = v14;
        }
        v15 = this->f0xa8_32;
        if (v15 != 0) {
            if (v12->f0x8_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = v12->f0x0_64;
            }
            memcpy(v14, v16, (int64_t)v15 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_50 = 0;
    v17 = local_58;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    if (this->f0xa8_32 == 0) {
        v18 = (uint64_t)&g_141a682c0;
    } else {
        v18 = this->f0xa0_64;
    }
    v19 = wcsstr(v18, &g_141e9968c) /* likely */;
    if (v19 == 0) {
        v20 = 0;
        v21 = (uint64_t)local_88;
    } else {
        if (this->f0xa8_32 == 0) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = this->f0xa0_64;
        }
        v23 = v19 - v22;
        if ((int32_t)(uint32_t)((uint64_t)v23 >> 1) < 0) {
            v20 = 0;
            v21 = (uint64_t)local_88;
        } else {
            v20 = 0;
            v24 = v23 >> 1;
            v21 = (uint64_t)local_88;
            do {
                v25 = this->f0xa8_32;
                v26 = (int64_t)(int32_t)((v25 == 0 ? (uint32_t)v20 : v25 - 1) - v24 + 2) << 1;
                if (v26 != 0) {
                    v27 = (v26 + 7) & 0xfffffffffffffff8;
                    v28 = v27 + 15;
                    if (v28 <= v27) {
                        v28 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v21 = v21 - (v28 & 0xfffffffffffffff0);
                    v29 = v21 + 48;
                } else {
                    v29 = v20;
                }
                v30 = (uint64_t)v24 << 1;
                v31 = v20;
                for (;;) {
                    v32 = this->f0xa8_32;
                    if ((int32_t)v24 >= (int32_t)(v32 == 0 ? (uint32_t)v20 : v32 - 1)) break;
                    v33 = *(uint16_u *)(v30 + this->f0xa0_64);
                    if (v33 == 125) break;
                    *(uint16_u *)(v29 + (v31 << 1)) = v33;
                    v24 = v24 + 1;
                    v30 = v30 + 2;
                    v31 = v31 + 1;
                }
                if (v31 >= 1) {
                    *(uint32_u *)(v29 + (v31 << 1)) = 125;
                    if (v29 == 0 || *(uint16_u *)v29 == 0) {
                        v34 = (uint32_t)v20;
                    } else {
                        v34 = (uint32_t)(wcslen(v29, v31, v30) /* likely */ + 1);
                    }
                    local_58 = v20;
                    *(uint32_u *)local_50 = v34;
                    *(uint32_u *)&local_50[4] = v34;
                    if ((int32_t)v34 < 1) {
                        v35 = 0;
                    } else {
                        v35 = sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
                        local_58 = v35;
                        v20 = v35;
                    }
                    if ((uint32_t)v34 != 0) {
                        memcpy(v35, v29, (int64_t)(int32_t)v34 << 1) /* likely */;
                    }
                    v36 = this->f0xc8_32;
                    if (v36 < 1) {
                        v37 = (uint32_t)v36;
                    } else {
                        v38 = 0;
                        v39 = 0;
                        for (;;) {
                            v40 = v38 + this->f0xc0_64;
                            if (*(uint32_u *)(v40 + 8) == 0) {
                                v41 = (uint64_t)&g_141a682c0;
                            } else {
                                v41 = *(uint64_u *)v40;
                            }
                            if ((uint32_t)_wcsicmp(v41, (uint32_t)v34 != 0 ? v20 : (uint64_t)&g_141a682c0) /* likely */ == 0) goto L_b71;
                            v42 = v39 + 1;
                            v43 = this->f0xc8_32;
                            if (v42 >= v43) {
                                v37 = (uint32_t)v43;
                                break;
                            }
                            v38 = v38 + 16;
                            v39 = v42;
                        }
                    }
                    v44 = v37 + 1;
                    this->f0xc8_32 = v44;
                    v45 = this->f0xcc_32;
                    if ((int32_t)v44 > v45) {
                        v46 = (uint32_t)sub_1402d7bd0(v44, (uint32_t)v45, 16);
                        this->f0xcc_32 = v46;
                        v47 = this->f0xc0_64;
                        if (v47 != 0 || v46 >= 1) {
                            this->f0xc0_64 = sub_140324c10(v47, (uint32_t)(v46 << 4), 8) /* likely */;
                        }
                    }
                    v48 = ((int64_t)(int32_t)v37 << 4) + this->f0xc0_64;
                    local_38 = v48;
                    *(uint64_u *)v48 = v20;
                    *(uint32_u *)(v48 + 8) = v34;
                    *(uint32_u *)(v48 + 12) = v34;
                    v20 = 0;
                L_b71:
                    *(uint64_u *)local_50 = 0;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                        local_58 = 0;
                        v20 = 0;
                    }
                }
                v49 = this->f0xa8_32;
                v50 = v49 == 0;
                if (v50) {
                    v51 = (uint64_t)&g_141a682c0;
                } else {
                    v51 = this->f0xa0_64;
                }
                if (v24 != -1) {
                    if (v50) {
                        v52 = 0xffffffff;
                    } else {
                        v52 = v49 - 2;
                    }
                    if ((int32_t)v24 > -1) {
                        v53 = (int32_t)v24 < v52 ? v24 : (uint32_t)v52;
                    } else {
                        v53 = v20;
                    }
                    v51 = v51 + ((int64_t)v53 << 1);
                }
                v54 = wcsstr(v51, &g_141e99690) /* likely */;
                if (v54 == 0) break;
                if (this->f0xa8_32 == 0) {
                    v55 = (uint64_t)&g_141a682c0;
                } else {
                    v55 = this->f0xa0_64;
                }
                v56 = (uint32_t)((v54 - v55) >> 1);
                v24 = v56;
            } while ((int32_t)v24 > -1);
        }
    }
    v57 = this->f0xc8_32;
    if (v57 < 1) {
        v58 = (uint32_t)v57;
    } else {
        v59 = v20;
        v60 = v20;
        do {
            v61 = this->f0xc0_64 + v20;
            v62 = *(uint32_u *)(v61 + 8);
            v63 = v62 - 1;
            v64 = v62 == 0;
            v65 = (v64 ? (uint32_t)v59 : (uint32_t)v63) - 2;
            if (v64) {
                v66 = v59;
                v67 = (uint64_t)&g_141a682c0;
            } else {
                if (v63 >= 1 && v65 >= 1) {
                    v68 = v62 - 2;
                    v69 = v65 > v68 ? v68 : v65;
                    v70 = *(uint64_u *)v61;
                    v71 = v69 == 0 ? 0 : v69 + 1;
                    local_58 = 0;
                    *(uint32_u *)local_50 = v71;
                    *(uint32_u *)&local_50[4] = v71;
                    if (v71 < 1) {
                        v72 = 0;
                        v73 = 0;
                    } else {
                        v72 = sub_140324c10(0, (uint32_t)(v71 << 1), 8) /* likely */;
                        local_58 = v72;
                        v73 = v72;
                    }
                    if (v71 != 0) {
                        sub_140324e20(v72, v70 + 2, (uint32_t)v71) /* likely */;
                    }
                    v74 = v71;
                    v59 = 0;
                    goto L_b103;
                }
                v66 = v63;
                v67 = *(uint64_u *)v61;
            }
            *(uint32_u *)(v21 + 40) = v66;
            *(uint64_u *)(v21 + 32) = v67;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 1, (uint32_t)v65, v67, v66) /* likely */;
            local_58 = v59;
            *(uint64_u *)local_50 = 0;
            v74 = v59;
            v73 = v59;
            v72 = v59;
        L_b103:
            v75 = (struct s_140f28e10_33 *)sub_1403a6150(&local_38, v74 != 0 ? v73 : (uint64_t)&g_141a682c0, 1);
            v76 = this->f0xb8_32;
            v77 = v76 + 1;
            this->f0xb8_32 = v77;
            v78 = this->f0xbc_32;
            if (v77 > v78) {
                v79 = sub_1402d7bd0((uint32_t)v77, (uint32_t)v78, 8);
                this->f0xbc_32 = v79;
                v80 = this->f0xb0_64;
                if (v80 != 0 || (int32_t)v79 >= 1) {
                    this->f0xb0_64 = sub_140324c10(v80, (uint32_t)(v79 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0xb0_64 + ((int64_t)v76 << 3)) = v75->f0x0_64;
            *(uint64_u *)local_50 = 0;
            if (v72 != 0) {
                sub_140324820(v72) /* likely */;
                local_58 = v59;
            }
            v81 = v60 + 1;
            v82 = this->f0xc8_32;
            v20 = v20 + 16;
            v60 = v81;
        } while (v60 < v82);
        v58 = (uint32_t)v82;
    }
    this->f0xe8_64 = (uint64_t)this;
    v83 = (void *)this + 240;
    sub_140ebee90(v83, v58);
    this->f0xd0_64 = this->f0xe8_64;
    sub_140e9cb70((void *)this + 216, v83);
    v84 = local_48;
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
    }
    return;
}
