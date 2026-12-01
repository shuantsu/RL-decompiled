/* sub_140ee69f0 @ 0x140ee69f0
 * 1381 bytes, 76 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee6a67 sub_140324820
 *   0x140ee6a7c sub_140324820
 *   0x140ee6ab7 sub_140324c10
 *   0x140ee6aff sub_140324c10
 *   0x140ee6b18 memcpy (import)
 *   0x140ee6b44 sub_1402d7bd0
 *   0x140ee6b64 sub_140324c10
 *   0x140ee6b92 sub_1404a7e30
 *   0x140ee6bb1 sub_1404b91b0
 *   0x140ee6bc5 sub_140324820
 *   0x140ee6c49 sub_1403ad9a0
 *   0x140ee6c55 sub_1403ae6f0
 *   0x140ee6c72 sub_1403c3700
 *   0x140ee6c9e sub_1403963c0
 *   0x140ee6cb6 sub_1403ada40
 *   0x140ee6ce4 sub_1403b9410
 *   0x140ee6cfd sub_1404a7e30
 *   0x140ee6d2e sub_14038e7a0
 *   0x140ee6d46 (indirect)
 *   0x140ee6d65 sub_14038f780
 *   0x140ee6d78 sub_140324820
 *   0x140ee6d97 sub_1403963c0
 *   0x140ee6e37 sub_140324820
 *   0x140ee6e4c sub_140324820
 *   0x140ee6ea1 memmove (import)
 *   0x140ee6ebe sub_1402d7bd0
 *   0x140ee6eed sub_140324c10
 *   0x140ee6f22 sub_140324820
 *   0x140ee6f35 __security_check_cookie
 * structure: 39 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e90ea0 u"Received an invalid object from cloud storage"
 *   0x141e90fb8 u"Failed to find class (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bae990 g_141bae990 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i32@rax sub_140ee69f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee69f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee69f0_2) == 12, "");

struct s_140ee69f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_140ee69f0_32 * */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee69f0_1) == 144, "");

struct s_140ee69f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee69f0_32) == 40, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee69f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee69f0_33) == 136, "");

// 0x140ee69f0 sub_140ee69f0 (1381 bytes)
// likely: the result (heuristic)
int32_t sub_140ee69f0(uint64_t a1, struct s_140ee69f0_1 *a2, struct s_140ee69f0_2 *a3, uint64_t a4)
{
    int32_t v1, v11, v13, v15, v37, v44, v51, v55;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v16, v17, v18, v29, v31, v32, v34, v36, v38, v45, v46, v47,
        v49, v50, v52, v53, v54, v56;
    void *v5, *v21, *v26, *v33, *v35, *v48;
    uint32_t v12, v14, v19, v23, v24, v40, v41;
    struct s_140ee69f0_32 *v20;
    struct s_1403b9410_1 *v22, *v30;
    bool v25;
    struct s_1403ab3f0_0 *v27;
    struct s_1403b9410_0 *v28;
    int64_t v39, v42, v43;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[48];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_158 = a4;
    *(ptr_u *)local_140 = a2;
    if (a2 == NULL) {
        return 0;
    }
    if (a3->f0x8_32 == 0) {
        return 0;
    }
    v1 = a2->f0x88_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a2->f0x80_64 + v2;
            *(uint64_u *)(v4 + 24) = 0;
            v5 = (void *)(v4 + 16);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 8) = 0;
            v7 = *(uint64_u *)v4;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a2->f0x88_32 = 0;
    if (a2->f0x8c_32 != 0) {
        a2->f0x8c_32 = 0;
        v8 = a2->f0x80_64;
        if (v8 != 0) {
            a2->f0x80_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    local_150 = 0;
    local_144 = 0;
    if ((void *)&local_150 == a3) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = a3->f0x8_32;
        if (v13 < 1) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
        } else {
            local_148 = 0;
            local_144 = v13;
            v10 = sub_140324c10(0, (uint32_t)v13, 8) /* likely */;
            local_150 = v10;
            memcpy(v10, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32) /* likely */;
            v9 = a3->f0x8_32;
            v11 = v13;
            v12 = v13;
        }
    }
    v14 = v9 + 1;
    local_148 = v14;
    if ((int32_t)v14 > v11) {
        v15 = (uint32_t)sub_1402d7bd0(v14, v12, 1);
        local_144 = v15;
        if (v10 != 0 || v15 >= 1) {
            v10 = sub_140324c10(v10, (uint32_t)v15, 8) /* likely */;
            local_150 = v10;
        } else {
            v10 = 0;
        }
    }
    *(uint8_t *)((int32_t)v9 + local_150) = 0;
    v16 = a2->f0x50_64;
    local_138 = (uint64_t)&g_141bae990;
    sub_1404a7e30(local_130);
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    v17 = sub_1404b91b0(&local_138, v16, a2, v10) /* likely */;
    local_f8 = 0;
    v18 = local_100;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    if ((uint32_t)v17 == 0) {
        v19 = 0;
    } else {
        v20 = (struct s_140ee69f0_32 *)a2->f0x80_64;
        v21 = (void *)v20 + (int64_t)(int32_t)a2->f0x88_32 * 40;
        if (v20 != v21) {
            v22 = (struct s_1403b9410_1 *)local_158;
            do {
                v23 = v20->f0x18_32;
                if ((v23 == 0 ? 0 : v23 - 1) != 0) {
                    v24 = v20->f0x8_32;
                    v25 = v24 == 0;
                    if ((v25 ? 0 : v24 - 1) != 0) {
                        if (v25) {
                            v26 = (void *)&g_141a682c0;
                        } else {
                            v26 = (void *)v20->f0x0_64;
                        }
                        v27 = *(ptr_u *)&g_142471e78;
                        if (v27 == NULL) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v27 = *(ptr_u *)&g_142471e78;
                        }
                        v28 = (struct s_1403b9410_0 *)sub_1403c3700(v27, 0, v26, 0, 0, 0);
                        if (v28 == NULL) {
                            if (v20->f0x8_32 == (uint32_t)(uint64_t)v28) {
                                v29 = (uint64_t)&g_141a682c0;
                            } else {
                                v29 = v20->f0x0_64;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to find class (%s)", v29) /* likely */;
                            goto continue_b50;
                        }
                        local_158 = 0;
                        if ((uint64_t)v22 != 0xffffffffffffffff) {
                            v30 = v22;
                        } else {
                            v30 = (struct s_1403b9410_1 *)sub_1403ada40();
                        }
                        v31 = sub_1403b9410(v28, v30, local_158, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        local_138 = (uint64_t)&g_141bae990;
                        sub_1404a7e30(local_130);
                        local_100 = 0;
                        local_f8 = 0;
                        local_f0 = 0;
                        v32 = *(uint64_u *)(local_138 + 96);
                        if (v20->f0x18_32 == 0) {
                            v33 = (void *)&g_141a682c0;
                        } else {
                            v33 = (void *)v20->f0x10_64;
                        }
                        v34 = ((fn_t)v32)(&local_138, v28, v31, *(uint64_u *)(sub_14038e7a0(local_d8, v33) + 128)) /* likely */;
                        v35 = (void *)local_58;
                        if (v35 != NULL) {
                            *(uint8_t *)v35 = 0;
                            if (local_58 != (uint64_t)local_d8) {
                                sub_14038f780();
                            }
                        }
                        local_f8 = 0;
                        v36 = local_100;
                        if (v36 != 0) {
                            sub_140324820(v36) /* likely */;
                        }
                        if ((uint32_t)v34 == 0) goto continue_b50;
                        v20->f0x20_64 = v31;
                        goto continue_b50;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Received an invalid object from cloud storage") /* likely */;
            continue_b50:
                v20 = (void *)v20 + 40;
            } while (v20 != v21);
            a2 = *(ptr_u *)local_140;
        }
        if ((int32_t)a2->f0x88_32 >= 1) {
            v37 = 0;
            v38 = 0;
            v39 = 0;
            do {
                v40 = v37;
                *(uint32_u *)local_140 = v37;
                if (*(uint64_u *)(a2->f0x80_64 + v38 + 32) != 0) goto continue_b69;
                v41 = v37 - 1;
                v42 = v39 - 1;
                local_e8 = v42;
                v38 = v38 - 40;
                v43 = v37 + 1;
                local_e0 = v43;
                if (v39 >= v43) {
                    v44 = v40;
                } else {
                    v45 = v39 * 40;
                    v46 = v43 - v39;
                    do {
                        v47 = a2->f0x80_64 + v45;
                        *(uint64_u *)(v47 + 24) = 0;
                        v48 = (void *)(v47 + 16);
                        v49 = *(uint64_u *)v48;
                        if (v49 != 0) {
                            sub_140324820(v49) /* likely */;
                            *(uint64_u *)v48 = 0;
                        }
                        *(uint64_u *)(v47 + 8) = 0;
                        v50 = *(uint64_u *)v47;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                            *(uint64_u *)v47 = 0;
                        }
                        v45 = v45 + 40;
                        v46 = v46 - 1;
                    } while (v46 != 0);
                    v40 = *(uint32_u *)local_140;
                    v43 = local_e0;
                    v44 = v40;
                    v42 = local_e8;
                }
                v51 = a2->f0x88_32 + ~v40;
                if (v51 != 0) {
                    v52 = a2->f0x80_64;
                    memmove(v52 + (int64_t)v44 * 40, v52 + v43 * 40, (int64_t)v51 * 40, v52) /* likely */;
                }
                a2->f0x88_32 = a2->f0x88_32 - 1;
                v53 = sub_1402d7bd0(a2->f0x88_32, a2->f0x8c_32, 40);
                if ((uint32_t)v53 == a2->f0x8c_32) {
                    v37 = v41;
                    v39 = v42;
                    goto continue_b69;
                }
                a2->f0x8c_32 = v53;
                v54 = a2->f0x80_64;
                if (v54 != 0 || (int32_t)v53 >= 1) {
                    a2->f0x80_64 = sub_140324c10(v54, (uint32_t)(v53 * 5) << 3, 8) /* likely */;
                    v37 = v41;
                    v39 = v42;
                } else {
                    v37 = v41;
                    v39 = v42;
                }
            continue_b69:
                v55 = v37 + 1;
                v37 = v55;
                v38 = v38 + 40;
                v39 = v39 + 1;
            } while (v37 < (int32_t)a2->f0x88_32);
        }
        v19 = 1;
    }
    v56 = local_150;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    return v19;
}
