/* class_14201c340::vf23_off48 @ 0x141511950
 * name: class_14201c340::vf23_off48 (vtable); C name class_14201c340__vf23_off48
 * 1085 bytes, 64 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141511a43 sub_1413f4360
 *   0x141511b07 (indirect)
 *   0x141511b4c (indirect)
 *   0x141511b66 class_14201a680::class_14201a680
 *   0x141511b7e sub_1414dd1f0
 *   0x141511b8b sub_14135f720
 *   0x141511c05 (indirect)
 *   0x141511c30 sub_1414e0ba0
 *   0x141511ca0 (indirect)
 *   0x141511cbf sub_141508cc0
 *   0x141511cfb sub_14135f720
 *   0x141511d0d sub_14135f720
 *   0x141511d63 sub_1414e77a0
 *   0x141511d76 sub_1413c5580
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420228b0 g_1420228b0 read|addr|indexed 4
 * class: class_14201c340 (slot 23 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 23 of 0x14201c528 vtable_14201c528 [code]
 * interface:
 *   signature: i8@rax class_14201c340__vf23_off48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141511950_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_1) == 20, "");

struct s_141511950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_141511950_33 * */
    uint8_t _pad_0x40[152];
    uint64_t f0xd8_64; /* struct s_141511950_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_32) == 224, "");

struct s_141511950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_33) == 110, "");

struct s_141511950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_34) == 80, "");

struct s_141511950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_35) == 40, "");

struct s_141511950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141511950_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_36) == 240, "");

struct s_141511950_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_37) == 28, "");

struct s_141511950_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_38) == 56, "");

struct class_14201a680; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141511950_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141511950_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_39) == 240, "");

struct s_141511950_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141511950_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_40) == 48, "");

struct s_141511950_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_41) == 32, "");

struct s_141511950_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_42) == 28, "");

struct s_141511950_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_43) == 36, "");

struct s_141511950_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141511950_32 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511950_44) == 52, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141511950 class_14201c340__vf23_off48 (1085 bytes)
// likely: the result (heuristic)
int8_t class_14201c340__vf23_off48(void *a1, struct s_141511950_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v27, v37, v40, v41;
    int32_t v3, v14, v29;
    uint64_t v4, v5, v10, v12, v17, v18, v19, v28;
    struct s_141511950_32 *v6, *v36, *v38;
    struct s_141511950_33 *v7, *v8;
    struct s_141511950_34 *v9;
    int64_t v11;
    struct s_141511950_35 *v13;
    void *v15, *v21, *v24, *v26, *v32, *v33, *v34;
    struct s_141511950_36 *v16;
    struct s_141511950_37 *v20;
    struct class_14201a680 *v22;
    struct class_14201a680 *v23;
    struct s_141511950_39 *v25;
    struct s_141511950_42 *v30;
    struct s_141511950_43 *v31;
    struct s_141511950_44 *v35;
    struct s_14135f720_0 *v39;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[4];
    uint8_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = 0;
    if (a2->f0x10_8 == 0) {
        v2 = a2->f0x0_32;
        shadow_2 = 0;
        shadow_3 = 0;
        if (v2 != 8192) {
            if (v2 != 0x4000) {
                if (v2 != 1024) {
                    if (v2 != 2048) {
                        if (v2 != 0x10000) {
                            if (v2 != 0x8000) {
                                if (v2 != 4096) {
                                    if (v2 != 0x20000) {
                                        v3 = 0;
                                        v4 = 0;
                                    } else {
                                        v5 = sub_1413f4360(a2);
                                        v4 = shadow_2;
                                        shadow_3 = v5;
                                        v3 = v5;
                                    }
                                } else {
                                    shadow_2 = 64;
                                    v3 = 0;
                                    v4 = 64;
                                }
                            } else {
                                shadow_2 = 32;
                                v3 = 0;
                                v4 = 32;
                            }
                        } else {
                            shadow_2 = 16;
                            v3 = 0;
                            v4 = 16;
                        }
                    } else {
                        shadow_2 = 8;
                        v3 = 0;
                        v4 = 8;
                    }
                } else {
                    shadow_2 = 4;
                    v3 = 0;
                    v4 = 4;
                }
            } else {
                shadow_2 = 2;
                v3 = 0;
                v4 = 2;
            }
        } else {
            shadow_2 = 1;
            v3 = 0;
            v4 = 1;
        }
        v6 = *(ptr_u *)(a1 - 16);
        v7 = (struct s_141511950_33 *)v6->f0x38_64;
        if (v7 != NULL) {
            v8 = ((uint8_t)(v7->f0x6a_16 >> 10) & 1) != 0 ? v7 : NULL;
            local_a8 = (uint64_t)v8;
            if (v8 != NULL) {
                v9 = (struct s_141511950_34 *)v6->f0xd8_64;
                local_a0 = (uint64_t)v9;
                v10 = v9->f0x48_64;
                local_90 = v10;
                if (v10 != 0) {
                    v11 = v3;
                    local_98 = v11;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(v9->f0x40_64 + (v12 << 3));
                        v14 = v13->f0x10_32;
                        if (((uint32_t)v4 & v14) == 0 && (v11 < 1 || ((uint32_t)(v14 >> 9) & 0x7f) != (uint32_t)v3)) goto continue_b36;
                        v15 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
                        v16 = (struct s_141511950_36 *)VCALL(v15, 30)(v15, v9, v11, v4) /* likely */;
                        v17 = v13->f0x20_64;
                        if (v17 != 0) {
                            v18 = 0;
                            do {
                                v19 = v18 << 3;
                                v20 = *(ptr_u *)(v13->f0x18_64 + v19);
                                if (v20->f0x18_32 == 0 || *(uint8_t *)v20->f0x10_64 == 0) goto continue_b33;
                                v21 = *(ptr_u *)(v16->f0xe8_64 + 48);
                                v22 = (struct class_14201a680 *)VCALL(v21, 10)(v21, 64, 0) /* likely */;
                                if (v22 == NULL) {
                                    v23 = NULL;
                                } else {
                                    v23 = (struct class_14201a680 *)class_14201a680__ctor(v22, (void *)v16 + 232, *(uint64_u *)(v13->f0x18_64 + v19));
                                }
                                sub_1414dd1f0(v15, v23, 4);
                                if (v23 != NULL) {
                                    sub_14135f720(v23);
                                }
                            continue_b33:
                                v18 = v18 + 1;
                            } while (v18 < v17);
                            v1 = v17 != 0 ? 1 : (uint32_t)v1;
                        }
                        v9 = (struct s_141511950_34 *)local_a0;
                        v4 = shadow_2;
                        v11 = local_98;
                        v3 = shadow_3;
                        v8 = (struct s_141511950_33 *)local_a8;
                    continue_b36:
                        v12 = v12 + 1;
                    } while (v12 < local_90);
                    a1 = (void *)shadow_0;
                    a2 = (struct s_141511950_1 *)shadow_1;
                }
            }
        }
    }
    v24 = a1 - 48;
    v25 = (struct s_141511950_39 *)VCALL(v24, 30)(v24) /* likely */;
    if (v25 == NULL) {
        return v1;
    }
    v26 = *(ptr_u *)(*(uint64_u *)(v25->f0xe8_64 + 40) + 24);
    v27 = a2->f0x0_32;
    if (v27 > 0x800000) {
        v28 = v27 + 0xff000019;
    } else {
        v28 = (uint8_t)sub_1414e0ba0(v27);
    }
    if ((uint32_t)(v28 - 1) > 33) {
        v29 = 46;
    } else {
        v29 = *(uint32_u *)(g_1420228b0 + ((uint64_t)(uint32_t)v28 << 2));
    }
    v30 = *(ptr_u *)(v26 + ((int64_t)v29 << 3) + 312);
    shadow_1 = (uint64_t)v30;
    v30->f0x18_32 = v30->f0x18_32 + 1;
    v31 = (struct s_141511950_43 *)shadow_1;
    if (v31->f0x20_32 != 0) {
        v32 = a1 - 40;
        v33 = *(ptr_u *)v32;
        local_68 = 0;
        if ((uint8_t)VTCALL(v33, 11)(v32, (void *)v25 + 232, &shadow_1, &local_68) /* likely */ != 0) {
            v34 = a1 - 16;
            v1 = 1;
            v35 = (struct s_141511950_44 *)sub_141508cc0(*(uint64_u *)(*(uint64_u *)v34 + 32) + 128, 4);
            if (v35 != NULL) {
                v36 = *(ptr_u *)v34;
                v37 = a2->f0x10_32;
                *(uint128_u *)local_88 = *(uint128_u *)a2;
                *(uint32_u *)local_78 = v37;
                v35->f0x8_32 = 2;
                if (v36 != NULL) {
                    v36->f0x8_32 = v36->f0x8_32 + 1;
                }
                v38 = (struct s_141511950_32 *)v35->f0x10_64;
                if (v38 != NULL) {
                    sub_14135f720(v38);
                }
                v35->f0x10_64 = (uint64_t)v36;
                v39 = (struct s_14135f720_0 *)v35->f0x18_64;
                if (v39 != NULL) {
                    sub_14135f720(v39);
                }
                v40 = *(uint32_u *)local_88;
                v35->f0x18_64 = 0;
                v35->f0x20_32 = v40;
                v35->f0x24_32 = *(uint32_u *)&local_88[4];
                v35->f0x28_32 = *(uint32_u *)&local_88[8];
                v35->f0x2c_8 = *(uint8_t *)&local_88[12];
                v35->f0x30_8 = *(uint8_t *)local_78;
                v35->f0x31_8 = *(uint8_t *)&local_78[1];
                v35->f0x32_8 = *(uint8_t *)&local_78[2];
                v35->f0x33_8 = *(uint8_t *)&local_78[3];
            }
        }
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
        v31 = (struct s_141511950_43 *)shadow_1;
    }
    v41 = v31->f0x18_32;
    v31->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v31);
    }
    return v1;
}
