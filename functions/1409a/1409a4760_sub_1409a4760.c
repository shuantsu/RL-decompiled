/* sub_1409a4760 @ 0x1409a4760
 * 1101 bytes, 52 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a481a sub_1408de020
 *   0x1409a4862 sub_1408de020
 *   0x1409a4883 sub_14091a3e0
 *   0x1409a48a7 sub_140973da0
 *   0x1409a48b5 sub_14097f330
 *   0x1409a48d0 sub_140969ff0
 *   0x1409a48f9 sub_14096b300
 *   0x1409a4929 (indirect)
 *   0x1409a493c (indirect)
 *   0x1409a494f class_141cf49c0::class_141cf49c0
 *   0x1409a4967 (indirect)
 *   0x1409a4984 (indirect)
 *   0x1409a49ae (indirect)
 *   0x1409a49c1 (indirect)
 *   0x1409a49d4 class_141cf49c0::class_141cf49c0
 *   0x1409a49ec (indirect)
 *   0x1409a4a09 (indirect)
 *   0x1409a4a39 (indirect)
 *   0x1409a4a4c (indirect)
 *   0x1409a4a5f class_141cf49c0::class_141cf49c0
 *   0x1409a4a77 (indirect)
 *   0x1409a4a9a (indirect)
 *   0x1409a4acb (indirect)
 *   0x1409a4ade (indirect)
 *   0x1409a4af1 class_141cf49c0::class_141cf49c0
 *   0x1409a4b09 (indirect)
 *   0x1409a4b2c (indirect)
 *   0x1409a4b87 __security_check_cookie
 * structure: 34 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1409a4760(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409a4760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14091a3e0_0 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_1409a4760_34 * */
    uint64_t f0x2f8_64; /* struct s_1409a4760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_0) == 768, "");

struct s_1409a4760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_32) == 140, "");

struct s_1409a4760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_33) == 124, "");

struct s_1409a4760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[100];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_34) == 224, "");

struct s_1409a4760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_35) == 104, "");

struct s_1409a4760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_36) == 204, "");

struct s_14091a3e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a4760_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_37) == 180, "");

struct s_1409a4760_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4760_38) == 136, "");

// 0x1409a4760 sub_1409a4760 (1101 bytes)
// likely: the result (heuristic)
uint64_t sub_1409a4760(struct s_1409a4760_0 *a1)
{
    struct s_1409a4760_32 *v1;
    uint64_t v2, v5, v7, v9, v10, v12;
    int32_t v3, v8, v26, v27;
    struct s_1409a4760_33 *v4;
    struct s_1409a4760_34 *v6;
    struct s_1409a4760_37 *v11;
    struct s_1409a4760_38 *v13;
    uint32_t v14, v17, v20, v23;
    void *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25;
    uint8_t local_248[32];
    uint32_t local_228;
    uint64_t local_220;
    uint8_t local_218[64];
    uint8_t local_1d8[248];
    uint32_t local_e0;
    uint32_t local_d0;
    uint32_t local_c0;
    uint32_t local_b0;
    uint32_t local_a0;
    uint32_t local_90;

    v1 = (struct s_1409a4760_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_248);
    if (a1->f0x280_64 == 0) {
        return (uint64_t)v1;
    }
    if (a1->f0x2f0_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1409a4760_32 *)a1->f0x2f8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_228 = 0;
    if ((int32_t)v1->f0x88_32 < 1) {
        return (uint64_t)v1;
    }
    local_220 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x80_64);
        if (v4 == NULL) goto continue_b50;
        if ((v4->f0x78_32 & 0x1000) == 0) goto continue_b50;
        v5 = sub_1408de020(a1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x2f0_64 + 216) + v2) + 96));
        if ((uint32_t)v5 == -1) goto continue_b50;
        v6 = (struct s_1409a4760_34 *)a1->f0x2f0_64;
        if ((int32_t)v6->f0x70_32 < 1) goto continue_b50;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v6->f0x68_64 + v7) + 196;
            v10 = sub_1408de020(a1, *(uint64_u *)v9);
            if ((uint32_t)v10 == -1) goto continue_b48;
            if ((uint32_t)v10 != (uint32_t)v5) {
                if ((uint32_t)sub_14091a3e0(a1->f0x280_64, (uint32_t)v10, (uint32_t)v5) == 0) goto continue_b48;
            }
            v11 = *(ptr_u *)(v7 + *(uint64_u *)(a1->f0x2f8_64 + 112));
            if (v11 != NULL) {
                if ((uint32_t)sub_140973da0(v11) != 0) {
                    sub_14097f330(v11, 0);
                }
                if ((v11->f0xb0_8 & 3) != 0) {
                    sub_140969ff0(v11, 0, 0, local_218);
                }
                if ((uint32_t)v10 == (uint32_t)v5) {
                    v11->f0xb0_32 = v11->f0xb0_32 | 0x800;
                }
            }
            v12 = *(uint64_u *)v9;
            v13 = (struct s_1409a4760_38 *)sub_14096b300(a1->f0x2f8_64, v12, a1->f0x2f0_64);
            if (v13 == NULL) goto continue_b48;
            v14 = v13->f0x78_32;
            if (((uint8_t)v14 & 0xa) != 0 || ((uint8_t)v14 & 0x20) != 0) {
                v15 = (void *)v13->f0x80_64;
                if (v15 != NULL) {
                    if ((uint32_t)VCALL(v15, 6)(v15, v12) /* likely */ != 2) {
                        v16 = (void *)VCALL(v15, 21)(v15, 9) /* likely */;
                        if (v16 != NULL) {
                            class_141cf49c0__ctor((struct class_141cf49c0 *)local_1d8);
                            VCALL(v16, 26)(v16, local_1d8) /* likely */;
                            local_e0 = local_e0 & 0xfffffffe;
                            local_d0 = local_d0 & 0xfffffffe;
                            local_c0 = local_c0 & 0xfffffffe;
                            VCALL(v16, 25)(v16, local_1d8) /* likely */;
                        }
                    }
                }
                v13->f0x78_32 = v13->f0x78_32 & 0xffffffd5;
                v17 = v13->f0x78_32;
            } else {
                v17 = v14;
            }
            if (((uint8_t)v17 & 0x14) != 0 || ((uint8_t)v17 & 0x40) != 0) {
                v18 = (void *)v13->f0x80_64;
                if (v18 != NULL) {
                    if ((uint32_t)VCALL(v18, 6)(v18) /* likely */ != 2) {
                        v19 = (void *)VCALL(v18, 21)(v18, 9) /* likely */;
                        if (v19 != NULL) {
                            class_141cf49c0__ctor((struct class_141cf49c0 *)local_1d8);
                            VCALL(v19, 26)(v19, local_1d8) /* likely */;
                            local_e0 = local_e0 & 0xfffffffd;
                            local_d0 = local_d0 & 0xfffffffd;
                            local_c0 = local_c0 & 0xfffffffd;
                            VCALL(v19, 25)(v19, local_1d8) /* likely */;
                        }
                    }
                }
                v20 = v13->f0x78_32 & 0xffffffab;
                v13->f0x78_32 = v20;
                v17 = v20;
            }
            if ((int8_t)v17 < 0 || (v17 >> 9) & 1) {
                v21 = (void *)v13->f0x80_64;
                if (v21 != NULL) {
                    if ((uint32_t)VCALL(v21, 6)(v21) /* likely */ != 2) {
                        v22 = (void *)VCALL(v21, 21)(v21, 9) /* likely */;
                        if (v22 != NULL) {
                            class_141cf49c0__ctor((struct class_141cf49c0 *)local_1d8);
                            VCALL(v22, 26)(v22, local_1d8) /* likely */;
                            local_b0 = local_b0 & 0xfffffffe;
                            local_a0 = local_a0 & 0xfffffffe;
                            local_90 = local_90 & 0xfffffffe;
                            VCALL(v22, 25)(v22, local_1d8) /* likely */;
                        }
                    }
                }
                v23 = v13->f0x78_32 & 0xfffffd7f;
                v13->f0x78_32 = v23;
                v17 = v23;
            }
            if ((v17 & 0x500) == 0) goto continue_b48;
            v24 = (void *)v13->f0x80_64;
            if (v24 != NULL) {
                if ((uint32_t)VCALL(v24, 6)(v24) /* likely */ != 2) {
                    v25 = (void *)VCALL(v24, 21)(v24, 9) /* likely */;
                    if (v25 != NULL) {
                        class_141cf49c0__ctor((struct class_141cf49c0 *)local_1d8);
                        VCALL(v25, 26)(v25, local_1d8) /* likely */;
                        local_b0 = local_b0 & 0xfffffffd;
                        local_a0 = local_a0 & 0xfffffffd;
                        local_90 = local_90 & 0xfffffffd;
                        VCALL(v25, 25)(v25, local_1d8) /* likely */;
                    }
                }
            }
            v13->f0x78_32 = v13->f0x78_32 & 0xfffffaff;
        continue_b48:
            v26 = v8 + 1;
            v6 = (struct s_1409a4760_34 *)a1->f0x2f0_64;
            v7 = v7 + 8;
            v8 = v26;
        } while (v8 < (int32_t)v6->f0x70_32);
        v3 = local_228;
        v2 = local_220;
    continue_b50:
        v27 = v3 + 1;
        local_228 = v27;
        v2 = v2 + 8;
        local_220 = v2;
        v1 = (struct s_1409a4760_32 *)a1->f0x2f8_64;
        v3 = v27;
    } while (v3 < (int32_t)v1->f0x88_32);
    return (uint64_t)v1;
}
