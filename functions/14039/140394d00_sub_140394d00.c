/* sub_140394d00 @ 0x140394d00
 * 1872 bytes, 100 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140394d54 (indirect)
 *   0x140394d86 wcslen (import)
 *   0x140394db3 sub_140324c10
 *   0x140394dd0 memcpy (import)
 *   0x140394de9 sub_1402d7bd0
 *   0x140394e06 sub_140324c10
 *   0x140394e23 sub_1402e1c80
 *   0x140394e54 (indirect)
 *   0x140394e92 sub_140396550
 *   0x140394eaf sub_1402f5110
 *   0x140394ed3 sub_1402d7bd0
 *   0x140394ef6 sub_140324c10
 *   0x140394f2b sub_1402ef5b0
 *   0x140394f5b sub_140324c10
 *   0x140394f8c sub_1402d2f70
 *   0x140394faa sub_1402d7bd0
 *   0x140394fce sub_140324c10
 *   0x140394fed memcpy (import)
 *   0x14039503e sub_140324c10
 *   0x140395067 sub_140324820
 *   0x14039508f sub_140324820
 *   0x1403950aa sub_140324820
 *   0x1403950f3 sub_1402f5110
 *   0x140395118 (indirect)
 *   0x140395133 sub_1402d7bd0
 *   0x140395150 sub_140324c10
 *   0x14039519a sub_1402e7c70
 *   0x1403951bb (indirect)
 *   0x1403951df sub_1402d7bd0
 *   0x140395202 sub_140324c10
 *   0x140395253 sub_140324c10
 *   0x140395298 sub_1402d9420
 *   0x1403952f2 _wcsicmp (import)
 *   0x14039532d sub_140324820
 *   0x14039534d sub_1403a6150
 *   0x140395358 sub_1402f5aa0
 *   0x140395385 memset (import)
 *   0x140395398 sub_140324cb0
 *   0x1403953ae sub_1402f6470
 *   0x1403953c2 sub_1402e2410
 *   0x1403953f0 sub_140324820
 *   0x14039540a sub_140324820
 *   0x140395418 sub_140324820
 *   0x140395428 __security_check_cookie
 * structure: 44 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b670f0 u"Couldn't locate '%s' which is required to run '%s'"
 *   0x141b67158 u"BasedOn"
 *   0x141b67168 u"Configuration"
 *   0x141b671b0 u"BasedOn"
 *   0x141b671c4 u"%d"
 *   0x141b675d0 u"IniVersion"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 write 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140394d00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140394d00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394d00_32) == 76, "");

struct s_140394d00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394d00_33) == 12, "");

struct s_140394d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394d00_34) == 28, "");

struct s_140394d00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394d00_35) == 8, "");

// 0x140394d00 sub_140394d00 (1872 bytes)
// likely: that there is no result (heuristic)
void sub_140394d00(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v6, *v10, *v11, *v12, *v13, *v16, *v19, *v22, *v23, *v25, *v36, *v37, *v38, *v40, *v41,
        *v45, *v53, *v54, *v55, *v70, *v71, *v76;
    uint64_t v2, v3, v4, v7, v14, v15, v21, v31, v35, v42, v44, v48, v56, v59, v62, v65, v66, v67, v68,
        v77, v78;
    int32_t v5, v8, v17, v18, v29, v30, v32, v46, v47, v50, v58, v61, v64, v74, v75;
    uint32_t v9, v20, v24, v26, v27, v28, v33, v34, v51, v63, v69, v72;
    struct s_140394d00_32 *v39;
    uint128_t v43, v57, v73;
    struct s_140394d00_33 *v49;
    int64_t v52;
    struct s_140394d00_34 *v60;
    uint64_t local_928;
    uint8_t local_920[8];
    uint64_t local_918;
    uint8_t local_910[8];
    uint32_t local_908;
    uint32_t local_904;
    uint64_t local_900;
    uint8_t local_8f8[8];
    uint64_t local_8f0;
    uint8_t local_8e8[8];
    uint64_t local_8e0;
    uint64_t local_8d8;
    uint8_t local_8d0[8];
    uint32_t local_8c8;
    uint8_t local_8b8[96];
    uint16_t local_858;
    uint8_t local_856[2054];

    local_8c8 = a3;
    local_8e0 = a2;
    v1 = *(ptr_u *)&g_1423b8e88;
    if ((int64_t)VCALL(v1, 24)(v1, a1) /* likely */ < 1) {
        return;
    }
    local_8d8 = 0;
    *(uint64_u *)local_8d0 = 0;
    local_900 = 0;
    *(uint64_u *)local_8f8 = 0;
    if (a1 == NULL || *(uint16_u *)a1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a1) /* likely */ + 1);
    }
    local_928 = 0;
    *(uint32_u *)local_920 = v2;
    *(uint32_u *)&local_920[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_928 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    *(uint32_u *)local_8f8 = 1;
    v5 = (uint32_t)sub_1402d7bd0(1, 0, 16);
    *(uint32_u *)&local_8f8[4] = v5;
    if (v5 < 1) {
        v6 = NULL;
    } else {
        v6 = (void *)sub_140324c10(0, (uint32_t)(v5 << 4), 8) /* likely */;
        local_900 = (uint64_t)v6;
    }
    *(uint64_u *)v6 = v4;
    *(uint32_u *)(v6 + 8) = v2;
    *(uint32_u *)(v6 + 12) = v2;
    sub_1402e1c80(local_8b8);
    v7 = 0;
    v8 = 1;
    v9 = v5;
    for (;;) {
        v10 = *(ptr_u *)&g_1423b8e88;
        v11 = *(ptr_u *)v10;
        v12 = v6 + ((int64_t)(int32_t)v7 << 4);
        v13 = v12 + 8;
        if (*(uint32_u *)v13 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = *(uint64_u *)v12;
        }
        if ((int64_t)VTCALL(v11, 24)(v10, v14) /* likely */ <= -1) {
            *(uint64_u *)&g_1423b0d78 = 0;
            if (*(uint32_u *)v13 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = *(uint64_u *)v12;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e68, 792, u"Couldn't locate '%s' which is required to run '%s'", v15, &g_1422b1470) /* likely */;
        }
        if (*(uint32_u *)v13 == 0) {
            v16 = (void *)&g_141a682c0;
        } else {
            v16 = *(ptr_u *)v12;
        }
        sub_1402f5110(local_8b8, v16);
        v7 = v8;
        local_908 = v8;
        v17 = v8 + 1;
        *(uint32_u *)local_8f8 = v17;
        if (v17 > (int32_t)v9) {
            v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, v9, 16);
            *(uint32_u *)&local_8f8[4] = v18;
            if (v6 != NULL || v18 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)(v18 << 4), 8) /* likely */;
                local_900 = (uint64_t)v6;
                v9 = v18;
            } else {
                v9 = v18;
            }
        }
        v19 = v6 + (v7 << 4);
        *(uint128_u *)v19 = 0;
        v20 = (uint32_t)sub_1402ef5b0(local_8b8, u"Configuration", u"BasedOn", v19);
        local_904 = v20;
        if (v20 == 0) {
            v21 = v7;
            break;
        }
        local_928 = 0;
        *(uint32_u *)local_920 = 4;
        *(uint32_u *)&local_920[4] = 4;
        v22 = (void *)sub_140324c10(0, 8, 8) /* likely */;
        local_928 = (uint64_t)v22;
        *(uint64_u *)v22 = 0x5c002e002e;
        v23 = v19 + 8;
        v24 = *(uint32_u *)v23;
        if (v24 == 0) {
            local_8f0 = 0;
            *(uint32_u *)local_8e8 = 4;
            *(uint32_u *)&local_8e8[4] = 4;
            v25 = (void *)sub_140324c10(0, 8, 8) /* likely */;
            local_8f0 = (uint64_t)v25;
            *(uint64_u *)v25 = *(uint64_u *)v22;
            v26 = 4;
            v27 = 4;
        } else {
            v28 = v24 - 1;
            sub_1402d2f70(&local_918, &local_928, v28);
            v29 = *(uint32_u *)local_910 + v28;
            *(uint32_u *)local_910 = v29;
            v30 = *(uint32_u *)&local_910[4];
            if (v29 <= v30) {
                v31 = local_918;
            } else {
                v32 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 2);
                *(uint32_u *)&local_910[4] = v32;
                v31 = local_918;
                if (v31 != 0 || v32 >= 1) {
                    v31 = sub_140324c10(v31, (uint32_t)(v32 << 1), 8) /* likely */;
                    local_918 = v31;
                }
            }
            memcpy(v31 + 6, *(uint64_u *)v19, (int64_t)*(int32_u *)v23 << 1) /* likely */;
            v25 = (void *)local_918;
            local_8f0 = (uint64_t)v25;
            local_918 = 0;
            v33 = *(uint32_u *)local_910;
            *(uint32_u *)local_8e8 = v33;
            v34 = *(uint32_u *)&local_910[4];
            *(uint32_u *)&local_8e8[4] = v34;
            *(uint64_u *)local_910 = 0;
            v26 = v33;
            v27 = v34;
        }
        if ((void *)v19 != &local_8f0) {
            v35 = *(uint64_u *)v19;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
            }
            *(ptr_u *)v19 = v25;
            *(uint32_u *)v23 = v26;
            *(uint32_u *)(v19 + 12) = v27;
            v25 = NULL;
        }
        *(uint64_u *)local_8e8 = 0;
        if (v25 != NULL) {
            sub_140324820(v25) /* likely */;
            local_8f0 = 0;
        }
        *(uint64_u *)local_920 = 0;
        if (v22 != NULL) {
            sub_140324820(v22) /* likely */;
            local_928 = 0;
        }
        v7 = (int32_t)local_908;
        if (local_904 != 1) {
            v21 = v7;
            break;
        }
        v8 = *(uint32_u *)local_8f8;
    }
    v36 = v6 + (v7 << 4);
    v37 = v36 - 8;
    if (*(uint32_u *)v37 == 0) {
        v38 = (void *)&g_141a682c0;
    } else {
        v38 = *(ptr_u *)(v36 - 16);
    }
    v39 = (struct s_140394d00_32 *)local_8e0;
    sub_1402f5110(v39, v38);
    v40 = *(ptr_u *)&g_1423b8e88;
    v41 = *(ptr_u *)v40;
    if (*(uint32_u *)v37 == 0) {
        v42 = (uint64_t)&g_141a682c0;
    } else {
        v42 = *(uint64_u *)(v36 - 16);
    }
    v43 = VTCALL(v41, 15)(v40, v42) /* likely */;
    *(uint32_u *)local_8d0 = 1;
    v44 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_8d0[4] = v44;
    if ((int32_t)v44 < 1) {
        v45 = (void *)local_8d8;
    } else {
        v45 = (void *)sub_140324c10(0, (uint32_t)(v44 << 3), 8) /* likely */;
        local_8d8 = (uint64_t)v45;
    }
    *(uint64_u *)v45 = v43;
    v46 = v21 - 2;
    if (v46 < 0) {
        v47 = 1;
    } else {
        v48 = local_8e0;
        v49 = v6 + ((int64_t)v46 << 4);
        v50 = 1;
        v51 = v44;
        v52 = v46;
        do {
            if (v49->f0x8_32 == 0) {
                v53 = (void *)&g_141a682c0;
            } else {
                v53 = (void *)v49->f0x0_64;
            }
            sub_1402e7c70(v48, v53);
            v54 = *(ptr_u *)&g_1423b8e88;
            v55 = *(ptr_u *)v54;
            if (v49->f0x8_32 == 0) {
                v56 = (uint64_t)&g_141a682c0;
            } else {
                v56 = v49->f0x0_64;
            }
            v57 = VTCALL(v55, 15)(v54, v56) /* likely */;
            v58 = v50 + 1;
            *(uint32_u *)local_8d0 = v58;
            if (v58 <= (int32_t)v51) goto continue_b68;
            v59 = sub_1402d7bd0((uint32_t)v58, v51, 8);
            v51 = v59;
            *(uint32_u *)&local_8d0[4] = v59;
            if (v45 != NULL || (int32_t)v59 >= 1) {
                v45 = (void *)sub_140324c10(v45, (uint32_t)(v59 << 3), 8) /* likely */;
                local_8d8 = (uint64_t)v45;
            }
        continue_b68:
            *(uint64_u *)(v45 + ((int64_t)v50 << 3)) = v57;
            v52 = v52 - 1;
            v49 = (void *)v49 - 16;
            v50 = v58;
        } while (v52 > -1);
        v39 = (struct s_140394d00_32 *)local_8e0;
        v47 = v58;
        v6 = (void *)local_900;
    }
    local_928 = 0;
    *(uint32_u *)local_920 = 14;
    *(uint32_u *)&local_920[4] = 14;
    v60 = (struct s_140394d00_34 *)sub_140324c10(0, 28, 8) /* likely */;
    local_928 = (uint64_t)v60;
    *(uint64_u *)v60 = 0x66006e006f0043;
    *(uint64_u *)((void *)v60 + 8) = 0x72007500670069;
    v60->f0x10_64 = 0x6f006900740061;
    v60->f0x18_32 = 110;
    v61 = v39->f0x48_32;
    if (v61 != 0) {
        v62 = v39->f0x40_64;
        v63 = *(uint32_u *)(((v62 == 0 ? (uint64_t)v39 + 56 : 0) | v62) + (((int32_t)sub_1402d9420(&local_928) & ((int64_t)v61 - 1)) << 2));
        v64 = v63;
        while (v64 != -1) {
            v65 = (int64_t)v64 * 104;
            v66 = v65 + v39->f0x0_64;
            if (*(uint32_u *)(v66 + 8) == 0) {
                v67 = (uint64_t)&g_141a682c0;
            } else {
                v67 = *(uint64_u *)v66;
            }
            if ((uint32_t)_wcsicmp(v67, v60) /* likely */ == 0) {
                v68 = v39->f0x0_64 + v65;
                goto L_b82;
            }
            v69 = *(uint32_u *)(v39->f0x0_64 + v65 + 96);
            v64 = v69;
        }
    }
    v68 = 0;
L_b82:
    v70 = (void *)(v68 == 0 ? 0 : v68 + 16);
    if (v60 != NULL) {
        sub_140324820(v60) /* likely */;
    }
    if (v70 != NULL) {
        sub_1402f5aa0(v70, *(uint64_u *)sub_1403a6150(&local_8e0, u"BasedOn", 1));
    }
    if (local_8c8 == 1) {
        if (v47 >= 1) {
            v71 = v45;
            v72 = 0;
            do {
                v73 = *(uint64_u *)v71;
                local_858 = 0;
                memset(local_856, 0, 2046) /* likely */;
                sub_140324cb0(&local_858, u"%d", v72) /* likely */;
                sub_1402f6470(v39, u"IniVersion", &local_858, v73) /* likely */;
                v74 = v72 + 1;
                v71 = v71 + 8;
                v72 = v74;
            } while ((int32_t)v72 < v47);
        }
    }
    sub_1402e2410(local_8b8);
    v75 = *(uint32_u *)local_8f8;
    if (v75 >= 1) {
        v76 = v6;
        v77 = v75;
        do {
            *(uint64_u *)(v76 + 8) = 0;
            v78 = *(uint64_u *)v76;
            if (v78 != 0) {
                sub_140324820(v78) /* likely */;
                *(uint64_u *)v76 = 0;
            }
            v76 = v76 + 16;
            v77 = v77 - 1;
        } while (v77 != 0);
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    if (v45 != NULL) {
        sub_140324820(v45) /* likely */;
    }
    return;
}
