/* sub_1405ff2f0 @ 0x1405ff2f0
 * 1612 bytes, 74 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ff36d sub_1402d7bd0
 *   0x1405ff38a sub_140324c10
 *   0x1405ff4c7 sub_140324c10
 *   0x1405ff4e5 sub_1402d7bd0
 *   0x1405ff504 sub_140324c10
 *   0x1405ff55b (indirect)
 *   0x1405ff5bc sub_1402d7bd0
 *   0x1405ff5f9 sub_140390380
 *   0x1405ff650 (indirect)
 *   0x1405ff67a sub_140324c10
 *   0x1405ff697 memcpy (import)
 *   0x1405ff6d5 sub_140324c10
 *   0x1405ff6ea memcpy (import)
 *   0x1405ff70c sub_140324c10
 *   0x1405ff71c sub_140324820
 *   0x1405ff749 sub_1403933c0
 *   0x1405ff799 sub_1403933c0
 *   0x1405ff865 sub_140324820
 *   0x1405ff877 sub_1403ad960
 *   0x1405ff89d sub_1403963c0
 *   0x1405ff8b2 sub_140324820
 *   0x1405ff900 sub_140324c10
 *   0x1405ff91a __security_check_cookie
 * structure: 39 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c2b3c0 u"SetUseSavedPose : Unable to generate pose to save. (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424f9f78 g_1424f9f78 read|write 4
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 * interface:
 *   signature: i64@rax sub_1405ff2f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ff2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405ff2f0_32 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* struct s_1405ff2f0_34 * */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[20];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[100];
    uint64_t f0x1b8_64; /* pointer */
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_0) == 456, "");

struct s_1405ff2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405ff2f0_33 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_32) == 672, "");

struct s_1405ff2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_33) == 212, "");

struct s_1405ff2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_34) == 16, "");

struct s_1405ff2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_35) == 68, "");

struct s_1405ff2f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_36) == 48, "");

struct s_1405ff2f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_37) == 56, "");

struct s_1405ff2f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_38) == 48, "");

struct s_1405ff2f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_39) == 56, "");

struct s_1405ff2f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff2f0_40) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ff2f0 sub_1405ff2f0 (1612 bytes)
// likely: the result (heuristic)
uint64_t sub_1405ff2f0(struct s_1405ff2f0_0 *a1, uint32_t a2)
{
    struct s_1405ff2f0_35 *v1;
    uint64_t v2, v8, v12, v13, v14, v15, v17, v19, v21, v23, v25, v29, v34, v35, v39, v42, v43, v45, v48,
        v50, v55, v61, v63, v64;
    struct s_1405ff2f0_32 *v3;
    struct s_1405ff2f0_33 *v4, *v47;
    uint32_t v5, v11, v16, v18, v20, v40, v41, v52, v53, v54;
    bool v6;
    int32_t v7, v9, v10, v22, v24, v26, v27, v28, v32, v33, v37, v38, v49, v60;
    uint128_t v30, v56, v57, v58, v59;
    void *v31, *v36, *v51;
    struct s_1405ff2f0_36 *v44;
    struct s_1405ff2f0_38 *v46;
    struct s_1405ff2f0_40 *v62;
    uint8_t local_e8[48];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1405ff2f0_35 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8);
    if (a2 == 0) {
        a1->f0x1c0_32 = 0;
        if (a1->f0x1c4_32 == 0) {
            a1->f0x150_32 = a1->f0x150_32 & 0xfffffffd;
            return (uint64_t)v1;
        }
        a1->f0x1c4_32 = 0;
        v2 = a1->f0x1b8_64;
    } else {
        v3 = (struct s_1405ff2f0_32 *)a1->f0x88_64;
        if (v3 != NULL) {
            v4 = (struct s_1405ff2f0_33 *)v3->f0x280_64;
            if (v4 != NULL) {
                v5 = v4->f0xd0_32;
                local_b8 = 0;
                *(uint32_u *)&local_b0[4] = 0;
                *(uint32_u *)local_b0 = v5;
                v6 = (int32_t)v5 < 1;
                if (!v6) {
                    v7 = (uint32_t)sub_1402d7bd0(v5, 0, 1);
                    *(uint32_u *)&local_b0[4] = v7;
                    v8 = local_b8;
                    if (v8 != 0 || v7 >= 1) {
                        local_b8 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
                        goto L_b8;
                    }
                }
                if (!v6) {
                L_b8:
                    if (v5 < 16) {
                        v9 = 0;
                    } else {
                        v10 = v5 & 0x8000000f;
                        if (v10 > -1) {
                            v11 = v10;
                        } else {
                            v11 = ((uint32_t)(v10 - 1) | 0xfffffff0) + 1;
                        }
                        v12 = 0;
                        v13 = 8;
                        do {
                            v14 = (int32_t)v12;
                            v15 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)(uint32_t)v12 << 96) | (((uint128_t)(uint32_t)v12 << 64) | (((uint64_t)(uint32_t)v12 << 32) | (uint32_t)v12)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
                            *(uint32_u *)(v14 + local_b8) = v_truncsatsu16to8x8(((uint128_t)v15 << 64) | v15);
                            v16 = v13 - 4;
                            v17 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
                            *(uint32_u *)(v14 + local_b8 + 4) = v_truncsatsu16to8x8(((uint128_t)v17 << 64) | v17);
                            v18 = v12 + 8;
                            v19 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
                            *(uint32_u *)(v14 + local_b8 + 8) = v_truncsatsu16to8x8(((uint128_t)v19 << 64) | v19);
                            v20 = v18 + 4;
                            v21 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
                            *(uint32_u *)(v14 + local_b8 + 12) = v_truncsatsu16to8x8(((uint128_t)v21 << 64) | v21);
                            v22 = (uint32_t)v12 + 16;
                            v12 = (uint32_t)v22;
                            v13 = (uint32_t)(v13 + 16);
                        } while (v22 < (int32_t)(v5 - v11));
                        if (v22 >= (int32_t)v5) goto L_b16;
                        v9 = v22;
                    }
                    v23 = v9;
                    do {
                        *(uint8_t *)(v23 + local_b8) = v9;
                        v24 = v9 + 1;
                        v9 = v24;
                        v23 = v23 + 1;
                    } while (v9 < (int32_t)v5);
                }
            L_b16:
                a1->f0x1c0_32 = 0;
                if (a1->f0x1c4_32 != 0) {
                    a1->f0x1c4_32 = 0;
                    v25 = a1->f0x1b8_64;
                    if (v25 != 0) {
                        a1->f0x1b8_64 = sub_140324c10(v25, 0, 8) /* likely */;
                    }
                }
                v26 = a1->f0x1c0_32 + v5;
                a1->f0x1c0_32 = v26;
                v27 = a1->f0x1c4_32;
                if (v26 > v27) {
                    v28 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 32);
                    a1->f0x1c4_32 = v28;
                    v29 = a1->f0x1b8_64;
                    if (v29 != 0 || v28 >= 1) {
                        a1->f0x1b8_64 = sub_140324c10(v29, (uint32_t)(v28 << 5), 8) /* likely */;
                    }
                }
                local_48 = *(uint128_u *)&g_1424fa1f0;
                v30 = *(uint128_u *)&g_1424fa200;
                local_38 = v30;
                local_60 = 0;
                if ((int32_t)a1->f0x138_32 >= 1) {
                    if (*(uint64_u *)(a1->f0x130_64 + 8) != 0) {
                        *(uint32_u *)&g_1424f9f78 = *(uint32_u *)&g_1424f9f78 + 1;
                        v31 = *(ptr_u *)(a1->f0x88_64 + 664);
                        VCALL(v31, 88)(v31, v30) /* likely */;
                        local_88 = (uint64_t)&g_1423b0d20;
                        local_80 = *(uint64_u *)&g_1423b0d30;
                        local_78 = *(uint64_u *)&g_1423b0d48;
                        local_70 = 0;
                        local_68 = *(uint64_u *)&g_1423b0d50;
                        *(ptr_u *)&g_1423b0d50 = &local_88;
                        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
                        local_98 = 0;
                        *(uint32_u *)&local_90[4] = 0;
                        *(uint32_u *)local_90 = v5;
                        if (!v6) {
                            v32 = (uint32_t)sub_1402d7bd0(v5, 0, 32);
                            *(uint32_u *)&local_90[4] = v32;
                            if (v32 >= 1) {
                                v33 = v32 << 5;
                                v34 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                                v35 = v33 + v34;
                                if (v35 > *(uint64_u *)&g_1423b0d38) {
                                    sub_140390380(&g_1423b0d20, (uint32_t)(v33 + 16));
                                    v34 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                                    *(uint64_u *)&g_1423b0d30 = v33 + v34;
                                } else {
                                    *(uint64_u *)&g_1423b0d30 = v35;
                                }
                                local_98 = v34;
                            }
                        }
                        *(uint64_u *)local_a8 = 0;
                        *(uint64_u *)&local_a8[8] = 0;
                        v36 = *(ptr_u *)(a1->f0x130_64 + 8);
                        VCALL(v36, 97)(v36, &local_98, &local_b8, &local_48, &local_60, local_a8) /* likely */;
                        local_58 = 0;
                        local_4c = 0;
                        v37 = *(uint32_u *)local_90;
                        local_50 = 0;
                        if (v37 < 1) {
                            v38 = 0;
                            v39 = 0;
                        } else {
                            local_4c = v37;
                            v39 = sub_140324c10(0, (uint32_t)(v37 << 5), 8) /* likely */;
                            local_58 = v39;
                            memcpy(v39, local_98, (int64_t)*(int32_u *)local_90 << 5) /* likely */;
                            v40 = *(uint32_u *)local_90;
                            local_50 = v40;
                            v38 = v40;
                        }
                        if ((void *)&a1->f0x1b8_64 != &local_58) {
                            a1->f0x1c0_32 = 0;
                            v41 = a1->f0x1c4_32;
                            if (v38 < 1) {
                                if (v41 != 0) {
                                    a1->f0x1c4_32 = 0;
                                    v42 = a1->f0x1b8_64;
                                    if (v42 != 0) {
                                        a1->f0x1b8_64 = sub_140324c10(v42, 0, 8) /* likely */;
                                    }
                                }
                            } else {
                                if (v41 != (uint32_t)v38) {
                                    a1->f0x1c4_32 = v38;
                                    a1->f0x1b8_64 = sub_140324c10(a1->f0x1b8_64, (uint32_t)(v38 << 5), 8) /* likely */;
                                }
                                memcpy(a1->f0x1b8_64, v39, (int64_t)v38 << 5) /* likely */;
                                a1->f0x1c0_32 = v38;
                            }
                        }
                        if (v39 != 0) {
                            sub_140324820(v39) /* likely */;
                        }
                        v1 = (struct s_1405ff2f0_35 *)local_88;
                        if (v1 != NULL && local_70 == 0) {
                            local_70 = 1;
                            v1->f0x40_32 = v1->f0x40_32 - 1;
                            v43 = local_78;
                            v44 = (struct s_1405ff2f0_36 *)local_88;
                            if (v43 != v44->f0x28_64) {
                                sub_1403933c0(v44, v43);
                                v44 = (struct s_1405ff2f0_36 *)local_88;
                            }
                            v44->f0x10_64 = local_80;
                            *(uint64_u *)(local_88 + 48) = local_68;
                            local_80 = 0;
                            v1 = (struct s_1405ff2f0_35 *)local_88;
                        }
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint64_u *)local_90 = 0;
                        if (v1 != NULL && local_70 == 0) {
                            local_70 = 1;
                            v1->f0x40_32 = v1->f0x40_32 - 1;
                            v45 = local_78;
                            v46 = (struct s_1405ff2f0_38 *)local_88;
                            if (v45 != v46->f0x28_64) {
                                sub_1403933c0(v46, v45);
                                v46 = (struct s_1405ff2f0_38 *)local_88;
                            }
                            v46->f0x10_64 = local_80;
                            v1 = (struct s_1405ff2f0_35 *)local_68;
                            *(ptr_u *)(local_88 + 48) = v1;
                        }
                        goto L_b58;
                    }
                }
                v1 = (struct s_1405ff2f0_35 *)a1->f0x88_64;
                v47 = *(ptr_u *)((void *)v1 + 640);
                if (*(int32_u *)local_b0 >= 1) {
                    *(uint32_u *)&local_a8[12] = 0x3f800000;
                    v48 = 0;
                    v49 = 0;
                    do {
                        v50 = *(uint8_t *)(v48 + local_b8);
                        v1 = (struct s_1405ff2f0_35 *)v47->f0xc8_64;
                        v51 = (void *)v1 + v50 * 80;
                        v52 = *(uint32_u *)(v51 + 32);
                        v53 = *(uint32_u *)(v51 + 36);
                        v54 = *(uint32_u *)(v51 + 40);
                        v55 = (v50 << 5) + a1->f0x1b8_64;
                        *(uint128_u *)v55 = *(uint128_u *)(v51 + 16);
                        v56 = insert128(*(uint128_u *)local_a8, v52, 0, 32);
                        v57 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), v53, 0, 32);
                        v58 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), v54, 0, 32);
                        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                        *(uint128_u *)local_a8 = v59;
                        *(uint128_u *)(v55 + 16) = v59;
                        v60 = v49 + 1;
                        v48 = v48 + 1;
                        v49 = v60;
                    } while (v49 < *(int32_u *)local_b0);
                }
            L_b58:
                a1->f0x150_32 = a1->f0x150_32 | 2;
                *(uint64_u *)local_b0 = 0;
                v61 = local_b8;
                if (v61 != 0) {
                    v1 = (struct s_1405ff2f0_35 *)sub_140324820(v61) /* likely */;
                }
                return (uint64_t)v1;
            }
        }
        v62 = (struct s_1405ff2f0_40 *)sub_1403ad960(a1, local_a8, 0);
        if (v62->f0x8_32 == 0) {
            v63 = (uint64_t)&g_141a682c0;
        } else {
            v63 = v62->f0x0_64;
        }
        v1 = (struct s_1405ff2f0_35 *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SetUseSavedPose : Unable to generate pose to save. (%s)", v63) /* likely */;
        *(uint64_u *)&local_a8[8] = 0;
        v64 = *(uint64_u *)local_a8;
        if (v64 != 0) {
            v1 = (struct s_1405ff2f0_35 *)sub_140324820(v64) /* likely */;
        }
        a1->f0x1c0_32 = 0;
        if (a1->f0x1c4_32 == 0) {
            a1->f0x150_32 = a1->f0x150_32 & 0xfffffffd;
            return (uint64_t)v1;
        }
        a1->f0x1c4_32 = 0;
        v2 = a1->f0x1b8_64;
    }
    if (v2 == 0) {
        a1->f0x150_32 = a1->f0x150_32 & 0xfffffffd;
        return (uint64_t)v1;
    }
    v1 = (struct s_1405ff2f0_35 *)sub_140324c10(v2, 0, 8) /* likely */;
    a1->f0x1b8_64 = (uint64_t)v1;
    a1->f0x150_32 = a1->f0x150_32 & 0xfffffffd;
    return (uint64_t)v1;
}
