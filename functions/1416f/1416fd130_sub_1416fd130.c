/* sub_1416fd130 @ 0x1416fd130
 * 1453 bytes, 88 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fd22f sub_1416e42d0
 *   0x1416fd24f sub_1416f69d0
 *   0x1416fd26d sub_1416e42d0
 *   0x1416fd2a9 __security_check_cookie
 *   0x1416fd2d0 (indirect)
 *   0x1416fd309 (indirect)
 *   0x1416fd358 sub_1416fc3e0
 *   0x1416fd362 (indirect)
 *   0x1416fd3a2 sub_1416ec160
 *   0x1416fd3d9 sub_1416f6900
 *   0x1416fd422 sub_1416e42d0
 *   0x1416fd451 sub_1416f69d0
 *   0x1416fd4c5 (indirect)
 *   0x1416fd4e2 memcpy (import)
 *   0x1416fd500 sub_1416f69d0
 *   0x1416fd6af sub_1416f6900
 *   0x1416fd6ba (indirect)
 * structure: 41 ifs, 1 switches, 3 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205fa50 "https"
 *   0x142060b28 "file"
 *   0x142063158 "%ld"
 *   0x1420649c8 "file://%s%s%s"
 *   0x1420649d8 "%%25%s]"
 *   0x1420649e8 "%s://%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s"
 * globals:
 *   0x141f45ceb g_141f45ceb addr|stored
 *   0x1420004fa g_1420004fa addr
 *   0x142002608 g_142002608 addr|arg
 *   0x142022c38 g_142022c38 addr
 *   0x1420649c4 g_1420649c4 addr|arg
 *   0x1420649e0 g_1420649e0 stored
 *   0x1420649e4 g_1420649e4 stored
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416fd130(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fd130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fd130_0) == 100, "");

struct s_1416fd130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fd130_32) == 124, "");

struct s_1416fd130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fd130_33) == 124, "");

struct s_1416fd130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fd130_34) == 132, "");

// 0x1416fd130 sub_1416fd130 (1453 bytes)
// likely: the result (heuristic)
int32_t sub_1416fd130(struct s_1416fd130_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint8_t v1, v2, v3, v23;
    uint32_t v4, v39;
    void *v5, *v11, *v13, *v15, *v21, *v33, *v35, *v37;
    uint64_t v6, v7, v8, v10, v14, v16, v17, v18, v19, v24, v25, v26, v28, v32, v38;
    bool v9, v20, v22, v27, v29, v30, v31;
    struct s_1416fd130_34 *v12;
    struct s_1416fd130_32 *v34;
    struct s_1416fd130_33 *v36;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = 0;
    v2 = (uint8_t)(a4 >> 6) & 1;
    v3 = v2;
    if (a1 != NULL) {
        if (a3 != NULL) {
            *(uint64_u *)a3 = 0;
            if (a2 > 10) {
                v4 = 9;
                return v4;
            }
            switch ((int64_t)(int32_t)a2) {
            case 0:
                v5 = (void *)a1->f0x0_64;
                v6 = a1->f0x18_64;
                v7 = a1->f0x30_64;
                if (v5 != NULL) {
                    if ((uint32_t)sub_1416ec160("file", v5) != 0) {
                        v8 = a1->f0x48_64;
                        v9 = v8 != 0;
                        v10 = sub_1416f6900("file://%s%s%s", a1->f0x38_64, v9 ? (uint64_t)&g_1420649c4 : (uint64_t)&g_141f45ceb, v9 ? v8 : (uint64_t)&g_141f45ceb) /* likely */;
                        goto L_b85;
                    }
                }
                if (a1->f0x20_64 == 0) {
                    return 14;
                }
                v11 = (void *)a1->f0x0_64;
                local_78 = (uint64_t)v11;
                if (v11 == NULL) {
                    if (((uint8_t)a4 & 4) == 0) {
                        return 10;
                    }
                    local_78 = (uint64_t)"https";
                    v11 = (void *)"https";
                }
                v12 = (struct s_1416fd130_34 *)sub_1416e42d0(v11);
                if (v7 != 0) {
                    if (v12 == NULL) goto L_b58;
                    if (v12->f0x78_32 == a1->f0x60_32) {
                        v7 = ((uint8_t)a4 & 2) != 0 ? 0 : v7;
                    }
                } else if (((uint8_t)a4 & 1) != 0) {
                    if (v12 == NULL) goto L_b58;
                    sub_1416f69d0(local_48, (uint32_t)(v7 + 7), "%ld", v12->f0x78_32) /* likely */;
                    v7 = (uint64_t)local_48;
                }
                if (v12 != NULL) {
                    v6 = (v12->f0x80_32 & 0x400) == 0 ? 0 : v6;
                }
            L_b58:
                v13 = (void *)a1->f0x20_64;
                if (*(uint8_t *)v13 != 91) {
                    v14 = 0;
                } else {
                    v15 = (void *)a1->f0x28_64;
                    if (v15 == NULL) {
                        v14 = 0;
                    } else {
                        v16 = 0xffffffffffffffff;
                        for (;;) {
                            v17 = v16 + 1;
                            if (*(uint8_t *)(v13 + v17) != 0) {
                                v16 = v17;
                            } else {
                                break;
                            }
                        }
                        v18 = 0xffffffffffffffff;
                        for (;;) {
                            if (*(uint8_t *)(v15 + v18 + 1) != 0) {
                                v18 = v18 + 1;
                            } else {
                                break;
                            }
                        }
                        v14 = ((fn_t)*(uint64_u *)&g_1423a8750)(v18 + 5 + v17, v15) /* likely */;
                        if (v14 == 0) {
                            return 7;
                        }
                        memcpy(v14, a1->f0x20_64, v16) /* likely */;
                        sub_1416f69d0(v14 - 1 + v17, v18 + 6, "%%25%s]", a1->f0x28_64) /* likely */;
                    }
                }
                v19 = a1->f0x48_64;
                v20 = v19 != 0;
                local_50 = v20 ? v19 : (uint64_t)&g_141f45ceb;
                v21 = (void *)a1->f0x40_64;
                v22 = v21 == NULL;
                if (v22) {
                    local_70 = (uint64_t)&g_141f45ceb;
                } else {
                    v23 = *(uint8_t *)v21;
                    local_70 = (uint64_t)v21;
                    if (v23 == 0) {
                        local_70 = (uint64_t)&g_141f45ceb;
                    }
                }
                if (v22 || *(uint8_t *)v21 == 0) {
                    local_68 = (uint64_t)&g_141f45ceb;
                } else {
                    local_68 = (uint64_t)&g_1420649e0;
                }
                v24 = a1->f0x38_64;
                if (v24 == 0 || *(uint8_t *)v24 == 47) {
                    v25 = (uint64_t)&g_141f45ceb;
                } else {
                    v25 = (uint64_t)&g_142002608;
                }
                if (v14 == 0) {
                    local_60 = a1->f0x20_64;
                } else {
                    local_60 = v14;
                }
                v26 = a1->f0x8_64;
                v27 = v26 != 0;
                if (v27 || a1->f0x10_64 != v26 || v6 != 0) {
                    local_58 = (uint64_t)&g_1420649e4;
                } else {
                    local_58 = (uint64_t)&g_141f45ceb;
                }
                v28 = a1->f0x10_64;
                v29 = v28 != 0;
                v30 = v7 != 0;
                v31 = v6 != 0;
                v10 = sub_1416f6900("%s://%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s", local_78, v27 ? v26 : (uint64_t)&g_141f45ceb, v29 ? (uint64_t)&g_142022c38 : (uint64_t)&g_141f45ceb, v29 ? v28 : (uint64_t)&g_141f45ceb, v31 ? (uint64_t)&g_1420004fa : (uint64_t)&g_141f45ceb, v31 ? v6 : (uint64_t)&g_141f45ceb, local_58, local_60, v30 ? (uint64_t)&g_142022c38 : (uint64_t)&g_141f45ceb, v30 ? v7 : (uint64_t)&g_141f45ceb, v25, v24 != 0 ? v24 : (uint64_t)&g_142002608, local_68, local_70, v20 ? (uint64_t)&g_1420649c4 : (uint64_t)&g_141f45ceb, local_50) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
            L_b85:
                if (v10 == 0) {
                    return 7;
                }
                *(uint64_u *)a3 = v10;
                return 0;
            case 1:
                v32 = a1->f0x0_64;
                v3 = 0;
                v4 = 10;
                break;
            case 2:
                v32 = a1->f0x8_64;
                v4 = 11;
                break;
            case 3:
                v32 = a1->f0x10_64;
                v4 = 12;
                break;
            case 4:
                v32 = a1->f0x18_64;
                v4 = 13;
                break;
            case 5:
                v32 = a1->f0x20_64;
                v4 = 14;
                break;
            case 6:
                v32 = a1->f0x30_64;
                v3 = 0;
                if (v32 == 0) {
                    if (((uint8_t)a4 & 1) == 0) {
                        v4 = 15;
                        return v4;
                    }
                    v33 = (void *)a1->f0x0_64;
                    if (v33 == NULL) {
                        v4 = 15;
                        return v4;
                    }
                    v34 = (struct s_1416fd130_32 *)sub_1416e42d0(v33);
                    if (v34 == NULL) {
                        v4 = 15;
                        return v4;
                    }
                    sub_1416f69d0(local_48, (uint32_t)(v32 + 7), "%ld", v34->f0x78_32) /* likely */;
                    v32 = (uint64_t)local_48;
                    goto L_b30;
                }
                v35 = (void *)a1->f0x0_64;
                if (v35 == NULL) {
                    v4 = 15;
                } else {
                    v36 = (struct s_1416fd130_33 *)sub_1416e42d0(v35);
                    if (v36 != NULL && v36->f0x78_32 == a1->f0x60_32 && ((uint8_t)a4 & 2) != 0) {
                        v4 = 15;
                        return v4;
                    }
                    v4 = 15;
                }
                break;
            case 7:
                v32 = a1->f0x38_64;
                if (v32 != 0) goto L_b30;
                v32 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_142002608, 0x140000000) /* likely */;
                a1->f0x38_64 = v32;
                if (v32 == 0) {
                    return 7;
                }
                v4 = 9;
                break;
            case 8:
                v32 = a1->f0x40_64;
                v1 = v2;
                v4 = 16;
                break;
            case 9:
                v32 = a1->f0x48_64;
                v4 = 17;
                break;
            case 10:
                v32 = a1->f0x28_64;
                v4 = 9;
                break;
            default:
                __unreachable();
            }
            if (v32 == 0) {
                return v4;
            }
        L_b30:
            v37 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v32) /* likely */;
            *(ptr_u *)a3 = v37;
            if (v37 == NULL) {
                return 7;
            }
            if (v1 != 0 && *(uint8_t *)v37 != 0) {
                do {
                    if (*(uint8_t *)v37 == 43) {
                        *(uint8_t *)v37 = 32;
                    }
                    v37 = v37 + 1;
                } while (*(uint8_t *)v37 != 0);
            }
            if (v3 != 0) {
                v38 = sub_1416fc3e0(0, *(uint64_u *)a3, 0, &local_78, &local_50, 1);
                ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a3) /* likely */;
                if ((uint32_t)v38 != 0) {
                    *(uint64_u *)a3 = 0;
                    return 6;
                }
                *(uint64_u *)a3 = local_78;
            }
            return 0;
        }
        v39 = (uint64_t)a3 + 2;
    } else {
        v39 = (uint64_t)a1 + 1;
    }
    return v39;
}
