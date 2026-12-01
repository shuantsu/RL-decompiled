/* sub_140db95b0 @ 0x140db95b0
 * 2728 bytes, 105 blocks, 635 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5780
 * calls:
 *   0x140db9603 sub_140547b70
 *   0x140db962c (indirect)
 *   0x140db9655 sub_140dae350
 *   0x140db9695 sub_140324c10
 *   0x140db96e9 sub_140324c10
 *   0x140db9746 sub_140324c10
 *   0x140db979c sub_140324c10
 *   0x140db97fb sub_140324c10
 *   0x140db984f sub_140324c10
 *   0x140db98a2 sub_140324c10
 *   0x140db98e7 sub_140324c10
 *   0x140db998d sub_140398300
 *   0x140db99c6 sub_1403963c0
 *   0x140db99de sub_140324820
 *   0x140db99f0 sub_140324820
 *   0x140db9a2d (indirect)
 *   0x140db9a54 (indirect)
 *   0x140db9a69 _wcsicmp (import)
 *   0x140db9a98 (indirect)
 *   0x140db9aa6 (indirect)
 *   0x140db9acd (indirect)
 *   0x140db9b37 D3D11CreateDevice (import)
 *   0x140db9b7c (indirect)
 *   0x140db9b90 sub_14054f0e0
 *   0x140db9ba6 (indirect)
 *   0x140db9bb2 sub_14054f0e0
 *   0x140db9bc6 (indirect)
 *   0x140db9bdc (indirect)
 *   0x140db9bf2 wcslen (import)
 *   0x140db9c1e sub_140324c10
 *   0x140db9c3b memcpy (import)
 *   0x140db9c6e sub_140324c10
 *   0x140db9c9d memcpy (import)
 *   0x140db9ce1 sub_140398300
 *   0x140db9d14 sub_140324c10
 *   0x140db9d5c sub_140324c10
 *   0x140db9da1 sub_140324c10
 *   0x140db9ddf sub_140324c10
 *   0x140db9e02 memcpy (import)
 *   0x140db9e37 sub_140398300
 *   0x140db9e4f sub_140324820
 *   0x140db9e90 sub_140324820
 *   0x140db9eab (indirect)
 *   0x140db9efd sub_140398300
 *   0x140db9f39 sub_140398300
 *   0x140db9f51 sub_140324820
 *   0x140db9f92 sub_140324820
 *   0x140db9fa0 sub_140324820
 *   0x140db9fbe sub_14015cc00
 *   0x140db9fe3 sub_1403963c0
 *   0x140db9feb sub_140dc1500
 *   0x140dba011 (indirect)
 *   0x140dba01b (indirect)
 *   0x140dba023 sub_140548690
 *   0x140dba032 __security_check_cookie
 * structure: 49 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 23 loads from read-only memory folded
 * strings:
 *   0x141e3b0c0 u"%u.%u.%u.%u"
 *   0x141e3b0d8 u"AMD"
 *   0x141e3b0e0 u"NVIDIA Corporation"
 *   0x141e3b108 u"Intel Corporation"
 *   0x141e3b130 u"Microsoft"
 *   0x141e3b148 u"Other %u"
 *   0x141e3b160 u"DEVICE_HUNG"
 *   0x141e3b178 u"DEVICE_REMOVED"
 *   0x141e3b198 u"DEVICE_RESET"
 *   0x141e3b1b8 u"DRIVER_INTERNAL_ERROR"
 *   0x141e3b1e8 u"INVALID_CALL"
 *   0x141e3b208 u"S_OK"
 *   0x141e3b218 u"Unknown"
 *   0x141e3b228 u"%s (0x%08X)"
 *   0x141e3b520 u"The Direct3D 11 device that was being used has been removed ..."
 *   0x141e3b628 u"NVIDIA PerfHUD"
 *   (4 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e3fb00 g_141e3fb00 arg
 *   0x1422c2084 g_1422c2084 write 4
 *   0x1422c20b8 g_1422c20b8 write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f69b0 g_1424f69b0 write 4
 *   0x1424f69d8 g_1424f69d8 write 4
 *   0x1425103d0 g_1425103d0 read|write 1
 *   0x1425103d4 g_1425103d4 read|write 4
 *   0x1425103e8 g_1425103e8 write 4
 *   0x142510440 g_142510440 read|write 8
 *   0x142510448 g_142510448 read|write 4
 *   0x14251044c g_14251044c write 4
 *   0x1425104e0 g_1425104e0 read|write 8
 *   0x1425104e8 g_1425104e8 write 4
 *   (4 more)
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140db95b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xa8_64, f0xc8_32 */

struct s_140db95b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db95b0_32) == 38, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140db95b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140db95b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db95b0_33) == 16, "");

struct s_140db95b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140db95b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db95b0_34) == 16, "");

// 0x140db95b0 sub_140db95b0 (2728 bytes)
// likely: that there is no result (heuristic)
void sub_140db95b0(struct class_141e3f268 *this)
{
    uint32_t v1, v3, v5, v7, v13, v35, v38, v39, v54, v61, v63, v64, v67;
    void *v2, *v11, *v12, *v14, *v16, *v18, *v19, *v20, *v23, *v25, *v27, *v68;
    uint8_t v4, v22;
    struct s_140db95b0_32 *v6, *v8;
    uint64_t v9, v10, v15, v17, v21, v28, v30, v31, v32, v33, v36, v40, v41, v42, v44, v45, v46, v48,
        v49, v50, v52, v53, v55, v56, v57, v58, v59, v60, v62, v65, v66;
    struct s_140db95b0_33 *v24;
    struct s_140db95b0_34 *v26;
    bool v29;
    int32_t v34, v37, v43, v47, v51;
    uint32_t local_328;
    uint64_t local_320;
    uint8_t local_318[8];
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint8_t local_2e8[8];
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint16_t local_2b8;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint64_t local_1a8;
    uint64_t local_198;
    uint32_t local_188;
    uint32_t local_180;
    uint8_t local_168[304];

    *(uint32_u *)local_2e8 = 0;
    local_328 = 0;
    sub_140547b70(local_2c8, 1);
    if (this->f0xc8_32 == 0) {
        v1 = 0;
    } else {
        this->f0xc8_32 = 0;
        v2 = (void *)this->f0xa0_64;
        if (v2 == NULL) {
            v3 = 0x80004005;
        } else {
            v3 = (uint32_t)VCALL(v2, 39)(v2) /* likely */;
        }
        *(uint32_u *)&g_1425103e8 = v3;
        v4 = *(uint8_t *)&g_1425103d0;
        v5 = *(uint32_u *)&g_1425103d4;
        sub_140dae350(this);
        if (v4 > 6) {
            local_310 = 0;
            local_308 = 8;
            local_304 = 8;
            v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 16, 8) /* likely */;
            local_310 = (uint64_t)v6;
            v6->f0x0_64 = 0x6e006b006e0055;
            *(uint64_u *)((void *)v6 + 8) = 0x6e0077006f;
            v7 = 8;
            v8 = v6;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                local_310 = 0;
                local_308 = 5;
                local_304 = 5;
                v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 10, 8) /* likely */;
                local_310 = (uint64_t)v6;
                v6->f0x0_64 = 0x65006e006f004e;
                v6->f0x8_16 = 0;
                v7 = 5;
                v8 = v6;
                break;
            case 1:
                local_310 = 0;
                local_308 = 14;
                local_304 = 14;
                v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 28, 8) /* likely */;
                local_310 = (uint64_t)v6;
                v6->f0x0_64 = 0x73006500720050;
                *(uint64_u *)((void *)v6 + 8) = 0x520074006e0065;
                v6->f0x10_64 = 0x6c007500730065;
                v6->f0x18_32 = 116;
                v7 = 14;
                v8 = v6;
                break;
            case 2:
                local_310 = 0;
                local_308 = 19;
                local_304 = 19;
                v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 38, 8) /* likely */;
                local_310 = (uint64_t)v6;
                v6->f0x0_64 = 0x46007400650047;
                *(uint64_u *)((void *)v6 + 8) = 0x73006c006c0075;
                v6->f0x10_64 = 0x65006500720063;
                *(uint64_u *)((void *)v6 + 24) = 0x6100740053006e;
                v6->f0x20_32 = 0x650074;
                v6->f0x24_16 = 0;
                v7 = 19;
                v8 = v6;
                break;
            case 3:
                local_310 = 0;
                local_308 = 13;
                local_304 = 13;
                v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 26, 8) /* likely */;
                local_310 = (uint64_t)v6;
                v6->f0x0_64 = 0x51007400650047;
                *(uint64_u *)((void *)v6 + 8) = 0x79007200650075;
                v6->f0x10_64 = 0x61007400610044;
                v6->f0x18_16 = 0;
                v7 = 13;
                v8 = v6;
                break;
            case 4:
                local_310 = 0;
                local_308 = 15;
                local_304 = 15;
                v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 30, 8) /* likely */;
                local_310 = (uint64_t)v6;
                v6->f0x0_64 = 0x65007300650052;
                *(uint64_u *)((void *)v6 + 8) = 0x61007700530074;
                v6->f0x10_64 = 0x61006800430070;
                v6->f0x18_32 = 0x6e0069;
                v6->f0x1c_16 = 0;
                v7 = 15;
                v8 = v6;
                break;
            case 5:
                local_310 = 0;
                local_308 = 14;
                local_304 = 14;
                v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 28, 8) /* likely */;
                local_310 = (uint64_t)v6;
                v6->f0x0_64 = 0x69007300650052;
                *(uint64_u *)((void *)v6 + 8) = 0x7500420065007a;
                v6->f0x10_64 = 0x72006500660066;
                v6->f0x18_32 = 115;
                v7 = 14;
                v8 = v6;
                break;
            case 6:
                local_310 = 0;
                local_308 = 13;
                local_304 = 13;
                v6 = (struct s_140db95b0_32 *)sub_140324c10(0, 26, 8) /* likely */;
                local_310 = (uint64_t)v6;
                v6->f0x0_64 = 0x69007600650044;
                *(uint64_u *)((void *)v6 + 8) = 0x72004300650063;
                v6->f0x10_64 = 0x65007400610065;
                v6->f0x18_16 = 0;
                v7 = 13;
                v8 = v6;
                break;
            default:
                __unreachable();
            }
        }
        local_328 = 2048;
        if ((int32_t)v3 > -2005270521) {
            if (v3 == 0x887a0020) {
                v9 = (uint64_t)u"DRIVER_INTERNAL_ERROR";
            } else if (v3 == 0) {
                v9 = (uint64_t)u"S_OK";
            } else {
                v9 = (uint64_t)u"Unknown";
            }
        } else if (v3 == 0x887a0007) {
            v9 = (uint64_t)u"DEVICE_RESET";
        } else if (v3 == 0x887a0001) {
            v9 = (uint64_t)u"INVALID_CALL";
        } else if (v3 == 0x887a0005) {
            v9 = (uint64_t)u"DEVICE_REMOVED";
        } else if (v3 != 0x887a0006) {
            v9 = (uint64_t)u"Unknown";
        } else {
            v9 = (uint64_t)u"DEVICE_HUNG";
        }
        sub_140398300(&local_320, u"%s (0x%08X)", v9, v3) /* likely */;
        *(uint32_u *)local_2e8 = 3584;
        local_328 = 3584;
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"The Direct3D 11 device that was being used has been removed (reason %s, first seen at %s, sites 0x%08X).  Please restart the game.", *(uint32_u *)local_318 != 0 ? local_320 : (uint64_t)&g_141a682c0, v7 != 0 ? (uint64_t)v6 : (uint64_t)&g_141a682c0, v5) /* likely */;
        *(uint64_u *)local_318 = 0;
        v10 = local_320;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_320 = 0;
        }
        if (v8 == NULL) {
            v1 = 3584;
        } else {
            sub_140324820(v8) /* likely */;
            v1 = 3584;
        }
    }
    if (this->f0xa0_64 != 0) {
        sub_140548690(local_2c8);
        return;
    }
    local_310 = 0;
    local_300 = 0;
    v11 = (void *)this->f0x98_64;
    v12 = *(ptr_u *)v11;
    local_300 = 0;
    if ((uint32_t)VTCALL(v12, 7)(v11, 0, &local_300) /* likely */ == 0x887a0002) {
        v13 = 0;
        v14 = NULL;
    } else {
        v15 = 0;
        v14 = NULL;
        v13 = 0;
        do {
            v16 = (void *)local_300;
            if (v16 == NULL) goto continue_b46;
            if ((int32_t)VCALL(v16, 8)(v16, local_168) /* likely */ < 0) goto continue_b46;
            v17 = _wcsicmp(local_168, u"NVIDIA PerfHUD") /* likely */;
            if ((uint32_t)v15 == 0 || (uint32_t)v17 == 0) {
                v18 = (void *)local_300;
                if (v14 != v18) {
                    local_310 = (uint64_t)v18;
                    if (v18 != NULL) {
                        VCALL(v18, 1)(v18) /* likely */;
                    }
                    if (v14 == NULL) {
                        v14 = v18;
                    } else {
                        VCALL(v14, 2)(v14) /* likely */;
                        v14 = v18;
                    }
                }
                v13 = (uint32_t)v17 == 0 ? 2 : v13;
            }
        continue_b46:
            v15 = (uint32_t)v15 + 1;
            v19 = (void *)this->f0x98_64;
            v20 = *(ptr_u *)v19;
            local_300 = 0;
        } while ((uint32_t)VTCALL(v20, 7)(v19, v15, &local_300) /* likely */ != 0x887a0002);
        v1 = *(uint32_u *)local_2e8;
    }
    local_2dc = 0xb000;
    this->f0xa8_64 = 0;
    this->f0xa0_64 = 0;
    v21 = D3D11CreateDevice(v14, v13, 0, 129, (void *)this + 224, 1, 7, (void *)this + 160, &local_2dc, (void *)this + 168) /* likely */;
    if ((uint32_t)(v21 + 0x7785fffb) < 3 || (uint32_t)v21 == 0x887a0020) {
        *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 0x40;
        v22 = *(uint8_t *)&g_1425103d0;
        *(uint8_t *)&g_1425103d0 = v22 == 0 ? 6 : v22;
    }
    local_2e0 = 0;
    v23 = (void *)this->f0xa0_64;
    VCALL(v23, 29)(v23, 61, &local_2e0) /* likely */;
    *(uint32_u *)&g_1422c2084 = local_2e0 & 0x4000;
    v24 = *(ptr_u *)sub_14054f0e0();
    while (v24 != NULL) {
        v25 = (void *)v24->f0x0_64;
        VCALL(v25, 2)(v25) /* likely */;
        v24 = (struct s_140db95b0_33 *)v24->f0x8_64;
    }
    v26 = *(ptr_u *)sub_14054f0e0();
    while (v26 != NULL) {
        v27 = (void *)v26->f0x0_64;
        VCALL(v27, 4)(v27) /* likely */;
        v26 = (struct s_140db95b0_34 *)v26->f0x8_64;
    }
    if ((int32_t)VCALL(v14, 8)(v14, &local_2b8) /* likely */ >= 0) {
        if (local_2b8 == 0) {
            v28 = 0;
        } else {
            v28 = (uint32_t)(wcslen(&local_2b8) /* likely */ + 1);
        }
        local_2d8 = 0;
        local_2d0 = v28;
        local_2cc = v28;
        v29 = (int32_t)v28 < 1;
        if (v29) {
            v30 = 0;
            v31 = 0;
        } else {
            v30 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
            local_2d8 = v30;
            v31 = v30;
        }
        if ((uint32_t)v28 != 0) {
            memcpy(v30, &local_2b8, (int64_t)(int32_t)v28 << 1) /* likely */;
        }
        *(uint32_u *)&g_14251044c = v28;
        *(uint32_u *)&g_142510448 = v28;
        v32 = *(uint64_u *)&g_142510440;
        if (v32 != 0 || !v29) {
            v33 = sub_140324c10(v32, (uint32_t)(v28 << 1), 8) /* likely */;
            *(uint64_u *)&g_142510440 = v33;
            v34 = *(uint32_u *)&g_142510448;
        } else {
            v34 = v28;
            v33 = 0;
        }
        if (v34 != 0) {
            memcpy(v33, (uint32_t)v28 != 0 ? v31 : (uint64_t)&g_141a682c0, (int64_t)v34 << 1) /* likely */;
        }
        v35 = local_1b8;
        if (v35 == 4098) {
            local_320 = 0;
            *(uint32_u *)local_318 = 4;
            *(uint32_u *)&local_318[4] = 4;
            v36 = sub_140324c10(0, 8, 8) /* likely */;
            local_320 = v36;
            v37 = *(uint32_u *)local_318;
            if (v37 == 0) {
                v38 = v37;
                v39 = v1 | 0x10;
            } else {
                v40 = v37;
                v41 = (uint64_t)u"AMD";
                memcpy(v36, v41, v40 << 1) /* likely */;
                v38 = *(uint32_u *)local_318;
                v39 = v1 | 0x10;
            }
        } else if (v35 == 4318) {
            local_320 = 0;
            *(uint32_u *)local_318 = 19;
            *(uint32_u *)&local_318[4] = 19;
            v42 = sub_140324c10(0, 38, 8) /* likely */;
            local_320 = v42;
            v43 = *(uint32_u *)local_318;
            if (v43 == 0) {
                v38 = v43;
                v39 = v1 | 0x10;
            } else {
                v44 = v43;
                v45 = (uint64_t)u"NVIDIA Corporation";
                memcpy(v42, v45, v44 << 1) /* likely */;
                v38 = *(uint32_u *)local_318;
                v39 = v1 | 0x10;
            }
        } else if (v35 == 5140) {
            local_320 = 0;
            *(uint32_u *)local_318 = 10;
            *(uint32_u *)&local_318[4] = 10;
            v46 = sub_140324c10(0, 20, 8) /* likely */;
            local_320 = v46;
            v47 = *(uint32_u *)local_318;
            if (v47 == 0) {
                v38 = v47;
                v39 = v1 | 0x10;
            } else {
                v48 = v47;
                v49 = (uint64_t)u"Microsoft";
                memcpy(v46, v49, v48 << 1) /* likely */;
                v38 = *(uint32_u *)local_318;
                v39 = v1 | 0x10;
            }
        } else if (v35 == 0x8086) {
            local_320 = 0;
            *(uint32_u *)local_318 = 18;
            *(uint32_u *)&local_318[4] = 18;
            v50 = sub_140324c10(0, 36, 8) /* likely */;
            local_320 = v50;
            v51 = *(uint32_u *)local_318;
            if (v51 == 0) {
                v38 = v51;
                v39 = v1 | 0x10;
            } else {
                v52 = v51;
                v53 = (uint64_t)u"Intel Corporation";
                memcpy(v50, v53, v52 << 1) /* likely */;
                v38 = *(uint32_u *)local_318;
                v39 = v1 | 0x10;
            }
        } else {
            sub_140398300(&local_320, u"Other %u", v35) /* likely */;
            v38 = *(uint32_u *)local_318;
            v39 = v1 | 0x30;
        }
        sub_140398300(&local_2f8, u"%s | Vendor: %s | Device ID: 0x%X", (uint32_t)v28 != 0 ? v31 : (uint64_t)&g_141a682c0, v38 != 0 ? local_320 : (uint64_t)&g_141a682c0, local_1b4) /* likely */;
        v54 = v39 | 8;
        local_328 = v54;
        v55 = *(uint64_u *)&g_1425104e0;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
        }
        *(uint64_u *)&g_1425104e0 = local_2f8;
        local_2f8 = 0;
        *(uint32_u *)&g_1425104e8 = *(uint32_u *)local_2f0;
        *(uint32_u *)&g_1425104ec = *(uint32_u *)&local_2f0[4];
        *(uint64_u *)local_2f0 = 0;
        *(uint64_u *)local_318 = 0;
        v56 = local_320;
        if (v56 != 0) {
            sub_140324820(v56) /* likely */;
        }
        *(uint64_u *)local_2e8 = 0;
        v57 = VCALL(v14, 9)(v14, &g_141e3fb00, local_2e8) /* likely */;
        v58 = local_198 >> 20;
        v59 = local_1a8 >> 20;
        if ((int32_t)v57 < 0) {
            v60 = (uint64_t)u"N/A";
            v61 = v54;
        } else {
            v62 = *(uint64_u *)local_2e8;
            sub_140398300(&local_320, u"%u.%u.%u.%u", v62 >> 48, (uint16_t)(v62 >> 32), (uint16_t)(v62 >> 16), (uint16_t)v62) /* likely */;
            v63 = v39 | 0x18c;
            local_328 = v63;
            v60 = *(uint32_u *)local_318 != 0 ? local_320 : (uint64_t)&g_141a682c0;
            v61 = v63;
        }
        sub_140398300(&local_2f8, u"Driver Version: %s | Dedicated VRAM: %llu MB | Shared Memory: %llu MB", v60, v59, v58) /* likely */;
        v64 = v61 | 0x40;
        local_328 = v64;
        v65 = *(uint64_u *)&g_142510530;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
        }
        *(uint64_u *)&g_142510530 = local_2f8;
        local_2f8 = 0;
        *(uint32_u *)&g_142510538 = *(uint32_u *)local_2f0;
        *(uint32_u *)&g_14251053c = *(uint32_u *)&local_2f0[4];
        *(uint64_u *)local_2f0 = 0;
        if (((uint8_t)v64 & 4) != 0) {
            *(uint64_u *)local_318 = 0;
            v66 = local_320;
            if (v66 != 0) {
                sub_140324820(v66) /* likely */;
            }
        }
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
    }
    local_188 = 0x1001c;
    if ((uint32_t)sub_14015cc00(this->f0xa0_64) /* likely */ == 0) {
        v67 = local_180;
        *(uint32_u *)&g_1422c20b8 = v67;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Detected %u GPUs for rendering", v67) /* likely */;
    }
    sub_140dc1500(this);
    *(uint32_u *)&g_1424f69d8 = 1;
    *(uint32_u *)&g_1424f69b0 = 1;
    v68 = (void *)local_300;
    if (v68 != NULL) {
        VCALL(v68, 2)(v68) /* likely */;
    }
    VCALL(v14, 2)(v14) /* likely */;
    sub_140548690(local_2c8);
    return;
}
