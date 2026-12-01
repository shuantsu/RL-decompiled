/* sub_1406b7020 @ 0x1406b7020
 * 2491 bytes, 117 blocks, 613 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b705c (indirect)
 *   0x1406b7070 sub_1403bab80
 *   0x1406b7097 (indirect)
 *   0x1406b70b7 (indirect)
 *   0x1406b70d4 sub_14091bf70
 *   0x1406b70f7 (indirect)
 *   0x1406b7112 (indirect)
 *   0x1406b712a class_141bfe168::vf0
 *   0x1406b714a (indirect)
 *   0x1406b715f sub_14030edc0
 *   0x1406b7173 sub_140bc3cb0
 *   0x1406b718e sub_1403973a0
 *   0x1406b71a5 sub_1403973a0
 *   0x1406b71b2 _wtoi (import)
 *   0x1406b71d9 sub_1403963c0
 *   0x1406b71ea sub_1403973a0
 *   0x1406b720b wcslen (import)
 *   0x1406b7231 sub_140324c10
 *   0x1406b724d memcpy (import)
 *   0x1406b7276 sub_1402d7bd0
 *   0x1406b729d sub_140324c10
 *   0x1406b72d3 sub_1403973a0
 *   0x1406b72ef (indirect)
 *   0x1406b7303 (indirect)
 *   0x1406b7319 sub_1403973a0
 *   0x1406b7334 sub_1403973a0
 *   0x1406b734f sub_1403973a0
 *   0x1406b736a sub_1403973a0
 *   0x1406b7384 sub_140942d80
 *   0x1406b73b1 sub_1403963c0
 *   0x1406b73cc sub_1403963c0
 *   0x1406b73df sub_1403963c0
 *   0x1406b73fa sub_1403963c0
 *   0x1406b740d sub_1403963c0
 *   0x1406b7441 sub_1403963c0
 *   0x1406b7468 sub_1403963c0
 *   0x1406b7478 sub_140959a90
 *   0x1406b7494 sub_1403963c0
 *   0x1406b74a7 sub_140324820
 *   0x1406b74b6 sub_1403963c0
 *   0x1406b74c0 sub_1404397c0
 *   0x1406b74d8 sub_1403973a0
 *   0x1406b7503 sub_1402d7bd0
 *   0x1406b752a sub_140324c10
 *   0x1406b754e sub_1402d3210
 *   0x1406b7566 sub_1403973a0
 *   0x1406b7578 sub_1405563a0
 *   0x1406b758d sub_140555a60
 *   0x1406b75b6 sub_1403963c0
 *   0x1406b75ce sub_1403973a0
 *   0x1406b75d7 sub_14054d3e0
 *   0x1406b760c sub_1403963c0
 *   0x1406b7624 sub_1403973a0
 *   0x1406b7647 sub_1403973a0
 *   0x1406b7669 sub_1403973a0
 *   0x1406b768b sub_1403973a0
 *   0x1406b76a2 Sleep (import)
 *   0x1406b76bc sub_1403973a0
 *   0x1406b76e6 sub_1403973a0
 *   0x1406b773a sub_1403973a0
 *   0x1406b775c sub_1403973a0
 *   0x1406b777e sub_1403973a0
 *   0x1406b77b4 (indirect)
 *   0x1406b77cd sub_1403973a0
 *   0x1406b77e5 sub_140397c00
 *   0x1406b780d _wtoi (import)
 *   0x1406b785a sub_1403963c0
 *   0x1406b786b sub_1403963c0
 *   0x1406b787e sub_140324820
 *   0x1406b789a (indirect)
 *   0x1406b78b3 sub_1403973a0
 *   0x1406b78d6 sub_14094d1d0
 *   0x1406b798b sub_1403973a0
 *   0x1406b79a3 sub_1406b8000
 *   0x1406b79c2 sub_1403963c0
 * structure: 67 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c635d0 u"SpinSleep"
 *   0x141c63618 u"TRUE"
 *   0x141c63650 u"GSpinSleep = %d"
 *   0x141c63698 u"DEFER"
 *   0x141c636a8 u"SHOWLOG"
 *   0x141c636b8 u"PerfMem_Memory"
 *   0x141c636d8 u"GAMEVER"
 *   0x141c636e8 u"GAMEVERSION"
 *   0x141c63700 u"GEngineVersion: %d, GPsyonixBuildID: %s"
 *   0x141c63750 u"CRACKURL"
 *   0x141c637e0 u"     Protocol: %s"
 *   0x141c63840 u"         Host: %s"
 *   0x141c638a0 u"         Port: %i"
 *   0x141c63900 u"          Map: %s"
 *   0x141c63960 u"   NumOptions: %i"
 *   0x141c639c0 u"     Option %i: %s"
 *   (26 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1422c3f24 g_1422c3f24 read|write 4
 *   0x1422c42b4 g_1422c42b4 write 8
 *   0x1422c42c0 g_1422c42c0 write 4
 *   0x1423b0d90 g_1423b0d90 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1710 g_1423c1710 read 8
 *   0x1423c1774 g_1423c1774 read|write 4
 *   0x1423c17a4 g_1423c17a4 write 4
 *   0x1423c17ac g_1423c17ac read|write 4
 *   (19 more)
 * interface:
 *   signature: i32@rax sub_1406b7020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b7020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[1728];
    uint64_t f0x6f8_64; /* struct s_1406b7020_32 * */
    uint8_t _pad_0x700[24];
    uint64_t f0x718_64; /* pointer */
    uint32_t f0x720_32;
    uint32_t f0x724_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7020_0) == 1832, "");

struct class_141b69650; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1406b7020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7020_32) == 104, "");

struct s_14091bf70_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b7020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7020_33) == 12, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b7020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[668];
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[4];
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7020_34) == 696, "");

struct s_1406b7020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1406b7020_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7020_35) == 1912, "");

struct s_1406b7020_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7020_36) == 184, "");

// 0x1406b7020 sub_1406b7020 (2491 bytes)
// likely: the result (heuristic)
int32_t sub_1406b7020(struct s_1406b7020_0 *a1, uint64_t a2, struct s_140396360_0 *a3)
{
    struct class_141b69650 *v1;
    struct s_1406b7020_32 *v2;
    void *v3, *v5, *v6, *v7, *v9, *v19, *v20, *v35;
    struct s_14091bf70_0 *v4;
    uint32_t v8, v23, v36, v39, v43, v50;
    uint64_t v10, v11, v12, v17, v18, v21, v22, v24, v25, v28, v29, v34, v44, v49;
    int32_t v13, v14, v15, v16, v26, v30, v31, v32, v33, v40, v41, v42;
    struct s_1406b7020_33 *v27;
    bool v37;
    struct class_141c4b790 *v38;
    struct class_141e4bf40 *v45;
    struct s_1406b7020_34 *v46;
    uint128_t v47;
    struct s_1406b7020_36 *v48;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    local_b8 = a2;
    v1 = *(ptr_u *)&g_1423b0d98;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(&v1->f0x60_64, 0)((void *)v1 + 96, a2, a3) /* likely */ != 0) {
            return 1;
        }
        a2 = local_b8;
    }
    if ((uint32_t)sub_1403bab80(a2, a3) != 0) {
        return 1;
    }
    v2 = (struct s_1406b7020_32 *)a1->f0x6f8_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(&v2->f0x60_64, 0)((void *)v2 + 96, local_b8, a3) /* likely */ != 0) {
            return 1;
        }
    }
    v3 = *(ptr_u *)&g_1423c1710;
    if (v3 != NULL) {
        if ((uint32_t)VCALL(v3, 0)(v3, local_b8, a3) /* likely */ != 0) {
            return 1;
        }
    }
    v4 = *(ptr_u *)&g_1424ffaf8;
    if (v4 != NULL) {
        if ((uint32_t)sub_14091bf70(v4, local_b8) != 0) {
            return 1;
        }
    }
    v5 = *(ptr_u *)&g_1423b8e90;
    if (v5 != NULL) {
        if ((uint32_t)VCALL(v5, 0)(v5, local_b8, a3) /* likely */ != 0) {
            return 1;
        }
    }
    v6 = *(ptr_u *)&g_1422b14f0;
    if ((uint32_t)VCALL(v6, 0)(v6, local_b8, a3) /* likely */ != 0) {
        return 1;
    }
    if ((uint32_t)class_141bfe168__vf0((struct class_141bfe168 *)&g_1422c3e00, local_b8, a3) != 0) {
        return 1;
    }
    v7 = (void *)a1->f0x30_64;
    if (v7 != NULL) {
        if ((uint32_t)VCALL(v7, 79)(v7, local_b8, a3) /* likely */ != 0) {
            return 1;
        }
    }
    if ((uint32_t)sub_14030edc0(local_b8, a3) != 0) {
        return 1;
    }
    if ((uint32_t)sub_140bc3cb0(local_b8, a3) != 0) {
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"SpinSleep", 1) /* likely */ != 0) {
        if ((uint32_t)sub_1403973a0(&local_b8, u"TRUE", 1) /* likely */ != 0) {
            v8 = 1;
        } else if ((uint32_t)_wtoi(local_b8) /* likely */ != 0) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        *(uint32_u *)&g_1423c17a4 = v8;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"GSpinSleep = %d", v8) /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"DEFER", 1) /* likely */ != 0) {
        v9 = (void *)local_b8;
        if (v9 == NULL || *(uint16_u *)v9 == 0) {
            v10 = 0;
        } else {
            v10 = (uint32_t)(wcslen(v9) /* likely */ + 1);
        }
        *(uint64_u *)local_b0 = 0;
        *(uint32_u *)&local_b0[8] = v10;
        *(uint32_u *)&local_b0[12] = v10;
        if ((int32_t)v10 < 1) {
            v11 = 0;
            v12 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            *(uint64_u *)local_b0 = v11;
            v12 = v11;
        }
        if ((uint32_t)v10 != 0) {
            memcpy(v11, v9, (int64_t)(int32_t)v10 << 1) /* likely */;
        }
        v13 = a1->f0x720_32;
        v14 = v13 + 1;
        a1->f0x720_32 = v14;
        v15 = a1->f0x724_32;
        if (v14 > v15) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 16);
            a1->f0x724_32 = v16;
            v17 = a1->f0x718_64;
            if (v17 != 0 || v16 >= 1) {
                a1->f0x718_64 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
            }
        }
        v18 = ((int64_t)v13 << 4) + a1->f0x718_64;
        *(uint64_u *)v18 = v12;
        *(uint32_u *)(v18 + 8) = v10;
        *(uint32_u *)(v18 + 12) = v10;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"SHOWLOG", 1) /* likely */ != 0) {
        v19 = *(ptr_u *)&g_1423b0d90;
        if (v19 == NULL) {
            return 1;
        }
        v20 = *(ptr_u *)v19;
        v21 = VTCALL(v20, 5)(v19) /* likely */;
        ((fn_t)*(uint64_u *)(v20 + 32))(*(uint64_u *)&g_1423b0d90, (uint32_t)v21 == 0) /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"PerfMem_Memory", 1) /* likely */ != 0) {
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"GAMEVER", 1) /* likely */ != 0) {
        sub_1403963c0(a3, u"GEngineVersion: %d, GPsyonixBuildID: %s", *(uint32_u *)&g_1422b5160, *(uint64_u *)&GPsyonixBuildID) /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"GAMEVERSION", 1) /* likely */ != 0) {
        sub_1403963c0(a3, u"GEngineVersion: %d, GPsyonixBuildID: %s", *(uint32_u *)&g_1422b5160, *(uint64_u *)&GPsyonixBuildID) /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"CRACKURL", 1) /* likely */ != 0) {
        sub_140942d80(&local_98, 0, local_b8, 0);
        if (local_40 == 0) {
            sub_1403963c0(a3, u"BAD URL") /* likely */;
        } else {
            sub_1403963c0(a3, u"     Protocol: %s", local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            sub_1403963c0(a3, u"         Host: %s", local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
            sub_1403963c0(a3, u"         Port: %i", local_78) /* likely */;
            sub_1403963c0(a3, u"          Map: %s", local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0) /* likely */;
            sub_1403963c0(a3, u"   NumOptions: %i", local_58) /* likely */;
            if ((int32_t)local_58 >= 1) {
                v22 = 0;
                v23 = 0;
                do {
                    v24 = v22 + local_60;
                    if (*(uint32_u *)(v24 + 8) == 0) {
                        v25 = (uint64_t)&g_141a682c0;
                    } else {
                        v25 = *(uint64_u *)v24;
                    }
                    sub_1403963c0(a3, u"     Option %i: %s", v23, v25) /* likely */;
                    v26 = v23 + 1;
                    v22 = v22 + 16;
                    v23 = v26;
                } while ((int32_t)v23 < (int32_t)local_58);
            }
            sub_1403963c0(a3, u"       Portal: %s", local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0) /* likely */;
            v27 = (struct s_1406b7020_33 *)sub_140959a90(&local_98, local_b0, 0);
            if (v27->f0x8_32 == 0) {
                v28 = (uint64_t)&g_141a682c0;
            } else {
                v28 = v27->f0x0_64;
            }
            sub_1403963c0(a3, u"       String: '%s'", v28) /* likely */;
            *(uint64_u *)&local_b0[8] = 0;
            v29 = *(uint64_u *)local_b0;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
        }
        sub_1404397c0(&local_98);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"DEFER", 1) /* likely */ != 0) {
        v30 = a1->f0x720_32;
        v31 = v30 + 1;
        a1->f0x720_32 = v31;
        v32 = a1->f0x724_32;
        if (v31 > v32) {
            v33 = (uint32_t)sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 16);
            a1->f0x724_32 = v33;
            v34 = a1->f0x718_64;
            if (v34 != 0 || v33 >= 1) {
                a1->f0x718_64 = sub_140324c10(v34, (uint32_t)(v33 << 4), 8) /* likely */;
            }
        }
        v35 = (void *)(((int64_t)v30 << 4) + a1->f0x718_64);
        if (v35 == NULL) {
            return 1;
        }
        sub_1402d3210(v35, local_b8);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"ToggleRenderingThread", 1) /* likely */ != 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            *(uint32_u *)&g_1424f68a4 = 1;
            sub_140555a60();
            v36 = *(uint32_u *)&g_1424f68a4;
        } else {
            sub_1405563a0();
            *(uint32_u *)&g_1424f68a4 = 0;
            v36 = 0;
        }
        sub_1403963c0(a3, u"RenderThread is now in %s threaded mode.", v36 != 0 ? (uint64_t)u"multi" : (uint64_t)u"single") /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"TOGGLEOCCLUSION", 1) /* likely */ != 0) {
        sub_14054d3e0();
        v37 = *(uint32_u *)&g_142501fe0 == 0;
        *(uint32_u *)&g_142501fe0 = v37;
        sub_1403963c0(a3, u"Occlusion queries are now %s", v37 ? (uint64_t)u"disabled" : (uint64_t)u"enabled") /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&local_b8, u"STAT", 1) /* likely */ == 0) {
        v38 = *(ptr_u *)&g_1424fb470;
        if (v38 != NULL) {
            if ((uint32_t)v38->vt->vf10_Bytes(v38, local_b8, a3) /* likely */ != 0) {
                return 1;
            }
        }
        if ((uint32_t)sub_1403973a0(&local_b8, u"TexturePoolSize", 1) /* likely */ != 0) {
            sub_140397c00(local_b0, &local_b8, 0);
            v39 = *(uint32_u *)&local_b0[8];
            if ((int32_t)(v39 == 0 ? 0 : v39 - 1) < 1) {
                v40 = *(uint32_u *)&g_1424f43a4;
            } else {
                v41 = (uint32_t)_wtoi(v39 != 0 ? *(uint64_u *)local_b0 : (uint64_t)&g_141a682c0) /* likely */;
                v42 = v41 > -1 ? v41 : 0;
                if (v42 < 0) {
                    v40 = *(uint32_u *)&g_1424f43a4;
                } else {
                    v43 = v42 << 20;
                    *(uint32_u *)&g_1424f43a4 = v43;
                    v40 = v43;
                }
            }
            if (v40 < 1) {
                sub_1403963c0(a3, u"Texture pool size: UNLIMITED") /* likely */;
            } else {
                sub_1403963c0(a3, u"Texture pool size: %d MB", (uint32_t)(v40 / 1024 / 1024)) /* likely */;
            }
            *(uint64_u *)&local_b0[8] = 0;
            v44 = *(uint64_u *)local_b0;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
            }
            return 1;
        }
        v45 = *(ptr_u *)&g_1423c17e8;
        if ((uint32_t)v45->vt->vf9__purecall(v45, local_b8, a3) /* likely */ != 0) {
            return 1;
        }
        if ((uint32_t)sub_1403973a0(&local_b8, u"RELOADPOSTPROCESS", 1) /* likely */ != 0) {
            if (*(uint32_u *)&g_1424fb758 == 0) {
                return 1;
            }
            v46 = (struct s_1406b7020_34 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            v46->f0x2b4_32 = 0x45480000;
            v46->f0x2b0_32 = 0x44ed8000;
            v46->f0x29c_32 = 0x40000000;
            v46->f0x2a8_32 = 0x3f7d70a4;
            v46->f0x2a4_32 = 0;
            *(uint64_u *)&g_1422c42b4 = 0;
            *(uint32_u *)&g_1422c42c0 = 0;
            *(uint32_u *)&g_1424fb750 = 0;
            if (*(uint32_u *)&g_1422c3f24 != 0) {
                *(uint64_u *)local_b0 = 0x8000000020;
                *(uint64_u *)&local_b0[8] = 0;
                v47 = ~*(uint128_u *)local_b0;
                v48 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
                v48->f0xa8_64 = v48->f0xa8_64 & (uint64_t)v47;
                v48->f0xb0_64 = v48->f0xb0_64 & (uint64_t)v_shuffle8x16(v47, v47, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            }
            *(uint32_u *)&g_1422c3f24 = 0;
            *(uint32_u *)&g_1424fb758 = 0;
            return 1;
        }
        if ((uint32_t)sub_1403973a0(&local_b8, u"REPLAYFX", 1) /* likely */ != 0) {
            v49 = sub_1406b8000((void *)a1 - 96, local_b8, a3);
            return v49;
        }
    } else {
        *(uint64_u *)local_b0 = local_b8;
        if ((uint32_t)sub_1403973a0(local_b0, u"VERSION", 1) /* likely */ != 0) {
            *(uint32_u *)&g_1424fb718 = *(uint32_u *)&g_1424fb718 ^ 1;
            return 1;
        }
        if ((uint32_t)sub_1403973a0(local_b0, u"FPS", 1) /* likely */ != 0) {
            *(uint32_u *)&g_1424fb71c = *(uint32_u *)&g_1424fb71c ^ 1;
            return 1;
        }
        if ((uint32_t)sub_1403973a0(local_b0, u"HITCHES", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(local_b0, u"SUMMARY", 1) /* likely */ != 0) {
                *(uint32_u *)&g_1424fb728 = *(uint32_u *)&g_1424fb728 ^ 1;
                *(uint32_u *)&g_1424fb71c = *(uint32_u *)&g_1424fb71c ^ 1;
                return 0;
            }
            if ((uint32_t)sub_1403973a0(local_b0, u"NAMEDEVENTS", 1) /* likely */ != 0) {
                v50 = *(uint32_u *)&g_1423c1774;
                if (*(uint32_u *)&g_1423c17ac != 0) {
                    *(uint32_u *)&g_1423c17ac = 0;
                    *(uint32_u *)&g_1423c1774 = v50 - 1;
                    return 0;
                }
                *(uint32_u *)&g_1423c17ac = 1;
                *(uint32_u *)&g_1423c1774 = v50 + 1;
                return 0;
            }
            if ((uint32_t)sub_1403973a0(local_b0, u"LEVELS", 1) /* likely */ != 0) {
                *(uint32_u *)&g_1424fd514 = *(uint32_u *)&g_1424fd514 ^ 1;
                return 1;
            }
            if ((uint32_t)sub_1403973a0(local_b0, u"LEVELMAP", 1) /* likely */ != 0) {
                *(uint32_u *)&g_1424fb72c = *(uint32_u *)&g_1424fb72c ^ 1;
                return 1;
            }
            if ((uint32_t)sub_1403973a0(local_b0, u"UNIT", 1) /* likely */ != 0) {
                *(uint32_u *)&g_1424fb720 = *(uint32_u *)&g_1424fb720 ^ 1;
                *(uint32_u *)&g_1424fb730 = 0;
                return 1;
            }
        } else {
            *(uint32_u *)&g_1424fb724 = *(uint32_u *)&g_1424fb724 ^ 1;
            Sleep(0.11f) /* likely */;
        }
    }
    return 0;
}
