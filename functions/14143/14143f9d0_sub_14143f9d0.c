/* sub_14143f9d0 @ 0x14143f9d0
 * 2170 bytes, 77 blocks, 536 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143fa2a (indirect)
 *   0x14143fa3c (indirect)
 *   0x14143fa9e (indirect)
 *   0x14143fab3 (indirect)
 *   0x14143fb15 (indirect)
 *   0x14143fb32 (indirect)
 *   0x14143fcd2 (indirect)
 *   0x14143fd95 sub_14143e020
 *   0x14143fdd3 (indirect)
 *   0x14143fe83 (indirect)
 *   0x14143ff09 sub_14135f700
 *   0x14143ff25 (indirect)
 *   0x14143ff67 sub_14135f720
 *   0x14143ff80 (indirect)
 *   0x14143ff9d (indirect)
 *   0x14143ffdc sub_141442740
 *   0x141440009 sub_14143f4f0
 *   0x14144001e (indirect)
 *   0x14144002b sub_141443c50
 *   0x141440044 (indirect)
 *   0x1414400d0 (indirect)
 *   0x1414400dc sub_141443c50
 *   0x14144011c sub_141442740
 *   0x141440129 sub_14135f700
 *   0x141440143 (indirect)
 *   0x14144021c sub_14143e130
 * structure: 33 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011630 g_142011630 stored
 *   0x142011638 g_142011638 stored
 *   0x142014b80 g_142014b80 stored
 *   0x142014b98 g_142014b98 stored
 *   0x142014bf0 g_142014bf0 stored
 *   0x142014bf8 g_142014bf8 stored
 * interface:
 *   signature: i64@rax sub_14143f9d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14143f9d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14143f9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[4648];
    uint64_t f0x1288_64; /* struct s_14143f9d0_35 * */
    uint64_t f0x1290_64; /* struct s_14143f9d0_42 * */
    uint64_t f0x1298_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_0) == 4768, "");

struct s_14143f9d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_14143f9d0_32 * */
            uint64_t f0x58_64;
            uint8_t _pad_0x60[4];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[28];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[68];
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
            uint8_t _pad1_0x6c[36];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_1) == 248, "");

struct s_14143f9d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_32) == 32, "");

struct s_14143f9d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14143f9d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_33) == 24, "");

struct s_14143f9d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_34) == 72, "");

struct s_14143f9d0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64; /* struct s_14143f9d0_36 * */
            uint64_t f0x30_64; /* struct s_14143f9d0_35 * */
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t f0x42_8;
            uint8_t f0x43_8;
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            uint64_t f0x48_64; /* struct class_3908 * */
            uint64_t f0x50_64; /* struct class_3907 * */
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64; /* struct s_14143f9d0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint32_t f0x42_32;
            uint8_t _pad1_0x46[26];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_35) == 120, "");

struct s_14143f9d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_36) == 56, "");

struct s_14143f9d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_37) == 67, "");

struct s_14143f9d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[67];
    uint8_t f0x43_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_38) == 68, "");

struct s_14143f9d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_39) == 80, "");

struct s_14143f9d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_40) == 88, "");

struct s_14143f9d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_41) == 112, "");

struct s_14143f9d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14143f9d0_43 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14143f9d0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_42) == 56, "");

struct s_14143f9d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_43) == 56, "");

struct s_14143f9d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14143f9d0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_44) == 48, "");

struct s_14143f9d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f9d0_45) == 56, "");

struct class_142014b98; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x28_32, f0x2c_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_32, … (18 in all) */

struct class_142014b80; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32 */

// 0x14143f9d0 sub_14143f9d0 (2170 bytes)
// likely: the result (heuristic)
void *sub_14143f9d0(struct s_14143f9d0_0 *a1, struct s_14143f9d0_1 *a2, uint32_t a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8)
{
    struct s_14143f9d0_32 *v1;
    void *v2, *v14, *v19, *v25, *v26, *v30, *v35, *v41, *v43, *v47, *v50, *v53;
    float v3;
    uint64_t v4, v11, v12, v13, v27, v39;
    uint32_t v5, v6, v7, v8, v9, v10, v22, v23, v24, v28, v32, v33, v34, v36, v40, v51, v55, v56, v57;
    int64_t v15, v17;
    struct s_14143f9d0_33 *v16;
    struct s_14143f9d0_34 *v18;
    struct s_14143f9d0_35 *v20, *v42;
    struct s_14143f9d0_41 *v21;
    uint8_t v29, v52;
    struct s_14143f9d0_42 *v31, *v37;
    struct s_14143f9d0_43 *v38;
    struct class_142014b98 *v44, *v45;
    bool v46;
    struct class_142014b80 *v48, *v49;
    struct class_142014b98 *v54;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14143f9d0_32 *)a2->f0x50_64;
    local_68 = (uint64_t)&a2->f0x90_32;
    a2->f0x64_64 = 0;
    a2->f0xe8_64 = 0;
    a2->f0xf0_64 = 0;
    a2->f0x90_64 = 0;
    a2->f0x98_64 = 0;
    v2 = (void *)v1->f0x0_64;
    local_58 = (uint64_t)v1;
    a2->f0x70_32 = (uint32_t)VTCALL(v2, 22)(v1) /* likely */;
    a2->f0x6c_32 = (uint32_t)VCALL(v1, 21)(v1) /* likely */;
    if ((uint16_t)a3 != 0xffff) {
        if (((uint8_t)(v1->f0x1c_32 >> 5) & 1) != 0) {
            v3 = a4;
        } else {
            v3 = 0.0f;
        }
        shadow_2 = 0;
        if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
            v4 = a3;
            v5 = f32_to_i64_trunc(v3);
            v6 = (uint8_t)VCALL(v1, 9)(v1, v4, v5) /* likely */ != 0 ? v5 : 0;
            v7 = (uint8_t)VCALL(v1, 8)(v1, v4, v5) /* likely */ != 0 ? v5 : 0;
            shadow_2 = v7;
            v8 = v7;
        } else {
            v8 = 0;
            v6 = 0;
        }
        v9 = a7;
        v10 = ((uint32_t)-(int32_t)(a5 != 0) & 2) | (a6 != 0);
        shadow_1 = v10;
        if (v10 == 0 && v8 == 0 && v6 == 0 && v9 == 0 && a8 == (uint8_t)v6) {
            v11 = a3;
            v12 = VCALL(v1, 14)(v1, v11) /* likely */;
            a2->f0xe8_64 = v12;
            if (v12 != 0) {
                VCALL(v1, 7)(v1, v11, local_68) /* likely */;
                return NULL;
            }
        }
        v13 = a2->f0x58_64;
        local_60 = (uint64_t)&a1->f0x1298_64;
        v14 = (void *)a1->f0x1298_64;
        if (v14 != NULL) {
            v15 = ((v13 >> 6) ^ (uint16_t)v10 ^ (uint16_t)v9 ^ (uint8_t)v6 ^ (uint8_t)v8 ^ (uint16_t)a3 ^ v13) & *(uint64_u *)(v14 + 8);
            v16 = v14 + ((v15 + ((v15 + 1) << 1)) << 3);
            if (v16->f0x0_64 != -2 && v16->f0x8_64 == (uint64_t)v15) {
                v17 = v15;
                for (;;) {
                    if (v16->f0x8_64 == (uint64_t)v15) {
                        v18 = (struct s_14143f9d0_34 *)v16->f0x10_64;
                        if (v18->f0x38_64 == v13 && v18->f0x40_16 == (uint16_t)a3) {
                            if (v18->f0x42_8 == (uint8_t)v8) {
                                if (v18->f0x43_8 == (uint8_t)v6 && v18->f0x44_16 == (uint16_t)v10 && v18->f0x46_16 == (uint16_t)v9) {
                                    if (v17 < 0) break;
                                    v19 = v14 + ((v17 + ((v17 + 2) << 1)) << 3);
                                    if (v19 == NULL) break;
                                    v20 = *(ptr_u *)v19;
                                    *(uint64_u *)(v20->f0x28_64 + 48) = v20->f0x30_64;
                                    *(uint64_u *)(v20->f0x30_64 + 40) = v20->f0x28_64;
                                    v20->f0x28_64 = a1->f0x1288_64;
                                    v20->f0x30_64 = (uint64_t)a1 + 4704;
                                    *(ptr_u *)(a1->f0x1288_64 + 48) = v20;
                                    a1->f0x1288_64 = (uint64_t)v20;
                                    a2->f0x64_32 = *(uint8_t *)(*(uint64_u *)v19 + 66);
                                    a2->f0x68_32 = *(uint8_t *)(*(uint64_u *)v19 + 67);
                                    a2->f0xe8_64 = *(uint64_u *)(*(uint64_u *)v19 + 72);
                                    a2->f0xf0_64 = *(uint64_u *)(*(uint64_u *)v19 + 80);
                                    v21 = *(ptr_u *)v19;
                                    v22 = v21->f0x6c_32;
                                    v23 = v21->f0x68_32;
                                    v24 = v21->f0x64_32;
                                    a2->f0x90_32 = v21->f0x60_32;
                                    v25 = (void *)v21->f0x10_64;
                                    a2->f0x94_32 = v24;
                                    a2->f0x98_32 = v23;
                                    a2->f0x9c_32 = v22;
                                    VTCALL(v25, 1)((void *)v21 + 16, v25, v15, v14) /* likely */;
                                    return *(ptr_u *)v19;
                                }
                            }
                        }
                    }
                    v17 = v16->f0x0_64;
                    if (v17 == -1) break;
                    v16 = v14 + ((v17 + ((v17 + 1) << 1)) << 3);
                }
            }
        }
        v26 = (void *)a1->f0x1298_64;
        local_68 = 0;
        if (v26 == NULL) {
            v27 = 0;
        } else {
            v27 = *(uint64_u *)v26;
        }
        v28 = a1->f0x40_32;
        if (v27 <= v28) {
            v29 = v10;
        } else {
            v30 = (void *)a1->f0x1298_64;
            v31 = (struct s_14143f9d0_42 *)a1->f0x1290_64;
            local_68 = (uint64_t)v31;
            if (v30 != NULL) {
                v32 = *(uint64_u *)v30;
            } else {
                v32 = 0;
            }
            v33 = v32 - v28;
            v34 = v33 > v28 ? v28 : v33;
            if (v34 != 0) {
                v35 = (void *)local_60;
                v36 = 0;
                while ((uint64_t)v31 != ((uint64_t)a1 == 0xffffffffffffed78 ? 0 : (uint64_t)a1 + 4704)) {
                    v37 = (struct s_14143f9d0_42 *)v31->f0x30_64;
                    if (v31->f0x20_64 == 0 || (v38 = v31->f0x20_64, v38->f0x30_64 == (uint64_t)v38 + 40)) {
                        v39 = local_68 + 40;
                        *(uint64_u *)(*(uint64_u *)v39 + 48) = v31->f0x30_64;
                        *(uint64_u *)(v31->f0x30_64 + 40) = *(uint64_u *)v39;
                        sub_14143e020(v35, &local_68);
                    }
                    v40 = v36 + 1;
                    local_68 = (uint64_t)v37;
                    if (v40 >= v34) break;
                    v31 = v37;
                    v36 = v40;
                }
                a1 = (struct s_14143f9d0_0 *)shadow_0;
                v8 = shadow_2;
                v1 = (struct s_14143f9d0_32 *)local_58;
            }
            v29 = shadow_1;
        }
        v41 = (void *)a1->f0x58_64;
        v42 = (struct s_14143f9d0_35 *)VCALL(v41, 10)(v41, 128, 0) /* likely */;
        if (v42 != NULL) {
            v42->f0x0_64 = (uint64_t)&g_141dfa7f0;
            v42->f0x8_32 = 1;
            v42->f0x0_64 = (uint64_t)&g_142011630;
            v42->f0x10_64 = (uint64_t)&g_142011638;
            v42->f0x18_64 = 0;
            v42->f0x20_64 = 0;
            v42->f0x0_64 = (uint64_t)&g_142014bf0;
            v42->f0x10_64 = (uint64_t)&g_142014bf8;
            v42->f0x38_64 = 0;
            v42->f0x40_16 = 0;
            v42->f0x42_32 = 0;
            v42->f0x46_16 = 0;
            v42->f0x48_64 = 0;
            v42->f0x50_64 = 0;
            v42->f0x60_64 = 0;
            v42->f0x68_64 = 0;
            v42->f0x70_64 = (uint64_t)a1;
        }
        v42->f0x38_64 = a2->f0x58_64;
        v42->f0x40_16 = a3;
        v42->f0x42_8 = v8;
        v42->f0x43_8 = v6;
        v42->f0x44_16 = v29;
        v42->f0x46_16 = (uint8_t)a7;
        v43 = (void *)a1->f0x58_64;
        local_68 = (uint64_t)v42;
        v44 = (struct class_142014b98 *)VCALL(v43, 10)(v43, 144, 0) /* likely */;
        if (v44 != NULL) {
            v44->f0x10_64 = (uint64_t)&v44->f0x60_64;
            v44->vt = (void *)&g_141dfa7f0;
            v44->f0x8_32 = 1;
            v44->f0x20_32 = 0x3f800000;
            v44->f0x18_64 = (uint64_t)&v44->f0x60_64;
            v44->f0x28_32 = 0;
            v44->f0x2c_32 = 0x3f800000;
            v44->f0x30_64 = 0;
            v44->f0x38_64 = 0;
            v44->f0x40_64 = 0;
            v44->f0x48_64 = 0;
            v44->f0x50_64 = 0;
            v44->f0x58_64 = 0;
            v44->vt = (void *)&g_142014b98;
            v44->f0x60_64 = 0;
            v44->f0x68_64 = 0;
            v44->f0x70_64 = 0;
            v44->f0x78_32 = 0;
            v44->f0x80_64 = 0;
            v44->f0x88_64 = 0;
        }
        v45 = (struct class_142014b98 *)v42->f0x48_64;
        if (v45 != NULL) {
            sub_14135f700(v45);
        }
        v42->f0x48_64 = (uint64_t)v44;
        v46 = v6 == 0;
        if (!v46) {
            v47 = (void *)a1->f0x58_64;
            v48 = (struct class_142014b80 *)VCALL(v47, 10)(v47, 64, 0) /* likely */;
            if (v48 != NULL) {
                v48->f0x8_32 = 1;
                v48->vt = (void *)&g_142014b80;
                v48->f0x10_64 = 0;
                v48->f0x18_64 = 0;
                v48->f0x20_64 = 0;
                v48->f0x28_64 = 0;
                v48->f0x30_64 = 0;
                v48->f0x38_32 = 0;
            }
            v49 = (struct class_142014b80 *)v42->f0x50_64;
            if (v49 != NULL) {
                sub_14135f720(v49);
            }
            v42->f0x50_64 = (uint64_t)v48;
        }
        if (v8 != 0) {
            v50 = NULL;
        } else {
            v50 = (void *)VCALL(v1, 14)(v1, a3) /* likely */;
        }
        v51 = v1->f0x14_32;
        if (v50 == NULL) {
            v52 = a5;
            if (v52 != 0 || a6 != v52 || a7 != 0) {
                v53 = (void *)a1->f0x58_64;
                v54 = (struct class_142014b98 *)VCALL(v53, 10)(v53, 144, 0) /* likely */;
                if (v54 != NULL) {
                    v54->vt = (void *)&g_141dfa7f0;
                    v54->f0x8_32 = 1;
                    v54->f0x10_64 = (uint64_t)&v54->f0x60_64;
                    v54->f0x20_32 = 0x3f800000;
                    v54->f0x18_64 = (uint64_t)&v54->f0x60_64;
                    v54->f0x28_32 = 0;
                    v54->f0x2c_32 = 0x3f800000;
                    v54->f0x30_64 = 0;
                    v54->f0x38_64 = 0;
                    v54->f0x40_64 = 0;
                    v54->f0x48_64 = 0;
                    v54->f0x50_64 = 0;
                    v54->f0x58_64 = 0;
                    v54->vt = (void *)&g_142014b98;
                    v54->f0x60_64 = 0;
                    v54->f0x68_64 = 0;
                    v54->f0x70_64 = 0;
                    v54->f0x78_32 = 0;
                    v54->f0x80_64 = 0;
                    v54->f0x88_64 = 0;
                }
                VCALL(v1, 15)(v1, a3, v8, v54) /* likely */;
                sub_141443c50(__noarg, v42, v54);
                sub_141442740(a1, v42, v54, a5, a6, a7, v51, a2->f0x70_32);
                if (v54 != NULL) {
                    sub_14135f700(v54);
                }
            } else {
                sub_14143f4f0(v42->f0x48_64);
                VCALL(v1, 15)(v1, a3, v8, v42->f0x48_64) /* likely */;
                sub_141443c50(__noarg, v42, v42->f0x48_64);
            }
        } else {
            VCALL(v1, 7)(v1, a3, (void *)v42 + 96) /* likely */;
            sub_141442740(a1, v42, v50, a5, a6, a7, v51, a2->f0x70_32);
        }
        if (!v46) {
            VCALL(v1, 16)(v1, a3, v6, v42->f0x50_64) /* likely */;
            *(uint32_u *)(v42->f0x50_64 + 56) = v6;
        }
        v55 = v42->f0x6c_32;
        v56 = v42->f0x68_32;
        v57 = v42->f0x64_32;
        a2->f0x90_32 = v42->f0x60_32;
        a2->f0x94_32 = v57;
        a2->f0x98_32 = v56;
        a2->f0x9c_32 = v55;
        a2->f0x64_32 = v8;
        a2->f0x68_32 = v6;
        a2->f0xe8_64 = v42->f0x48_64;
        a2->f0xf0_64 = v42->f0x50_64;
        a2->f0xe4_32 = *(uint32_u *)(v42->f0x48_64 + 120);
        v42->f0x28_64 = a1->f0x1288_64;
        v42->f0x30_64 = (uint64_t)a1 + 4704;
        *(ptr_u *)(a1->f0x1288_64 + 48) = v42;
        a1->f0x1288_64 = (uint64_t)v42;
        sub_14143e130((void *)a1 + 4760, (void *)a1 + 4760, &local_68, v42->f0x46_16 ^ (uint64_t)v42->f0x44_16 ^ v42->f0x43_8 ^ v42->f0x42_8 ^ v42->f0x40_16 ^ (v42->f0x38_64 >> 6) ^ v42->f0x38_64);
        return (void *)v42;
    }
    return NULL;
}
