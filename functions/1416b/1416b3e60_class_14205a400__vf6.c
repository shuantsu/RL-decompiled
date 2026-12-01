/* class_14205a400::vf6 @ 0x1416b3e60
 * name: class_14205a400::vf6 (vtable); C name class_14205a400__vf6
 * 1288 bytes, 51 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b3e70 __chkstk
 *   0x1416b3ebc sub_1413741b0
 *   0x1416b3ee2 RegOpenKeyExW (import)
 *   0x1416b3eff (indirect)
 *   0x1416b3f45 (indirect)
 *   0x1416b3f56 __security_check_cookie
 *   0x1416b3fa8 RegQueryInfoKeyW (import)
 *   0x1416b4029 RegEnumKeyExA (import)
 *   0x1416b4042 (indirect)
 *   0x1416b4059 sub_1416b5040
 *   0x1416b407a RegOpenKeyExA (import)
 *   0x1416b4093 (indirect)
 *   0x1416b40c4 RegQueryValueExW (import)
 *   0x1416b40dd memset (import)
 *   0x1416b4112 RegQueryValueExW (import)
 *   0x1416b413e sub_141374040
 *   0x1416b414e sub_1413747f0
 *   0x1416b4166 (indirect)
 *   0x1416b4189 (indirect)
 *   0x1416b41ab (indirect)
 *   0x1416b41bd memset (import)
 *   0x1416b41c7 RegCloseKey (import)
 *   0x1416b41de sub_141397ea0
 *   0x1416b41f4 sub_141397ea0
 *   0x1416b4208 sub_1416b5040
 *   0x1416b423d (indirect)
 *   0x1416b4255 strcpy_s (import)
 *   0x1416b4281 (indirect)
 *   0x1416b4299 strcpy_s (import)
 *   0x1416b4301 sub_1413b0a30
 *   0x1416b435b RegCloseKey (import)
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205bfa0 u"SYSTEM\\CurrentControlSet\\Control\\Keyboard Layouts"
 *   0x14205c008 "GFxIME Error:Opening Registry Key failed "
 *   0x14205c038 "GFxIME Error:Retrieving subkey information failed "
 *   0x14205c070 "GFxIME Error:Enumerating Registry Subkeys Failed "
 *   0x14205c0a4 "%x"
 *   0x14205c0a8 "GFxIME Error:Opening Registry subkey Failed "
 *   0x14205c0d8 u"Layout Text"
 *   0x14205c0f0 u"IME File"
 *   0x14205c108 "GFxIME Error:Obtaining IME Filename failed for "
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a400 (slot 6, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 6 of 0x14205a400 vtable_14205a400 [code]
 *   slot 6 of 0x14205a5d0 vtable_14205a5d0 [code]
 *   slot 6 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i8@rax class_14205a400__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_64, f0x168_64, f0x180_32, f0x180_64 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1416b3e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b3e60_32) == 8, "");

// 0x1416b3e60 class_14205a400__vf6 (1288 bytes)
// likely: the result (heuristic)
int8_t class_14205a400__vf6(struct class_14205a400 *this, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v6, v9, v20, v22, v23, v24, v26, v27, v28, v29, v31, v32, v33, v34, v39, v41;
    uint8_t v3;
    uint32_t v5, v7, v8, v10, v14, v18, v30, v37, v44;
    struct s_1416b3e60_32 *v11;
    void *v12, *v13, *v15, *v16, *v17, *v19, *v21, *v25, *v35, *v36, *v38, *v40, *v42, *v43, *v45;
    uint32_t local_2498;
    uint32_t local_2494;
    uint64_t local_2490;
    uint32_t local_2488;
    uint64_t local_2480;
    uint8_t local_2478[16];
    uint8_t local_2468[8];
    uint8_t local_2460[8];
    uint64_t local_2458;
    uint64_t local_2450;
    uint64_t local_2448;
    uint8_t local_2438[1024];
    uint8_t local_2038[2048];
    uint8_t local_1838[2048];
    uint8_t local_1038[2048];
    uint8_t local_838[2048];

    __chkstk();
    local_2494 = 0;
    sub_1413741b0(&local_2448);
    v1 = RegOpenKeyExW(0xffffffff80000002, u"SYSTEM\\CurrentControlSet\\Control\\Keyboard Layouts", 0, 0x20019, &local_2490) /* likely */;
    if ((uint32_t)v1 == 0) {
        v2 = local_2490;
        if (v2 == 0) {
            v3 = 1;
        } else {
            v4 = RegQueryInfoKeyW(v2, 0, 0, 0, &local_2494, 0, 0, 0, 0, 0, 0, local_2460) /* likely */;
            if ((uint32_t)v4 == 0) {
                if (local_2494 != 0) {
                    v5 = 0;
                    do {
                        v6 = local_2490;
                        local_2488 = 1024;
                        local_2498 = 1024;
                        v7 = (uint32_t)RegEnumKeyExA(v6, v5, local_2438, &local_2488, 0, 0, 0, local_2460) /* likely */;
                        if (v7 == 0) {
                            sub_1416b5040(local_2438, "%x", (void *)this + 384) /* likely */;
                            v8 = (uint32_t)RegOpenKeyExA(local_2490, local_2438, 0, 1, &local_2480) /* likely */;
                            if (v8 == 0) {
                                if ((uint32_t)RegQueryValueExW(local_2480, u"Layout Text", 0, 0, local_2038, &local_2498) /* likely */ != 0) {
                                    memset(local_2038, 0, 2048) /* likely */;
                                }
                                v9 = local_2480;
                                local_2498 = 1024;
                                v10 = (uint32_t)RegQueryValueExW(v9, u"IME File", 0, 0, local_1838, &local_2498) /* likely */;
                                if (v10 != 0) {
                                    if ((this->f0x180_32 & 0xe000000) == 0xe000000) {
                                        v11 = (struct s_1416b3e60_32 *)sub_1413747f0(sub_141374040(&local_2450, "GFxIME Error:Obtaining IME Filename failed for "), &local_2458, local_2438);
                                        this->vt->vf15(this, v10, (v11->f0x0_64 & 0xfffffffffffffffc) + 12) /* likely */;
                                        v12 = (void *)(local_2458 & 0xfffffffffffffffc);
                                        v13 = v12 + 8;
                                        v14 = *(uint32_u *)v13;
                                        *(uint32_u *)v13 = v14 - 1;
                                        if (v14 == 1) {
                                            v15 = *(ptr_u *)&g_14251f348;
                                            VCALL(v15, 12)(v15, v12) /* likely */;
                                        }
                                        v16 = (void *)(local_2450 & 0xfffffffffffffffc);
                                        v17 = v16 + 8;
                                        v18 = *(uint32_u *)v17;
                                        *(uint32_u *)v17 = v18 - 1;
                                        if (v18 == 1) {
                                            v19 = *(ptr_u *)&g_14251f348;
                                            VCALL(v19, 12)(v19, v16) /* likely */;
                                        }
                                    }
                                    memset(local_1838, 0, 2048) /* likely */;
                                }
                                RegCloseKey(local_2480) /* likely */;
                                sub_141397ea0(local_1038, local_2038, 0xffffffffffffffff);
                                sub_141397ea0(local_838, local_1838, 0xffffffffffffffff);
                                sub_1416b5040(local_2438, "%x", local_2468) /* likely */;
                                v20 = 0xffffffffffffffff;
                                for (;;) {
                                    if (*(uint8_t *)(local_1038 + v20 + 1) != 0) {
                                        v20 = v20 + 1;
                                    } else {
                                        break;
                                    }
                                }
                                v21 = *(ptr_u *)&g_14251f348;
                                v22 = (uint32_t)(v20 + 2);
                                v23 = VCALL(v21, 10)(v21, v22, 0) /* likely */;
                                *(uint64_u *)&local_2478[8] = v23;
                                if (v23 != 0) {
                                    strcpy_s(v23, v22, local_1038) /* likely */;
                                }
                                v24 = 0xffffffffffffffff;
                                for (;;) {
                                    if (*(uint8_t *)(local_838 + v24 + 1) != 0) {
                                        v24 = v24 + 1;
                                    } else {
                                        break;
                                    }
                                }
                                v25 = *(ptr_u *)&g_14251f348;
                                v26 = (uint32_t)(v24 + 2);
                                v27 = VCALL(v25, 10)(v25, v26, 0) /* likely */;
                                *(uint64_u *)local_2478 = v27;
                                if (v27 != 0) {
                                    strcpy_s(v27, v26, local_838) /* likely */;
                                }
                                if (a3 == 0) {
                                    *(uint32_u *)&local_2468[4] = 0;
                                } else {
                                    v28 = this->f0x180_64;
                                    v29 = 0;
                                    while (*(uint64_u *)(a2 + (v29 << 3)) != v28) {
                                        v30 = (uint32_t)v29 + 1;
                                        if (v30 >= a3) {
                                            *(uint32_u *)&local_2468[4] = 0;
                                            goto L_1416b42bd;
                                        }
                                        v29 = v30;
                                    }
                                    *(uint32_u *)&local_2468[4] = 1;
                                }
                            L_1416b42bd:
                                v31 = this->f0x160_64;
                                v32 = v31 + 1;
                                if (v32 >= this->f0x160_64) {
                                    if (v32 > this->f0x168_64) {
                                        v33 = (v32 >> 2) + v32;
                                        sub_1413b0a30((void *)this + 344, __noarg, v33);
                                    }
                                } else if (v32 < this->f0x168_64 >> 1) {
                                    v34 = v32;
                                    sub_1413b0a30((void *)this + 344, __noarg, v34);
                                }
                                v35 = (void *)this->f0x158_64;
                                this->f0x160_64 = v32;
                                v36 = v35 + v31 * 24;
                                if (v36 != NULL) {
                                    *(uint128_u *)v36 = *(uint128_u *)local_2478;
                                    *(uint64_u *)(v36 + 16) = *(uint64_u *)local_2468;
                                }
                            } else {
                                this->vt->vf15(this, v8, "GFxIME Error:Opening Registry subkey Failed ") /* likely */;
                            }
                        } else {
                            this->vt->vf15(this, v7, "GFxIME Error:Enumerating Registry Subkeys Failed ") /* likely */;
                        }
                        v37 = v5 + 1;
                        v5 = v37;
                    } while (v5 < local_2494);
                }
                RegCloseKey(local_2490) /* likely */;
                v3 = 0;
            } else {
                v38 = (void *)(uint64_t)this->vt;
                v39 = (uint64_t)"GFxIME Error:Retrieving subkey information failed ";
                ((fn_t)*(uint64_u *)(v38 + 120))(this, (uint32_t)v4, v39, v38) /* likely */;
                v3 = 1;
            }
        }
    } else {
        v40 = (void *)(uint64_t)this->vt;
        v41 = (uint64_t)"GFxIME Error:Opening Registry Key failed ";
        ((fn_t)*(uint64_u *)(v40 + 120))(this, (uint32_t)v1, v41, v40) /* likely */;
        v3 = 1;
    }
    v42 = (void *)(local_2448 & 0xfffffffffffffffc);
    v43 = v42 + 8;
    v44 = *(uint32_u *)v43;
    *(uint32_u *)v43 = v44 - 1;
    if (v44 == 1) {
        v45 = *(ptr_u *)&g_14251f348;
        VCALL(v45, 12)(v45, v42) /* likely */;
    }
    return v3;
}
