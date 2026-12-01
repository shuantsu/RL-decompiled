/* sub_140418ff0 @ 0x140418ff0
 * 2109 bytes, 103 blocks, 535 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be880, unwind sub_1419be8a0, unwind sub_1419be8c0
 * calls:
 *   0x14041914b sub_140390380
 *   0x140419199 sub_140390380
 *   0x1404191d5 sub_14038f5c0
 *   0x1404191e6 sub_1406d2b20
 *   0x1404191fc sub_14038f5c0
 *   0x14041920d sub_1406d2b20
 *   0x14041922f sub_1402d7bd0
 *   0x140419250 sub_140324c10
 *   0x140419283 sub_1402d7bd0
 *   0x1404192a7 sub_140324c10
 *   0x1404192f3 sub_1406f2d10
 *   0x140419325 sub_1403963c0
 *   0x140419361 sub_14038f5c0
 *   0x140419372 sub_1406d2b20
 *   0x14041938c sub_14038f5c0
 *   0x14041939d sub_1406d2b20
 *   0x1404193c6 sub_1402d7bd0
 *   0x1404193ea sub_140324c10
 *   0x14041941c sub_1402d7bd0
 *   0x140419440 sub_140324c10
 *   0x1404194d5 sub_140414870
 *   0x1404194ec sub_140411600
 *   0x140419533 sub_140425bf0
 *   0x14041954c sub_140324820
 *   0x1404195be sub_140418ff0
 *   0x1404195eb sub_140427520
 *   0x1404195fc sub_140426c40
 *   0x140419652 sub_140418ff0
 *   0x140419676 sub_140426c40
 *   0x140419688 sub_140427520
 *   0x140419746 sub_140324820
 *   0x14041975a sub_1417096b8
 *   0x140419790 sub_1403933c0
 *   0x1404197c1 sub_140324820
 *   0x1404197ed sub_1403933c0
 *   0x140419814 __security_check_cookie
 * structure: 42 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b83c70 u"FZoneFilter::FilterToLeaf: Unknown split code"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140418ff0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140418ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[40];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_0) == 208, "");

struct s_1406d2b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f2d10_3; /* likely: accessed elsewhere (types.h) */

struct s_1406f2d10_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f2d10_2; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140414870_1; /* likely: accessed elsewhere (types.h) */

struct s_140411600_0; /* likely: accessed elsewhere (types.h) */

struct s_140427520_0; /* likely: accessed elsewhere (types.h) */

struct s_140418ff0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_32) == 28, "");

struct s_140418ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_33) == 256, "");

struct s_140418ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_34) == 68, "");

struct s_140418ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_35) == 48, "");

struct s_140418ff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_36) == 56, "");

struct s_140418ff0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_37) == 48, "");

struct s_140418ff0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ff0_38) == 56, "");

// 0x140418ff0 sub_140418ff0 (2109 bytes)
// likely: that there is no result (heuristic)
void sub_140418ff0(struct s_140418ff0_0 *a1, uint64_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v11, v24, v28, v29, v31, v32, v33, v35, v36, v39, v43, v45, v48, v50, v52, v53, v54,
        v56, v57;
    uint64_t v2, v3, v5, v9, v10, v12, v13, v14, v15, v16, v20, v25, v40, v42, v47, v51, v55, v60, v62,
        v64, v66;
    void *v4, *v21, *v22, *v34, *v44, *v59;
    float v6, v7;
    int32_t v8, v41;
    struct s_1406d2b20_0 *v17;
    struct s_1406d2b20_0 *v18;
    struct s_1406d2b20_0 *v19;
    struct s_1406f2d10_3 *v23;
    int64_t v26, v27;
    struct s_1406f2d10_0 *v30;
    struct s_1406d2b20_0 *v37;
    struct s_1406d2b20_0 *v38;
    struct s_140411600_0 *v46;
    struct s_140427520_0 *v49;
    struct s_140418ff0_32 *v58;
    struct s_140418ff0_33 *v61;
    struct s_140418ff0_34 *v63;
    struct s_140418ff0_35 *v65;
    struct s_140418ff0_37 *v67;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint64_t local_3d8;
    uint8_t local_3d0[8];
    uint32_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[16];
    uint8_t local_3a8[8];
    uint8_t local_3a0[4];
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint32_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint32_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint32_t local_320;
    uint64_t local_318;
    uint8_t local_310[344];
    uint8_t local_1b8[240];
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_8c;

    local_358 = a4;
    local_3f0 = a3;
    local_338 = a2;
    local_398 = (uint64_t)a1;
    v1 = a5;
    local_3c8 = v1;
    local_390 = (uint64_t)&g_1423b0d20;
    v2 = *(uint64_u *)&g_1423b0d30;
    local_388 = v2;
    local_380 = *(uint64_u *)&g_1423b0d48;
    local_378 = 0;
    local_370 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_390;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v3 = (int64_t)a3 << 6;
    local_350 = v3;
    v4 = (void *)a1->f0x68_64;
    local_348 = (uint64_t)v4;
    v5 = (int64_t)*(int32_u *)(v4 + v3 + 20) * 96 + a1->f0xc8_64;
    v6 = *(float_u *)(v5 + 60);
    v7 = v6 * *(float_u *)(v5 + 56);
    local_328 = ((uint64_t)as_u32(v6 * *(float_u *)(v5 + 52)) << 32) | as_u32(v6 * *(float_u *)(v5 + 48));
    local_320 = as_u32(v7);
    local_340 = a1->f0x98_64 + (int64_t)*(int32_u *)(v5 + 16) * 12;
    *(uint8_t *)local_3a0 = 0;
    *(uint32_u *)&local_3b8[8] = 0x49800000;
    *(uint32_u *)&local_3b8[4] = 0x49800000;
    *(uint32_u *)local_3b8 = 0x49800000;
    *(uint32_u *)&local_3a8[4] = 0xc9800000;
    *(uint32_u *)local_3a8 = 0xc9800000;
    *(uint32_u *)&local_3b8[12] = 0xc9800000;
    v8 = (v1 + 8) << 4;
    v9 = (v2 + 7) & 0xfffffffffffffff8;
    local_3c0 = v9;
    v10 = v8 + v9;
    v11 = v8 + 8;
    v12 = *(uint64_u *)&g_1423b0d38;
    if (v10 > v12) {
        sub_140390380(&g_1423b0d20, v11);
        v13 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        local_3c0 = v13;
        v10 = v8 + v13;
        v12 = *(uint64_u *)&g_1423b0d38;
    }
    *(uint64_u *)&g_1423b0d30 = v10;
    local_3f8 = 0;
    v14 = (v10 + 7) & 0xfffffffffffffff8;
    local_3e0 = v14;
    v15 = v8 + v14;
    if (v15 > v12) {
        sub_140390380(&g_1423b0d20, v11);
        v16 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        local_3e0 = v16;
        v15 = v16 + v8;
    }
    *(uint64_u *)&g_1423b0d30 = v15;
    local_3f4 = 0;
    local_3d8 = 0;
    *(uint64_u *)local_3d0 = 0;
    v17 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
    local_368 = (uint64_t)v17;
    if (v17 == NULL) {
        local_3e8 = 0;
    } else {
        local_3e8 = sub_1406d2b20(v17);
    }
    v18 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
    local_368 = (uint64_t)v18;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v19 = (struct s_1406d2b20_0 *)sub_1406d2b20(v18);
    }
    *(uint32_u *)local_3d0 = 1;
    v20 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_3d0[4] = v20;
    if ((int32_t)v20 < 1) {
        v21 = NULL;
        v22 = NULL;
    } else {
        v21 = (void *)sub_140324c10(0, (uint32_t)(v20 << 3), 8) /* likely */;
        local_3d8 = (uint64_t)v21;
        v22 = v21;
    }
    v23 = (struct s_1406f2d10_3 *)local_3e8;
    *(ptr_u *)v21 = v23;
    *(uint32_u *)local_3d0 = 2;
    if ((int32_t)v20 > 1) {
        v24 = v20;
    } else {
        v25 = sub_1402d7bd0(2, (uint32_t)v20, 8);
        *(uint32_u *)&local_3d0[4] = v25;
        if (v22 != NULL || (int32_t)v25 >= 1) {
            v21 = (void *)sub_140324c10(v22, (uint32_t)(v25 << 3), 8) /* likely */;
            local_3d8 = (uint64_t)v21;
        }
        v23 = (struct s_1406f2d10_3 *)local_3e8;
        v24 = v25;
    }
    *(ptr_u *)(v21 + 8) = v19;
    if ((int32_t)local_3c8 < 1) {
        v26 = 2;
    } else {
        local_368 = 0;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v26 = 2;
        do {
            v30 = *(ptr_u *)(local_358 + (v27 << 3));
            v31 = (uint32_t)sub_1406f2d10(v30, &local_328, local_340, v23, v19, 0);
            if (v31 == 0) {
                *(ptr_u *)(local_3c0 + ((int64_t)(int32_t)v28 << 3)) = v30;
                v32 = v28 + 1;
                local_3f8 = v32;
                v28 = v32;
            } else {
                if (v31 == 1) {
                    *(ptr_u *)(local_3c0 + ((int64_t)(int32_t)v28 << 3)) = v30;
                    v33 = v28 + 1;
                    local_3f8 = v33;
                    v28 = v33;
                    v34 = (void *)local_3e0;
                    goto continue_b42;
                }
                if (v31 != 2) {
                    if (v31 != 3) {
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"FZoneFilter::FilterToLeaf: Unknown split code") /* likely */;
                        v34 = (void *)local_3e0;
                        goto continue_b42;
                    }
                    *(uint64_u *)(local_3c0 + ((int64_t)(int32_t)v28 << 3)) = local_3e8;
                    v35 = v28 + 1;
                    local_3f8 = v35;
                    v34 = (void *)local_3e0;
                    *(ptr_u *)(v34 + ((int64_t)(int32_t)v29 << 3)) = v19;
                    v36 = v29 + 1;
                    local_3f4 = v36;
                    v37 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
                    local_318 = (uint64_t)v37;
                    if (v37 == NULL) {
                        local_3e8 = 0;
                    } else {
                        local_3e8 = sub_1406d2b20(v37);
                    }
                    v38 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
                    local_330 = (uint64_t)v38;
                    if (v38 == NULL) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_1406d2b20_0 *)sub_1406d2b20(v38);
                    }
                    local_360 = v26;
                    v39 = v26 + 1;
                    *(uint32_u *)local_3d0 = v39;
                    if ((int32_t)v39 > (int32_t)v24) {
                        v40 = sub_1402d7bd0(v39, v24, 8);
                        v24 = v40;
                        *(uint32_u *)&local_3d0[4] = v40;
                        if (v21 != NULL || (int32_t)v40 >= 1) {
                            v21 = (void *)sub_140324c10(v21, (uint32_t)(v40 << 3), 8) /* likely */;
                            local_3d8 = (uint64_t)v21;
                        }
                    }
                    *(uint64_u *)(v21 + ((int64_t)(int32_t)v26 << 3)) = local_3e8;
                    v41 = (uint32_t)v26 + 2;
                    *(uint32_u *)local_3d0 = v41;
                    if (v41 > (int32_t)v24) {
                        v42 = sub_1402d7bd0((uint32_t)v41, v24, 8);
                        v24 = v42;
                        *(uint32_u *)&local_3d0[4] = v42;
                        if (v21 != NULL || (int32_t)v42 >= 1) {
                            v21 = (void *)sub_140324c10(v21, (uint32_t)(v42 << 3), 8) /* likely */;
                            local_3d8 = (uint64_t)v21;
                        }
                    }
                    *(ptr_u *)(v21 + ((int64_t)(int32_t)local_360 << 3) + 8) = v19;
                    v28 = v35;
                    v29 = v36;
                    v26 = (uint32_t)v41;
                    goto continue_b42;
                }
            }
            v34 = (void *)local_3e0;
            *(ptr_u *)(v34 + ((int64_t)(int32_t)v29 << 3)) = v30;
            v43 = v29 + 1;
            local_3f4 = v43;
            v29 = v43;
        continue_b42:
            v27 = local_368 + 1;
            local_368 = v27;
            v23 = (struct s_1406f2d10_3 *)local_3e8;
        } while (v27 < (int32_t)local_3c8);
        if (v28 == 0 || v29 == 0) {
            v44 = (void *)local_3c0;
        } else {
            v45 = local_3f0;
            sub_140414870(local_1b8, local_398, v45);
            local_8c = v45;
            v46 = (struct s_140411600_0 *)sub_140411600(local_310, local_1b8);
            v44 = (void *)local_3c0;
            sub_140425bf0(local_398, local_358, v44, v34, 0, local_3c8, &local_3f8, &local_3f4, v46, &local_3d8);
            local_c0 = 0;
            v47 = local_c8;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
            }
            v28 = local_3f8;
            v29 = local_3f4;
            v26 = *(uint32_u *)local_3d0;
            v21 = (void *)local_3d8;
        }
        v48 = a6;
        if ((int32_t)v28 < 1) {
            v49 = (struct s_140427520_0 *)local_398;
            v50 = local_3f0;
        } else {
            v51 = local_350 + local_348;
            v52 = *(uint32_u *)(v51 + 40);
            if (v52 == -1) {
                if (v48 != 0 || (*(uint8_t *)(v51 + 54) > (uint8_t)v48 && (*(uint8_t *)(v51 + 55) & 0x21) == 0)) {
                    sub_140426c40(local_3b8, v44, v28);
                    v49 = (struct s_140427520_0 *)local_398;
                    v50 = local_3f0;
                } else {
                    v53 = local_3f0;
                    v49 = (struct s_140427520_0 *)local_398;
                    sub_140427520(v49, v53, v44, v28);
                    v50 = v53;
                }
            } else {
                if (v48 != 0 || (*(uint8_t *)(v51 + 54) > (uint8_t)v48 && (*(uint8_t *)(v51 + 55) & 0x21) == 0)) {
                    v54 = 1;
                } else {
                    v54 = 0;
                }
                v49 = (struct s_140427520_0 *)local_398;
                sub_140418ff0(v49, local_3b8, v52, v44, v28, v54) /* likely */;
                v50 = local_3f0;
            }
        }
        if ((int32_t)v29 >= 1) {
            v55 = local_350 + local_348;
            v56 = *(uint32_u *)(v55 + 36);
            if (v56 == -1) {
                if (v48 == 0 || (*(uint8_t *)(v55 + 54) != 0 && (*(uint8_t *)(v55 + 55) & 0x21) == 0)) {
                    sub_140427520(v49, v50, v34, v29);
                } else {
                    sub_140426c40(local_3b8, v34, v29);
                }
            } else {
                if (v48 == 0 || (*(uint8_t *)(v55 + 54) != 0 && (*(uint8_t *)(v55 + 55) & 0x21) == 0)) {
                    v57 = 0;
                } else {
                    v57 = 1;
                }
                sub_140418ff0(v49, local_3b8, v56, v34, v29, v57) /* likely */;
            }
        }
    }
    v58 = (struct s_140418ff0_32 *)local_338;
    if (v58 != NULL) {
        if (v58->f0x18_8 == 0) {
            if (*(uint8_t *)local_3a0 != 0) {
                *(uint128_u *)v58 = *(uint128_u *)local_3b8;
                v58->f0x10_64 = *(uint64_u *)local_3a8;
                v58->f0x18_32 = *(uint32_u *)local_3a0;
            }
        } else if (*(uint8_t *)local_3a0 != 0) {
            v58->f0x0_f32 = f32_min_x86(v58->f0x0_f32, *(float_u *)local_3b8);
            v58->f0x4_f32 = f32_min_x86(v58->f0x4_f32, *(float_u *)&local_3b8[4]);
            v58->f0x8_f32 = f32_min_x86(v58->f0x8_f32, *(float_u *)&local_3b8[8]);
            v58->f0xc_f32 = f32_max_x86(v58->f0xc_f32, *(float_u *)&local_3b8[12]);
            v58->f0x10_f32 = f32_max_x86(v58->f0x10_f32, *(float_u *)local_3a8);
            v58->f0x14_f32 = f32_max_x86(v58->f0x14_f32, *(float_u *)&local_3a8[4]);
        }
    }
    if ((int32_t)v26 >= 1) {
        v59 = v21;
        v60 = (uint32_t)v26;
        do {
            v61 = *(ptr_u *)v59;
            if (v61 == NULL) goto continue_b89;
            v61->f0xf8_64 = 0;
            v62 = v61->f0xf0_64;
            if (v62 != 0) {
                sub_140324820(v62) /* likely */;
                v61->f0xf0_64 = 0;
            }
            sub_14038f780();
        continue_b89:
            v59 = v59 + 8;
            v60 = v60 - 1;
        } while (v60 != 0);
    }
    v63 = (struct s_140418ff0_34 *)local_390;
    if (v63 != NULL && local_378 == 0) {
        local_378 = 1;
        v63->f0x40_32 = v63->f0x40_32 - 1;
        v64 = local_380;
        v65 = (struct s_140418ff0_35 *)local_390;
        if (v64 != v65->f0x28_64) {
            sub_1403933c0(v65, v64);
            v65 = (struct s_140418ff0_35 *)local_390;
        }
        v65->f0x10_64 = local_388;
        *(uint64_u *)(local_390 + 48) = local_370;
        local_388 = 0;
        v63 = (struct s_140418ff0_34 *)local_390;
    }
    if (v21 != NULL) {
        sub_140324820(v21) /* likely */;
        v63 = (struct s_140418ff0_34 *)local_390;
    }
    if (v63 != NULL && local_378 == 0) {
        local_378 = 1;
        v63->f0x40_32 = v63->f0x40_32 - 1;
        v66 = local_380;
        v67 = (struct s_140418ff0_37 *)local_390;
        if (v66 != v67->f0x28_64) {
            sub_1403933c0(v67, v66);
            v67 = (struct s_140418ff0_37 *)local_390;
        }
        v67->f0x10_64 = local_388;
        *(uint64_u *)(local_390 + 48) = local_370;
    }
    return;
}
