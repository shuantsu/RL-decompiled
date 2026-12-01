/* class_141b78c80::vf0 @ 0x1403daf70
 * name: class_141b78c80::vf0 (vtable); C name class_141b78c80__vf0
 * 1868 bytes, 104 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dafc5 (indirect)
 *   0x1403dafd5 sub_140393c60
 *   0x1403daff4 sub_1403adea0
 *   0x1403db03f sub_14039e820
 *   0x1403db062 wcscpy_s (import)
 *   0x1403db079 sub_140324820
 *   0x1403db089 sub_14039caf0
 *   0x1403db0a3 sub_140397080
 *   0x1403db0bd sub_140393820
 *   0x1403db0da _wcsicmp (import)
 *   0x1403db0fc _wcsicmp (import)
 *   0x1403db11d sub_140324820
 *   0x1403db138 sub_140393430
 *   0x1403db152 wcscpy_s (import)
 *   0x1403db167 sub_140324820
 *   0x1403db190 wcscpy_s (import)
 *   0x1403db19b sub_14039caf0
 *   0x1403db1b5 sub_140397080
 *   0x1403db1cf sub_140393820
 *   0x1403db1ec _wcsicmp (import)
 *   0x1403db20e _wcsicmp (import)
 *   0x1403db22f sub_140324820
 *   0x1403db24a sub_140393430
 *   0x1403db264 wcscat_s (import)
 *   0x1403db279 sub_140324820
 *   0x1403db288 sub_140393630
 *   0x1403db2a2 wcscat_s (import)
 *   0x1403db2b7 sub_140324820
 *   0x1403db2cf wcscat_s (import)
 *   0x1403db2e5 wcscat_s (import)
 *   0x1403db2fb sub_140324820
 *   0x1403db31b sub_1403c9e50
 *   0x1403db350 (indirect)
 *   0x1403db384 wcscpy_s (import)
 *   0x1403db395 wcslen (import)
 *   0x1403db3a1 wcslen (import)
 *   0x1403db3c1 sub_140324cb0
 *   0x1403db3d4 wcscat_s (import)
 *   0x1403db3e7 sub_1403c9e50
 *   0x1403db417 (indirect)
 *   0x1403db447 sub_140324f30
 *   0x1403db45e sub_140396550
 *   0x1403db479 sub_140396550
 *   0x1403db47e sub_14039caf0
 *   0x1403db495 sub_140396550
 *   0x1403db4fc memset (import)
 *   0x1403db50a sub_1402dce80
 *   0x1403db52b sub_140324c60
 *   0x1403db543 (indirect)
 *   0x1403db54b sub_1403da490
 *   0x1403db560 wcscat_s (import)
 *   0x1403db57a wcscat_s (import)
 *   0x1403db5d5 (indirect)
 *   0x1403db62a (indirect)
 *   0x1403db680 (indirect)
 *   0x1403db693 (indirect)
 *   0x1403db6a4 __security_check_cookie
 * structure: 50 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b75c40 u"ABSLOG="
 *   0x141b75c50 u".log"
 *   0x141b75c60 u"LOG="
 *   0x141b75c70 u".log"
 *   0x141b75c80 u".log"
 *   0x141b75c90 u".log"
 *   0x141b75ca0 u"_%d.log"
 *   0x141b75cb0 u"Log file open, %s"
 *   0x141b75cd8 u"GPsyonixBuildID %s"
 *   0x141b75d00 u"Command line: %s"
 *   0x141b75d28 "[%07.2f] "
 *   0x141b75d34 u": "
 *   0x141b79458 u"log"
 *   0x141b79460 u"txt"
 *   0x1423853a0 u"Launch"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b75d3c g_141b75d3c read|addr|indexed 2
 *   0x141b75d44 g_141b75d44 read|addr|indexed 1
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423b8ef0 g_1423b8ef0 read 4
 *   0x1423c17a8 g_1423c17a8 read 4
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f281c g_1424f281c read|write 4
 * class: class_141b78c80 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 0 of 0x141b78c80 vtable_141b78c80 [code]
 * interface:
 *   signature: void class_141b78c80__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78c80::vf0 at 0x1403dafc5, through class_141b78c80::vf0 (vf0_DumpTempAllocsToFile)
 */
struct class_141b78c80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_16, f0x820_32, f0x824_32, f0x828_32, f0x830_32 */

struct s_1403daf70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daf70_32) == 12, "");

struct s_1403daf70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daf70_33) == 12, "");

struct s_1403daf70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daf70_34) == 12, "");

struct s_1403daf70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daf70_35) == 12, "");

struct s_1403daf70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daf70_36) == 12, "");

struct s_1403daf70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daf70_37) == 12, "");

// 0x1403daf70 class_141b78c80__vf0 (1868 bytes)
// likely: that there is no result (heuristic)
void class_141b78c80__vf0(struct class_141b78c80 *this, void *a2, int32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v9, v10, v12, v13, v15, v16, v17, v19, v21, v22, v24, v25, v26, v27,
        v30, v36, v39, v40, v43, v44, v45, v49, v50, v51;
    struct s_1403daf70_32 *v2;
    struct s_1403daf70_35 *v6;
    uint8_t v8, v20;
    struct s_1403daf70_37 *v11;
    struct s_1403daf70_36 *v14;
    struct s_1403daf70_33 *v18;
    struct s_1403daf70_34 *v23;
    void *v28, *v32, *v35, *v42, *v48, *v52, *v53;
    uint32_t v29, v47;
    int32_t v31;
    uint128_t v33;
    int64_t v34;
    uint16_t v37, v38, v41, v46;
    uint8_t local_cb8[48];
    uint64_t local_c88;
    uint8_t local_c80[8];
    uint64_t local_c78;
    uint64_t local_c70;
    uint64_t local_c68;
    uint8_t local_c48[1024];
    uint16_t local_848;
    uint8_t local_846[2046];

    local_c78 = (uint64_t)a2;
    if (*(uint32_u *)&g_1423b8e34 != 0) {
        if (*(uint32_u *)&g_1424f281c == 0) {
            *(uint32_u *)&g_1424f281c = 1;
            this->vt->vf0_DumpTempAllocsToFile(this, a2, (uint32_t)a3) /* likely */;
            *(uint32_u *)&g_1424f281c = 0;
            return;
        }
    }
    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a3 << 3)), 0x100000000000) != 0) {
            return;
        }
    }
    v1 = this->f0x18_64;
    if (v1 == 0) {
        if (this->f0x824_32 != (uint32_t)v1) {
            return;
        }
        if (this->f0x828_32 != (uint32_t)v1) {
            return;
        }
        this->f0x828_32 = 1;
        if (this->f0x20_16 == (uint16_t)v1) {
            v2 = (struct s_1403daf70_32 *)sub_14039e820(&local_c88);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            wcscpy_s((void *)this + 32, 1024, v3) /* likely */;
            *(uint64_u *)local_c80 = 0;
            v4 = local_c88;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            local_c88 = 0;
            *(uint64_u *)local_c80 = 0;
            if ((uint32_t)sub_140397080(sub_14039caf0(), u"ABSLOG=", &local_c88, 1) == 0) {
                if ((uint32_t)sub_140397080(sub_14039caf0(), u"LOG=", &local_c88, 1) == 0) {
                    wcscat_s((void *)this + 32, 1024, &g_1423853a0) /* likely */;
                    v5 = (uint64_t)u".log";
                    wcscat_s((void *)this + 32, 1024, v5) /* likely */;
                } else {
                    v6 = (struct s_1403daf70_35 *)sub_140393820(&local_c88, &local_c70, 0);
                    if (v6->f0x8_32 == 0) {
                        v7 = (uint64_t)&g_141a682c0;
                    } else {
                        v7 = v6->f0x0_64;
                    }
                    if ((uint32_t)_wcsicmp(v7, u"log") /* likely */ == 0) {
                        v8 = 0;
                    } else {
                        if (v6->f0x8_32 == 0) {
                            v9 = (uint64_t)&g_141a682c0;
                        } else {
                            v9 = v6->f0x0_64;
                        }
                        if ((uint32_t)_wcsicmp(v9, u"txt") /* likely */ == 0) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                    }
                    local_c68 = 0;
                    v10 = local_c70;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                    }
                    if (v8 == 0) {
                        v11 = (struct s_1403daf70_37 *)sub_140393630(&local_c88, &local_c70);
                        if (v11->f0x8_32 == 0) {
                            v12 = (uint64_t)&g_141a682c0;
                        } else {
                            v12 = v11->f0x0_64;
                        }
                        wcscat_s((void *)this + 32, 1024, v12) /* likely */;
                        local_c68 = 0;
                        v13 = local_c70;
                        if (v13 != 0) {
                            sub_140324820(v13) /* likely */;
                        }
                    } else {
                        v14 = (struct s_1403daf70_36 *)sub_140393430(&local_c88, &local_c70, 1);
                        if (v14->f0x8_32 == 0) {
                            v15 = (uint64_t)&g_141a682c0;
                        } else {
                            v15 = v14->f0x0_64;
                        }
                        wcscat_s((void *)this + 32, 1024, v15) /* likely */;
                        local_c68 = 0;
                        v16 = local_c70;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                        }
                        v17 = (uint64_t)u".log";
                        wcscat_s((void *)this + 32, 1024, v17) /* likely */;
                    }
                }
            } else {
                v18 = (struct s_1403daf70_33 *)sub_140393820(&local_c88, &local_c70, 0);
                if (v18->f0x8_32 == 0) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = v18->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v19, u"log") /* likely */ == 0) {
                    v20 = 0;
                } else {
                    if (v18->f0x8_32 == 0) {
                        v21 = (uint64_t)&g_141a682c0;
                    } else {
                        v21 = v18->f0x0_64;
                    }
                    if ((uint32_t)_wcsicmp(v21, u"txt") /* likely */ == 0) {
                        v20 = 0;
                    } else {
                        v20 = 1;
                    }
                }
                local_c68 = 0;
                v22 = local_c70;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                }
                if (v20 == 0) {
                    wcscpy_s((void *)this + 32, 1024, *(uint32_u *)local_c80 != 0 ? local_c88 : (uint64_t)&g_141a682c0) /* likely */;
                } else {
                    v23 = (struct s_1403daf70_34 *)sub_140393430(&local_c88, &local_c70, 1);
                    if (v23->f0x8_32 == 0) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = v23->f0x0_64;
                    }
                    wcscpy_s((void *)this + 32, 1024, v24) /* likely */;
                    local_c68 = 0;
                    v25 = local_c70;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                    }
                    v26 = (uint64_t)u".log";
                    wcscat_s((void *)this + 32, 1024, v26) /* likely */;
                }
            }
            *(uint64_u *)local_c80 = 0;
            v27 = local_c88;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
            }
        }
        if (this->f0x830_32 == 0 && this->f0x820_32 == 0) {
            sub_1403c9e50((void *)this + 32);
        }
        v28 = *(ptr_u *)&g_1423b8e88;
        v1 = VCALL(v28, 3)(v28, (void *)this + 32, this->f0x820_32 != 0 ? (uint32_t)24 : 16, *(uint64_u *)&g_1422b1418, 0) /* likely */;
        this->f0x18_64 = v1;
        if (this->f0x830_32 == 0) {
            if (v1 != 0) goto L_b76;
            wcscpy_s(&local_c70, 16, u".log") /* likely */;
            v29 = 2;
            do {
                v30 = wcslen(&local_c70) /* likely */;
                *(uint16_u *)((void *)this + ((int64_t)(int32_t)((uint32_t)wcslen((void *)this + 32) /* likely */ - (uint32_t)v30) << 1) + 32) = 0;
                v31 = v29 + 1;
                sub_140324cb0(&local_c70, u"_%d.log", v29) /* likely */;
                wcscat_s((void *)this + 32, 1024, &local_c70) /* likely */;
                if (this->f0x820_32 == 0) {
                    sub_1403c9e50((void *)this + 32);
                }
                v32 = *(ptr_u *)&g_1423b8e88;
                v1 = VCALL(v32, 3)(v32, (void *)this + 32, this->f0x820_32 != 0 ? (uint32_t)24 : 16, *(uint64_u *)&g_1422b1418, 0) /* likely */;
                this->f0x18_64 = v1;
                v29 = v31;
            } while (v1 == 0 && (int32_t)v29 < 32);
            a2 = (void *)local_c78;
        }
        if (v1 == 0) {
            this->f0x824_32 = 1;
            this->f0x828_32 = 0;
            goto L_b81;
        }
    L_b76:
        this->f0x820_32 = 1;
        if (this->f0xc_32 != 0) {
            this->f0x828_32 = 0;
        } else {
            sub_140396550(this, 760, u"Log file open, %s", sub_140324f30()) /* likely */;
            sub_140396550(this, 760, u"GPsyonixBuildID %s", *(uint64_u *)&GPsyonixBuildID) /* likely */;
            sub_140396550(this, 760, u"Command line: %s", sub_14039caf0()) /* likely */;
            v1 = this->f0x18_64;
            this->f0x828_32 = 0;
        }
    }
L_b81:
    if (v1 == 0 || a3 == 788 || a3 == 90) {
        return;
    }
    if (this->f0xc_32 == 0) {
        local_848 = 0;
        memset(local_846, 0, 2046) /* likely */;
        if (*(uint32_u *)&g_1423c17a8 != 0) {
            v33 = sub_1402dce80();
            v34 = sub_140324c60(local_c48, "[%07.2f] ", as_f64((uint64_t)v33) - *(double_u *)&g_1423d18b0) /* likely */;
            v35 = (void *)this->f0x18_64;
            VCALL(v35, 1)(v35, local_c48, (uint32_t)v34) /* likely */;
        }
        v36 = sub_1403da490((uint32_t)a3, 0);
        wcscat_s(&local_848, 1024, v36) /* likely */;
        wcscat_s(&local_848, 1024, u": ") /* likely */;
        v37 = local_848;
        v38 = v37;
        v39 = 0;
        v40 = 0;
        while (v38 != 0) {
            *(uint8_t *)(local_cb8 + v39 + 112) = v38 < 256 ? (uint32_t)(uint8_t)v38 : 127;
            v40 = (uint32_t)v40 + 1;
            v39 = v39 + 1;
            v41 = *(uint16_u *)(local_cb8 + (v39 << 1) + 1136);
            v38 = v41;
        }
        v42 = (void *)this->f0x18_64;
        VCALL(v42, 1)(v42, local_c48, v40) /* likely */;
    }
    if (*(uint16_u *)a2 != 0) {
        v43 = 0;
        do {
            v44 = (uint64_t)local_c48;
            v45 = 0;
            for (;;) {
                v46 = *(uint16_u *)(a2 + (v43 << 1));
                if (v46 == 0) break;
                *(uint8_t *)v44 = v46;
                v47 = (uint32_t)v45 + 1;
                v43 = v43 + 1;
                if (v47 >= 1024) {
                    v45 = v47;
                    break;
                }
                v44 = v44 + 1;
                v45 = v47;
            }
            v48 = (void *)this->f0x18_64;
            VCALL(v48, 1)(v48, local_c48, v45) /* likely */;
        } while (*(uint16_u *)(a2 + (v43 << 1)) != 0);
    }
    if (this->f0x10_32 != 0) {
        v49 = 0;
        v50 = 0;
        v51 = 0;
        do {
            *(uint8_t *)(local_cb8 + v50 + 112) = *(uint8_t *)(g_141b75d44 + v49);
            v51 = (uint32_t)v51 + 1;
            v50 = v50 + 1;
            v49 = v50 << 1;
        } while (*(uint16_u *)(g_141b75d3c + v49) != 0);
        v52 = (void *)this->f0x18_64;
        VCALL(v52, 1)(v52, local_c48, v51) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8ef0 == 0) {
        return;
    }
    v53 = (void *)this->f0x18_64;
    VCALL(v53, 21)(v53) /* likely */;
    return;
}
