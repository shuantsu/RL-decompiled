/* sub_140d3b950 @ 0x140d3b950
 * 1538 bytes, 61 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f30f0
 * calls:
 *   0x140d3b9ef sub_140b5e710
 *   0x140d3ba04 sub_140d227d0
 *   0x140d3ba41 sub_140324c10
 *   0x140d3ba6c sub_14038e7a0
 *   0x140d3ba80 (indirect)
 *   0x140d3baa1 sub_14038f780
 *   0x140d3baaf sub_140324820
 *   0x140d3bad8 sub_140324c10
 *   0x140d3bb1a sub_140324c10
 *   0x140d3bb42 sub_14038e7a0
 *   0x140d3bb60 (indirect)
 *   0x140d3bb83 sub_14038f780
 *   0x140d3bb93 sub_140324820
 *   0x140d3bbd9 sub_14038f5c0
 *   0x140d3bbee sub_140d40480
 *   0x140d3bbfa sub_140b62c70
 *   0x140d3bc22 sub_140396550
 *   0x140d3bc56 sub_140396550
 *   0x140d3bc5e sub_140d54b10
 *   0x140d3bc6e sub_14038f780
 *   0x140d3bc88 sub_140396550
 *   0x140d3bc90 sub_140d54b10
 *   0x140d3bcb4 sub_140d537e0
 *   0x140d3bcc3 sub_140324820
 *   0x140d3bcd7 sub_140d54b10
 *   0x140d3bcf0 sub_140d537e0
 *   0x140d3bd26 sub_140396550
 *   0x140d3bd2e sub_140d54b10
 *   0x140d3bd4b sub_140396550
 *   0x140d3bd75 sub_140396550
 *   0x140d3bdac sub_140b5e710
 *   0x140d3be24 sub_140b5cdf0
 *   0x140d3be5a sub_140b5e710
 *   0x140d3be80 sub_140396550
 *   0x140d3be9a sub_140396550
 *   0x140d3beb6 sub_1403a9c70
 *   0x140d3bec7 (indirect)
 *   0x140d3bf0b sub_140467610
 *   0x140d3bf1b sub_140c46840
 *   0x140d3bf32 __security_check_cookie
 * structure: 27 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e0e520 u"Detected profile version mismatch (%d != %d), setting to def..."
 *   0x141e0e5b0 u"Profile data for %s was corrupt, using defaults"
 *   0x141e0e610 u"Failed to read local profile"
 *   0x141e0e650 u"Player is not logged in using defaults for profile data"
 *   0x141e0e6c0 u"Can't specify a null profile settings object"
 *   0x141e0e720 u"Using cached profile data instead of reading"
 *   0x141e0e780 u"Profile read for player (%d) is already in progress"
 *   0x141e0e7f0 u"Specified user is not logged in, setting to the defaults"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e14a98 g_141e14a98 arg|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc748 g_1424fc748 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: i8@rax sub_140d3b950(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1eee0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140d3b950_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_2) == 145, "");

struct s_140d3b950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1049];
    uint8_t f0x419_8;
    uint8_t _pad_0x41a[30];
    uint64_t f0x438_64;
    uint32_t f0x440_32;
    uint8_t _pad_0x444[76];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[52];
    uint64_t f0x4c8_64; /* struct s_140d3b950_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_0) == 1232, "");

struct s_140d3b950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_32) == 128, "");

struct s_140d3b950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_33) == 24, "");

struct s_140d3b950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_34) == 136, "");

struct s_140d3b950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_35) == 16, "");

struct s_140d3b950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_36) == 24, "");

struct s_140d3b950_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_37) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d3b950_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_38) == 12, "");

struct s_140d3b950_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_39) == 145, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3b950 sub_140d3b950 (1538 bytes)
// likely: the result (heuristic)
int8_t sub_140d3b950(struct s_140d3b950_0 *a1, uint8_t a2, struct s_140d3b950_2 *a3)
{
    uint64_t v1, v2, v12, v14, v19, v22, v23, v28, v29, v32, v34, v36, v37;
    void *v3, *v11, *v15, *v16, *v17, *v18, *v27, *v33;
    struct s_140d3b950_0 *v4;
    struct s_140d3b950_2 *v5, *v7;
    uint32_t v6, v10, v35, v38;
    int32_t v8, v9, v13, v20, v21, v26;
    struct s_140d3b950_33 *v24;
    struct s_140d3b950_34 *v25;
    struct s_140d3b950_36 *v30;
    struct s_140d3b950_37 *v31;
    struct s_140d3b950_39 *v39;
    bool v40;
    uint8_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint8_t local_168[128];
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_1c8 = (uint64_t)a3;
    v1 = a2;
    local_1d8 = a2;
    local_1b0 = (uint64_t)a1;
    if (*(uint32_u *)&g_14250dd18 == 0 || a2 != a1->f0x490_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Specified user is not logged in, setting to the defaults") /* likely */;
        v2 = *(uint64_u *)(a3->f0x0_64 + 536);
        ((fn_t)v2)(a3, sub_1403a9c70(a3, *(uint64_u *)&g_1424fc748, 0), 0, 0) /* likely */;
        v3 = (void *)a1 + 1224;
        v4 = a1;
    } else {
        v5 = (struct s_140d3b950_2 *)a1->f0x4c8_64;
        if (v5 != NULL) {
            if (v5->f0x90_8 == 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Profile read for player (%d) is already in progress", v1) /* likely */;
                v3 = (void *)a1 + 1224;
                v6 = 0x80004005;
                v4 = a1;
                goto L_b57;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Using cached profile data instead of reading") /* likely */;
            v7 = (struct s_140d3b950_2 *)a1->f0x4c8_64;
            if (v7 != a3) {
                local_1b8 = (uint64_t)&a3->f0x70_64;
                if ((void *)&a3->f0x70_64 != &v7->f0x70_64) {
                    v8 = v7->f0x78_32;
                    if (v8 >= 1) {
                        sub_140b5e710((void *)a3 + 112, (uint32_t)v8);
                        v9 = v7->f0x78_32;
                        if (v9 < 1) {
                            v10 = v9;
                            v4 = a1;
                        } else {
                            v11 = (void *)local_1b8;
                            v12 = 0;
                            v13 = 0;
                            do {
                                v14 = *(uint64_u *)v11 + v12;
                                *(uint64_u *)local_1d0 = v14;
                                v15 = (void *)v7->f0x70_64;
                                *(uint8_t *)v14 = 0;
                                v16 = (void *)(v14 + 8);
                                *(uint32_u *)v16 = 0;
                                v17 = (void *)(v14 + 16);
                                *(uint8_t *)v17 = 0;
                                *(uint32_u *)(v14 + 20) = 0;
                                *(uint64_u *)(v14 + 24) = 0;
                                v18 = (void *)(v14 + 32);
                                *(uint8_t *)v18 = 0;
                                *(uint8_t *)v14 = *(uint8_t *)(v15 + v12);
                                v19 = (uint64_t)v15 + 8 + v12;
                                if (v19 != (uint64_t)v16) {
                                    *(uint32_u *)v16 = *(uint32_u *)v19;
                                    *(uint8_t *)v18 = *(uint8_t *)(v19 + 24);
                                    sub_140b5cdf0(v17, v19 + 8);
                                }
                                v20 = v13 + 1;
                                v21 = v7->f0x78_32;
                                v12 = v12 + 40;
                                v13 = v20;
                            } while (v13 < v21);
                            v10 = v21;
                            v4 = (struct s_140d3b950_0 *)local_1b0;
                        }
                        *(uint32_u *)(local_1b8 + 8) = v10;
                        a1->f0x4c8_64 = local_1c8;
                        v3 = (void *)a1 + 1224;
                        v1 = local_1d8;
                        goto L_b56;
                    }
                    sub_140b5e710((void *)a3 + 112, 0);
                }
                a1->f0x4c8_64 = (uint64_t)a3;
            }
            v3 = (void *)a1 + 1224;
            v1 = local_1d8;
            v4 = a1;
        } else {
            if (a3 == NULL) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't specify a null profile settings object") /* likely */;
                v3 = (void *)a1 + 1224;
                v6 = 0x80004005;
                v4 = a1;
                goto L_b57;
            }
            a1->f0x4c8_64 = (uint64_t)a3;
            a3->f0x90_8 = 1;
            sub_140b5e710(a1->f0x4c8_64 + 112, 0);
            if (a1->f0x419_8 == 0) {
                if (a1->f0x440_32 == 0) {
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = a1->f0x438_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Player is not logged in using defaults for profile data", v22) /* likely */;
                sub_140d54b10(a1->f0x4c8_64);
                v3 = (void *)a1 + 1224;
                v4 = a1;
            } else {
                if ((uint32_t)sub_140d227d0(a1) != 0) {
                    v23 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 120);
                    local_1c8 = 0;
                    local_1c0 = 12;
                    local_1bc = 12;
                    v24 = (struct s_140d3b950_33 *)sub_140324c10(0, 24, 8) /* likely */;
                    local_1c8 = (uint64_t)v24;
                    *(uint64_u *)v24 = 0x66006f00720070;
                    *(uint64_u *)((void *)v24 + 8) = 0x2e0065006c0069;
                    v24->f0x10_64 = 0x6e00690062;
                    v25 = (struct s_140d3b950_34 *)sub_14038e7a0(local_168, v24);
                    v26 = (uint32_t)((fn_t)v23)(*(uint64_u *)&g_14250dd40, v25->f0x80_64) /* likely */;
                    *(uint32_u *)local_1d0 = v26;
                    v27 = (void *)local_e8;
                    if (v27 != NULL) {
                        *(uint8_t *)v27 = 0;
                        if (local_e8 != (uint64_t)local_168) {
                            sub_14038f780();
                        }
                    }
                    if (v24 != NULL) {
                        sub_140324820(v24) /* likely */;
                    }
                    local_1b0 = 0;
                    local_1a8 = v26;
                    local_1a4 = v26;
                    local_1b8 = 0;
                    if (v26 < 1) {
                        v28 = 0;
                    } else {
                        v28 = sub_140324c10(0, (uint32_t)v26, 8) /* likely */;
                        local_1b0 = v28;
                        local_1b8 = v28;
                    }
                    v29 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 8);
                    local_1c8 = 0;
                    local_1c0 = 12;
                    local_1bc = 12;
                    v30 = (struct s_140d3b950_36 *)sub_140324c10(0, 24, 8) /* likely */;
                    local_1c8 = (uint64_t)v30;
                    *(uint64_u *)v30 = 0x66006f00720070;
                    *(uint64_u *)((void *)v30 + 8) = 0x2e0065006c0069;
                    v30->f0x10_64 = 0x6e00690062;
                    v31 = (struct s_140d3b950_37 *)sub_14038e7a0(local_d8, v30);
                    v32 = ((fn_t)v29)(*(uint64_u *)&g_14250dd40, v31->f0x80_64, local_1b8, *(uint32_u *)local_1d0) /* likely */;
                    v33 = (void *)local_58;
                    if (v33 != NULL) {
                        *(uint8_t *)v33 = 0;
                        if (local_58 != (uint64_t)local_d8) {
                            sub_14038f780();
                        }
                    }
                    v34 = local_1c8;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                    }
                    v35 = *(uint32_u *)local_1d0;
                    if ((uint32_t)v32 != v35) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to read local profile") /* likely */;
                        sub_140d54b10(a1->f0x4c8_64);
                        if (a1->f0x419_8 == 1) {
                            *(uint8_t *)(a1->f0x4c8_64 + 144) = 3;
                            sub_140d537e0(a1, local_1d8, a3);
                        }
                    } else {
                        local_198 = 3000;
                        local_194 = 6000;
                        local_190 = 1;
                        local_1a0 = (uint64_t)&g_141e14a98;
                        local_188 = 0;
                        local_180 = v28;
                        local_178 = v35;
                        local_188 = sub_14038f5c0(6000) /* likely */;
                        if ((uint32_t)sub_140d40480(&local_1a0, a1->f0x4c8_64 + 112) == 0) {
                            if (a1->f0x440_32 == 0) {
                                v36 = (uint64_t)&g_141a682c0;
                            } else {
                                v36 = a1->f0x438_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Profile data for %s was corrupt, using defaults", v36) /* likely */;
                        } else {
                            v37 = sub_140b62c70(a1->f0x4c8_64);
                            v38 = *(uint32_u *)(a1->f0x4c8_64 + 96);
                            if (v38 == (uint32_t)v37) goto L_b27;
                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Detected profile version mismatch (%d != %d), setting to defaults", v38, (uint32_t)v37) /* likely */;
                        }
                        sub_140d54b10(a1->f0x4c8_64);
                    L_b27:
                        local_1a0 = (uint64_t)&g_141e14a98;
                        sub_14038f780();
                    }
                    if (v28 != 0) {
                        sub_140324820(v28) /* likely */;
                    }
                    v3 = (void *)a1 + 1224;
                    v1 = local_1d8;
                    v6 = 0;
                    v4 = a1;
                    goto L_b57;
                }
                sub_140d54b10(a1->f0x4c8_64);
                *(uint8_t *)(a1->f0x4c8_64 + 144) = 3;
                sub_140d537e0(a1, a2, a3);
                v3 = (void *)a1 + 1224;
                v4 = a1;
            }
        }
    }
L_b56:
    v6 = 0;
L_b57:
    v39 = *(ptr_u *)v3;
    if (v39 != NULL && (uint8_t)v1 == a1->f0x490_32) {
        v39->f0x90_8 = 3;
    }
    *(uint64_u *)local_1d0 = 0;
    v40 = v6 == 0;
    *(uint32_u *)&local_1d0[4] = v40;
    *(uint8_t *)local_1d0 = v1;
    sub_140c46840(v4, sub_140467610(&local_1c8, (void *)v4 + 1896), local_1d0) /* likely */;
    return v40;
}
