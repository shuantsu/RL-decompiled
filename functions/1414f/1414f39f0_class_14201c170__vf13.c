/* class_14201c170::vf13 @ 0x1414f39f0
 * name: class_14201c170::vf13 (vtable); C name class_14201c170__vf13
 * 1546 bytes, 108 blocks, 431 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f3a44 (indirect)
 *   0x1414f3ad4 (indirect)
 *   0x1414f3ae6 sub_14135f720
 *   0x1414f3b2a (indirect)
 *   0x1414f3b3b sub_14135f720
 *   0x1414f3b53 sub_14135f720
 *   0x1414f3b71 sub_14135f720
 *   0x1414f3c37 (indirect)
 *   0x1414f3c81 (indirect)
 *   0x1414f3ca7 sub_14135f720
 *   0x1414f3ce9 (indirect)
 *   0x1414f3dbf (indirect)
 *   0x1414f3e26 (indirect)
 *   0x1414f3e73 sub_14135f720
 *   0x1414f3ec1 (indirect)
 *   0x1414f3efb (indirect)
 *   0x1414f3f11 sub_14135f720
 *   0x1414f3f58 (indirect)
 *   0x1414f3f7a sub_14135f690
 *   0x1414f3f9a (indirect)
 *   0x1414f3fa5 sub_14135f720
 *   0x1414f3fc4 (indirect)
 *   0x1414f3fd7 sub_14135f720
 *   0x1414f3fe4 sub_14135f720
 * structure: 54 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c170 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf13(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414f39f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1414f39f0_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_32) == 104, "");

struct s_1414f39f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_33) == 110, "");

struct s_1414f39f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f39f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_34) == 240, "");

struct s_1414f39f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_35) == 105, "");

struct s_1414f39f0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1414f39f0_39 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_1414f39f0_37 * */
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[23];
            uint8_t f0x4c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_36) == 77, "");

struct s_1414f39f0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414f39f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_37) == 16, "");

struct s_1414f39f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[77];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_38) == 193, "");

struct s_1414f39f0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414f39f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39f0_39) == 16, "");

// 0x1414f39f0 class_14201c170__vf13 (1546 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf13(struct class_14201c170 *this, uint64_t a2)
{
    struct s_1414f39f0_32 *v1;
    uint64_t v2, v3, v5, v20, v25, v49;
    struct s_1414f39f0_33 *v4;
    void *v6, *v11, *v17, *v36, *v42, *v45, *v48, *v52;
    struct s_1414f39f0_36 *v7;
    struct s_1414f39f0_37 *v8, *v46, *v50;
    struct s_1414f39f0_38 *v9, *v15, *v26;
    uint32_t v10, v12, v16, v18, v22, v28, v35, v47, v51;
    bool v13, v19, v21, v37, v43;
    struct s_1414f39f0_39 *v14;
    uint8_t v23, v24, v27, v29, v30, v31, v32, v33, v34, v38, v39, v40, v41, v44;
    uint32_t local_68;
    uint8_t local_64[8];
    uint8_t local_5c;
    uint8_t local_58;
    uint8_t local_57;
    uint16_t local_56;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_1414f39f0_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        v1 = (struct s_1414f39f0_32 *)v1->f0x58_64;
        v5 = 0;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)((void *)v1 + (v5 << 4)) == 0) break;
            v5 = (uint32_t)v3 + 1;
            if (v5 >= v2) {
                v4 = NULL;
                v3 = v5;
                goto L_b5;
            }
            v3 = v5;
        }
        v4 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)v3 << 4) + 8);
    }
L_b5:
    v6 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    *(uint32_u *)shadow_2 = *(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, a2, v3, v1) /* likely */ + 232) + 104) == 1 ? (uint32_t)16 : 1;
    if ((uint32_t)a2 < 6) {
        v7 = (struct s_1414f39f0_36 *)(this->f0x10_64 + 4712 + (uint64_t)(uint32_t)a2 * 80);
    } else {
        v7 = NULL;
    }
    v8 = (struct s_1414f39f0_37 *)v7->f0x10_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1414f39f0_38 *)v8->f0x8_64;
        if (v9 == NULL) {
            v10 = v8->f0x0_32;
            v8->f0x0_32 = v10 - 1;
            if (v10 == 1) {
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v8, __noarg, 0) /* likely */;
            }
            v7->f0x10_64 = 0;
            v9 = NULL;
        } else {
            v12 = v9->f0x8_32;
            if (v12 != 0) {
                v9->f0x8_32 = v12 + 1;
                v9->f0x8_32 = v9->f0x8_32 + 1;
            } else {
                v9 = NULL;
            }
        }
    }
    v13 = v9 == NULL;
    if (!v13) {
        sub_14135f720(v9);
    }
    v14 = (struct s_1414f39f0_39 *)v7->f0x0_64;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_1414f39f0_38 *)v14->f0x8_64;
        if (v15 == NULL) {
            v16 = v14->f0x0_32;
            v14->f0x0_32 = v16 - 1;
            if (v16 == 1) {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v14, __noarg, 0) /* likely */;
            }
            v7->f0x0_64 = 0;
            v15 = NULL;
        } else {
            v18 = v15->f0x8_32;
            if (v18 != 0) {
                v15->f0x8_32 = v18 + 1;
                v15->f0x8_32 = v15->f0x8_32 + 1;
            } else {
                v15 = NULL;
            }
        }
    }
    v19 = v15 == NULL;
    if (v19) {
        v20 = 0;
    } else {
        sub_14135f720(v15);
        v20 = __clobbered_r9;
    }
    if (!v13 && ((v9->f0x6a_8 >> 4) & 1) != 0) {
        sub_14135f720(v9);
        v20 = 0;
        v9 = NULL;
    }
    if (!v19 && ((v15->f0x6a_8 >> 4) & 1) != 0) {
        sub_14135f720(v15);
        v20 = 0;
        v15 = NULL;
    }
    v21 = v9 == NULL;
    if (!v21) {
        v9->f0x8_32 = v9->f0x8_32 + 1;
    }
    v22 = v7->f0x30_32 ^ v7->f0x34_32;
    v23 = (v7->f0x4c_8 >> 2) & 1;
    shadow_3 = v22;
    shadow_0 = 0;
    v24 = 0;
    v25 = v22;
    v26 = v9;
    do {
        v27 = v24 & 0x1f;
        v28 = shl32(1, v27);
        if (((uint8_t)lshr32((uint32_t)v25, v27) & 1) == 0) {
            if ((v7->f0x30_32 & v28) == 0) {
                v29 = shadow_1;
            } else {
                if ((v7->f0x4c_8 & 4) != 0) {
                    if (v15 != v9) {
                        if (!v21) {
                            v30 = v9->f0xc0_8;
                            if (v30 == 0) {
                                v31 = 255;
                            } else {
                                v32 = v30 - 1;
                                v9->f0xc0_8 = v32;
                                v31 = v32;
                            }
                            local_58 = v31;
                            *(uint64_u *)local_64 = 0;
                            local_56 = 0;
                            local_5c = v24;
                            local_57 = shadow_1;
                            VCALL(v9, 101)(v9, &local_68, v25, v20, v24 != 0 ? (uint32_t)0x800000 : 0x10000) /* likely */;
                            v20 = __clobbered_r9;
                        }
                        v23 = 0;
                    }
                } else if (v15 == v9) {
                    if (!v21) {
                        v33 = v9->f0xc0_8;
                        local_58 = v33;
                        *(uint64_u *)local_64 = 0;
                        local_56 = 0;
                        local_5c = v24;
                        v9->f0xc0_8 = v33 + 1;
                        local_57 = shadow_1;
                        VCALL(v9, 101)(v9, &local_68, v25, v20, v24 != 0 ? (uint32_t)0x400000 : 0x8000) /* likely */;
                        v20 = __clobbered_r9;
                    }
                    v23 = 1;
                }
                if (!v21) {
                    if (((uint8_t)(v9->f0xb8_32 >> 14) & 1) == 0) {
                        v29 = shadow_1;
                        goto continue_b57;
                    }
                }
                if (v15 == NULL) {
                    v29 = shadow_1;
                } else if (v15 == v9) {
                    v29 = shadow_1;
                } else if (((uint8_t)(v15->f0xb8_32 >> 14) & 1) == 0) {
                    v29 = shadow_1;
                } else {
                    v15->f0x8_32 = v15->f0x8_32 + 1;
                    if (v26 != NULL) {
                        sub_14135f720(v26);
                    }
                    v34 = v15->f0xc0_8;
                    v35 = shadow_1;
                    local_58 = v34;
                    local_5c = v24;
                    local_57 = v35;
                    v15->f0xc0_8 = v34 + 1;
                    local_68 = v24 != 0 ? (uint32_t)0x400000 : 0x8000;
                    *(uint64_u *)local_64 = 0;
                    local_56 = 0;
                    VCALL(v15, 101)(v15, &local_68) /* likely */;
                    v20 = __clobbered_r9;
                    v26 = v15;
                    v23 = 1;
                    v29 = v35;
                }
            }
        } else {
            if ((v7->f0x34_32 & v28) != 0) {
                if ((v7->f0x30_32 & v28) == 0 && !v21) {
                    if ((v7->f0x4c_8 & 4) == 0) {
                        if (((uint8_t)(v9->f0xb8_32 >> 14) & 1) == 0) {
                            *(uint64_u *)local_64 = 0;
                            local_56 = 0;
                            local_5c = v24;
                            local_57 = shadow_1;
                            v36 = (void *)v9->f0x0_64;
                            local_58 = 0;
                            VTCALL(v36, 101)(v9, &local_68, v25, v20, v24 != 0 ? (uint32_t)0x200000 : 4096) /* likely */;
                            v20 = __clobbered_r9;
                        }
                        shadow_0 = 1;
                    } else {
                        *(uint64_u *)local_64 = 0;
                        local_56 = 0;
                        local_5c = v24;
                        local_58 = 0;
                        local_57 = shadow_1;
                        VCALL(v9, 101)(v9, &local_68, v25, v20, v24 != 0 ? (uint32_t)0x100000 : 2048) /* likely */;
                        v20 = __clobbered_r9;
                    }
                }
                if ((v7->f0x34_32 & v28) != 0) {
                    v29 = shadow_1;
                    goto continue_b57;
                }
            }
            if ((v7->f0x30_32 & v28) == 0) {
                v29 = shadow_1;
            } else {
                v37 = v15 == NULL;
                if (!v37) {
                    v15->f0x8_32 = v15->f0x8_32 + 1;
                }
                if (v26 != NULL) {
                    sub_14135f720(v26);
                    v20 = __clobbered_r9;
                }
                if (v37) {
                    v26 = v15;
                    v23 = 1;
                    v29 = shadow_1;
                } else {
                    local_5c = v24;
                    local_58 = 0;
                    local_68 = v24 != 0 ? (uint32_t)0x80000 : 1024;
                    *(uint64_u *)local_64 = 0;
                    local_56 = 0;
                    local_57 = shadow_1;
                    VCALL(v15, 101)(v15, &local_68) /* likely */;
                    v20 = __clobbered_r9;
                    v26 = v15;
                    v23 = 1;
                    v29 = shadow_1;
                }
            }
        }
    continue_b57:
        v25 = shadow_3;
        v38 = v24 + 1;
        v24 = v38;
    } while (v24 < *(uint8_t *)shadow_2);
    if ((v7->f0x34_8 & 1) == 0 && v15 != v9) {
        if (shadow_0 == 0 && !v21) {
            v39 = v9->f0xc0_8;
            if (v39 == 0) {
                v40 = 255;
            } else {
                v41 = v39 - 1;
                v9->f0xc0_8 = v41;
                v40 = v41;
            }
            v42 = (void *)v9->f0x0_64;
            local_58 = v40;
            *(uint32_u *)&local_64[4] = 0;
            local_56 = 0;
            local_5c = 0;
            local_57 = v29;
            VTCALL(v42, 101)(v9, &local_68, v25, v20, 0x4000) /* likely */;
            v25 = __clobbered_r8;
            v20 = __clobbered_r9;
        }
        v43 = v15 == NULL;
        if (!v43) {
            v15->f0x8_32 = v15->f0x8_32 + 1;
        }
        if (v26 != NULL) {
            sub_14135f720(v26);
            v25 = __clobbered_r8;
            v20 = __clobbered_r9;
        }
        if (!v43) {
            v44 = v15->f0xc0_8;
            local_58 = v44;
            *(uint32_u *)&local_64[4] = 0;
            local_56 = 0;
            v15->f0xc0_8 = v44 + 1;
            v45 = (void *)v15->f0x0_64;
            local_5c = 0;
            local_57 = v29;
            VTCALL(v45, 101)(v15, &local_68, v25, v20, 8192) /* likely */;
        }
        v23 = 1;
        v26 = v15;
    }
    v7->f0x4c_8 = v7->f0x4c_8 & 0xfb;
    v7->f0x4c_8 = v7->f0x4c_8 | ((v23 & 1) << 2);
    if (v26 == NULL) {
        v46 = (struct s_1414f39f0_37 *)v7->f0x10_64;
        if (v46 != NULL) {
            v47 = v46->f0x0_32;
            v46->f0x0_32 = v47 - 1;
            if (v47 == 1) {
                v48 = *(ptr_u *)&g_14251f348;
                VCALL(v48, 12)(v48, v46) /* likely */;
            }
        }
        v7->f0x10_64 = 0;
    } else {
        v49 = sub_14135f690(v26);
        v50 = (struct s_1414f39f0_37 *)v7->f0x10_64;
        if (v50 != NULL) {
            v51 = v50->f0x0_32;
            v50->f0x0_32 = v51 - 1;
            if (v51 == 1) {
                v52 = *(ptr_u *)&g_14251f348;
                VCALL(v52, 12)(v52, v50) /* likely */;
            }
        }
        v7->f0x10_64 = v49;
        sub_14135f720(v26);
    }
    if (v15 != NULL) {
        sub_14135f720(v15);
    }
    if (!v21) {
        sub_14135f720(v9);
    }
    return;
}
