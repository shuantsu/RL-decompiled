/* sub_141517f50 @ 0x141517f50
 * 1630 bytes, 104 blocks, 435 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517f98 sub_14173e640
 *   0x141517fb5 sub_14173e0d0
 *   0x141518033 sub_14173e170
 *   0x141518058 sub_1413793c0
 *   0x1415180df sub_1414eede0
 *   0x141518100 sub_14135f720
 *   0x14151811c sub_14140a470
 *   0x141518144 sub_1413cc2a0
 *   0x1415181bc sub_1413c6f80
 *   0x1415181d0 (indirect)
 *   0x1415181df (indirect)
 *   0x1415181e9 sub_1413cdd60
 *   0x1415181f7 (indirect)
 *   0x141518230 sub_1413bb9c0
 *   0x14151827d (indirect)
 *   0x14151829a sub_14140a470
 *   0x1415182cc sub_14135f720
 *   0x1415182d4 sub_1413cc2a0
 *   0x14151834c sub_1413c6f80
 *   0x141518360 (indirect)
 *   0x14151836f (indirect)
 *   0x141518379 sub_1413cdd60
 *   0x141518387 (indirect)
 *   0x1415183ab sub_1413cc480
 *   0x1415183db (indirect)
 *   0x141518401 sub_1414e4460
 *   0x141518409 sub_1413d1b90
 *   0x141518431 (indirect)
 *   0x141518444 sub_1413d1a30
 *   0x14151845b (indirect)
 *   0x141518464 sub_14135f720
 *   0x1415184ba (indirect)
 *   0x14151852c sub_1413c6f80
 *   0x141518540 sub_1413793c0
 *   0x141518571 sub_14173f950
 *   0x14151858e __security_check_cookie
 * structure: 50 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141517f50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141517f50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_0) == 40, "");

struct s_141517f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* struct s_141517f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_32) == 224, "");

struct s_141517f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_33) == 56, "");

struct s_141517f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_34) == 40, "");

struct s_141517f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_35) == 16, "");

struct s_1414eede0_0; /* likely: accessed elsewhere (types.h) */

struct s_141517f50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141517f50_37 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_36) == 16, "");

struct s_141517f50_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[44];
            uint64_t f0x38_64; /* struct s_141517f50_45 * */
            uint8_t _pad_0x40[42];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[77];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_37) == 188, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

struct s_141517f50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_38) == 160, "");

struct s_141517f50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141517f50_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_39) == 40, "");

struct s_141517f50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_1413bb9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_40) == 184, "");

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141517f50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141517f50_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_41) == 40, "");

struct s_141517f50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141517f50_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_42) == 40, "");

struct s_141517f50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_43) == 32, "");

struct s_141517f50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_44) == 160, "");

struct s_141517f50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141517f50_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_45) == 64, "");

struct s_141517f50_46 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_46) == 16, "");

struct s_1414e4460_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_141517f50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f50_47) == 160, "");

// 0x141517f50 sub_141517f50 (1630 bytes)
// likely: that there is no result (heuristic)
void sub_141517f50(struct s_141517f50_0 *a1, int32_t a2)
{
    struct s_141517f50_32 *v1;
    uint64_t v2, v4, v8, v12, v15, v16, v17, v21, v26, v27, v29, v31, v32, v33, v38, v40, v42, v43, v44,
        v50, v53, v55, v56, v57;
    struct s_141517f50_33 *v3;
    uint32_t v5, v6, v7, v49, v51, v58, v59, v60;
    void *v9, *v11, *v18, *v34, *v36, *v47;
    struct s_141517f50_34 *v10, *v13;
    struct s_141517f50_35 *v14;
    bool v19, v20, v37;
    struct s_141517f50_36 *v22;
    struct s_141517f50_37 *v23, *v25, *v48;
    struct s_14135f720_0 *v24;
    struct s_1413c6f80_2 *v28;
    struct s_141517f50_38 *v30;
    struct s_141517f50_42 *v35;
    struct s_1413c6f80_2 *v39;
    struct s_141517f50_44 *v41;
    struct s_141517f50_45 *v45;
    struct s_141517f50_46 *v46;
    struct s_1413c6f80_0 *v52;
    struct s_141517f50_47 *v54;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint8_t local_58[16];

    v1 = (struct s_141517f50_32 *)a1->f0x20_64;
    v2 = a2;
    local_b8 = (uint64_t)a1;
    local_90 = (uint64_t)v1;
    v3 = (struct s_141517f50_33 *)v1->f0xd8_64;
    local_98 = (uint64_t)v3;
    v4 = sub_14173e640((uint32_t)a2);
    local_c8 = v4;
    v5 = 0;
    do {
        if (v5 != (uint32_t)v4 && v5 != 3) {
            sub_14173e0d0(v1, v5);
            v4 = local_c8;
        }
        v6 = v5 + 1;
        v5 = v6;
    } while (v5 < 4);
    local_c0 = v2;
    v7 = 0;
    do {
        if (v7 != (uint32_t)v4 && v7 != 3) goto continue_b97;
        v8 = (int32_t)v7;
        v9 = (void *)v1 + 232 + (v8 << 5);
        v10 = *(ptr_u *)((void *)v1 + ((v8 + 7) << 5));
        if (v10 != NULL) {
            v10->f0x8_64 = v10->f0x8_64 + 1;
        }
        v11 = v9 + 8;
        if (*(uint64_u *)v11 == 0) {
            if (v10 == NULL) {
                v12 = sub_14173e170(v1, &local_88, v7);
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    v13->f0x8_64 = v13->f0x8_64 + 1;
                }
                v14 = (struct s_141517f50_35 *)local_88;
                v10 = *(ptr_u *)v12;
                if (v14 != NULL) {
                    v15 = v14->f0x8_64;
                    v14->f0x8_64 = v15 - 1;
                    if (v15 == 1) {
                        sub_1413793c0(v14);
                    }
                }
                v2 = local_c0;
            }
            v16 = v3->f0x30_64;
            local_a8 = v16;
            if (v16 != 0) {
                local_b0 = 0;
                v17 = 0;
                do {
                    v18 = (void *)(v3->f0x28_64 + v17);
                    v19 = v7 == 3;
                    if (v19) {
                        v20 = (*(uint8_t *)(v18 + 84) & 1) == 0;
                    } else if (v2 != 0) {
                        if (v2 != 1) {
                            if (v2 != 2) {
                                v21 = v16;
                                goto continue_b82;
                            }
                            v20 = (*(uint8_t *)(v18 + 84) & 4) == 0;
                        } else {
                            if ((*(uint8_t *)(v18 + 84) & 2) == 0) {
                                v21 = v16;
                                goto continue_b82;
                            }
                            v20 = 0;
                        }
                    } else {
                        if ((*(uint8_t *)(v18 + 84) & 8) == 0) {
                            v21 = v16;
                            goto continue_b82;
                        }
                        v20 = 0;
                    }
                    if (v20) {
                        v21 = v16;
                        goto continue_b82;
                    }
                    if (!v19) {
                        v22 = (struct s_141517f50_36 *)sub_1414eede0(local_b8, &local_80, v18);
                        v23 = (struct s_141517f50_37 *)v22->f0x0_64;
                        if (v23 != NULL) {
                            v23->f0x8_32 = v23->f0x8_32 + 1;
                        }
                        v24 = (struct s_14135f720_0 *)local_80;
                        v25 = (struct s_141517f50_37 *)v22->f0x0_64;
                        v26 = v22->f0x8_64;
                        if (v24 != NULL) {
                            sub_14135f720(v24);
                        }
                        if (v25 != NULL) {
                            sub_14140a470(v9, v9, *(uint64_u *)v11 + 1);
                            v27 = *(uint64_u *)v9 - 16 + (*(uint64_u *)v11 << 4);
                            if (v27 != 0) {
                                v25->f0x8_32 = v25->f0x8_32 + 1;
                                *(ptr_u *)v27 = v25;
                                *(uint64_u *)(v27 + 8) = v26;
                            }
                            v28 = (struct s_1413c6f80_2 *)sub_1413cc2a0(v25);
                            v29 = (uint64_t)v10 & 0xfffffffffffff000;
                            v30 = *(ptr_u *)(*(uint64_u *)(v29 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v10 - v29 - 56) / 56) << 3) + 40);
                            v31 = v30->f0x90_64;
                            if (v31 != 0) {
                                if (((uint8_t)v31 & 1) == 0) {
                                    v32 = (uint64_t)(v30->f0x98_64 != 0) + 1;
                                } else {
                                    v32 = *(uint64_u *)((v31 & 0xfffffffffffffffe) + 8);
                                }
                            } else {
                                v32 = 0;
                            }
                            sub_1413c6f80(v10, v32, v28);
                            v33 = *(uint64_u *)(v18 + 64);
                            if (v33 != 0) {
                                VCALL(v25, 56)(v25, v33) /* likely */;
                            }
                            VCALL(v25, 3)(v25, v18) /* likely */;
                            sub_1413cdd60(v25, v18 + 32);
                            VCALL(v25, 16)(v25, *(uint32_u *)(v18 + 80)) /* likely */;
                            goto L_b81;
                        }
                        v17 = local_b0;
                        v16 = local_a8;
                    }
                    v34 = v18 + 72;
                    local_a0 = *(uint32_u *)v34;
                    sub_1413bb9c0(*(uint64_u *)(*(uint64_u *)(local_b8 + 32) + 176), &local_70, &local_a0);
                    if (local_70 == 0) {
                        v21 = v16;
                        goto continue_b82;
                    }
                    v35 = *(ptr_u *)(local_b8 + 32);
                    v36 = *(ptr_u *)(v35->f0x20_64 + 24);
                    local_9c = *(uint32_u *)v34;
                    v25 = (struct s_141517f50_37 *)VCALL(v36, 4)(v36, *(uint64_u *)(v35->f0x20_64 + 16), &local_70, v35, &local_9c, 0) /* likely */;
                    v37 = v25 == NULL;
                    if (!v37) {
                        v25->f0x8_32 = v25->f0x8_32 + 1;
                    }
                    sub_14140a470(v9, v9, *(uint64_u *)v11 + 1);
                    v38 = *(uint64_u *)v9 - 16 + (*(uint64_u *)v11 << 4);
                    if (v38 != 0) {
                        if (!v37) {
                            v25->f0x8_32 = v25->f0x8_32 + 1;
                        }
                        *(ptr_u *)v38 = v25;
                        *(ptr_u *)(v38 + 8) = v18;
                    }
                    if (!v37) {
                        sub_14135f720(v25);
                    }
                    v39 = (struct s_1413c6f80_2 *)sub_1413cc2a0(v25);
                    v40 = (uint64_t)v10 & 0xfffffffffffff000;
                    v41 = *(ptr_u *)(*(uint64_u *)(v40 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v10 - v40 - 56) / 56) << 3) + 40);
                    v42 = v41->f0x90_64;
                    if (v42 != 0) {
                        if (((uint8_t)v42 & 1) == 0) {
                            v43 = (uint64_t)(v41->f0x98_64 != 0) + 1;
                        } else {
                            v43 = *(uint64_u *)((v42 & 0xfffffffffffffffe) + 8);
                        }
                    } else {
                        v43 = 0;
                    }
                    sub_1413c6f80(v10, v43, v39);
                    v44 = *(uint64_u *)(v18 + 64);
                    if (v44 != 0) {
                        VCALL(v25, 56)(v25, v44) /* likely */;
                    }
                    VCALL(v25, 3)(v25, v18) /* likely */;
                    sub_1413cdd60(v25, v18 + 32);
                    VCALL(v25, 16)(v25, *(uint32_u *)(v18 + 80)) /* likely */;
                    v45 = (struct s_141517f50_45 *)v25->f0x38_64;
                    v25->f0x6a_16 = v25->f0x6a_16 & 0xfffe;
                    while (v45 != NULL) {
                        v46 = (struct s_141517f50_46 *)sub_1413cc480(v45, local_58);
                        if (v46->f0x0_f32 >= v46->f0x8_f32) goto continue_b68;
                        if (!(v46->f0x4_f32 >= v46->f0xc_f32)) {
                            v47 = (void *)v25->f0x0_64;
                            v25->f0x6a_16 = v25->f0x6a_16 | 1;
                            VTCALL(v47, 20)(v25) /* likely */;
                            goto L_b71;
                        }
                    continue_b68:
                        v45 = (struct s_141517f50_45 *)v45->f0x38_64;
                    }
                L_b71:
                    v48 = v25->f0x6a_8 >> 7 != 0 ? v25 : NULL;
                    if (v48 != NULL) {
                        sub_1414e4460(local_b8, v48, v18);
                        sub_1413d1b90(v48);
                        v49 = v48->f0xb8_32;
                        if (((uint8_t)(v49 >> 21) & 1) == 0 || ((uint8_t)(v49 >> 22) & 1) != 0) {
                            v50 = 0;
                        } else {
                            v50 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        }
                        v51 = (uint32_t)VCALL(v48, 104)(v48, v50) /* likely */;
                        if (v51 == -1) {
                            v48->f0xb8_32 = v48->f0xb8_32 | 0x400000;
                        } else if (v51 == 1) {
                            sub_1413d1a30(v48);
                        }
                        VCALL(v25, 74)(v25) /* likely */;
                    }
                L_b81:
                    sub_14135f720(v25);
                    v17 = local_b0;
                    v21 = local_a8;
                continue_b82:
                    v2 = local_c0;
                    v17 = v17 + 96;
                    v3 = (struct s_141517f50_33 *)local_98;
                    v16 = v21 - 1;
                    local_a8 = v16;
                    local_b0 = v17;
                } while (v21 != 1);
            }
            v1 = (struct s_141517f50_32 *)local_90;
        }
        if (v7 != 3 && v10->f0x20_64 == 0) {
            v52 = (struct s_1413c6f80_0 *)VCALL(v1, 70)(v1) /* likely */;
            v53 = (uint64_t)v52 & 0xfffffffffffff000;
            v54 = *(ptr_u *)(*(uint64_u *)(v53 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v52 - v53 - 56) / 56) << 3) + 40);
            v55 = v54->f0x90_64;
            if (v55 != 0) {
                if (((uint8_t)v55 & 1) == 0) {
                    v56 = (uint64_t)(v54->f0x98_64 != 0) + 1;
                } else {
                    v56 = *(uint64_u *)((v55 & 0xfffffffffffffffe) + 8);
                }
            } else {
                v56 = 0;
            }
            sub_1413c6f80(v52, v56, v10);
        }
        if (v10 != NULL) {
            v57 = v10->f0x8_64;
            v10->f0x8_64 = v57 - 1;
            if (v57 == 1) {
                sub_1413793c0(v10);
            }
        }
        v4 = local_c8;
        v2 = local_c0;
    continue_b97:
        v58 = v7 + 1;
        v7 = v58;
    } while (v7 < 4);
    v59 = 0;
    do {
        if (v59 != (uint32_t)v4 && v59 != 3) {
            sub_14173f950(v1, v59);
            v4 = local_c8;
        }
        v60 = v59 + 1;
        v59 = v60;
    } while (v59 < 4);
    return;
}
