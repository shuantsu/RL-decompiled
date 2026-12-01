/* sub_1408a4650 @ 0x1408a4650
 * 1019 bytes, 46 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a46aa (indirect)
 *   0x1408a46d7 (indirect)
 *   0x1408a46f3 (indirect)
 *   0x1408a472f (indirect)
 *   0x1408a4757 (indirect)
 *   0x1408a47a9 (indirect)
 *   0x1408a47e2 (indirect)
 *   0x1408a47fe sub_1405b61e0
 *   0x1408a480a sub_1405ba710
 *   0x1408a488b (indirect)
 *   0x1408a4940 (indirect)
 *   0x1408a49b1 sub_1403933c0
 *   0x1408a4a03 sub_1403933c0
 *   0x1408a4a2b __security_check_cookie
 * structure: 24 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a4650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a4650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a4650_37 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a4650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_1) == 48, "");

struct s_1408a4650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[60];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_0) == 224, "");

struct s_1408a4650_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a4650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_33) == 432, "");

struct s_1408a4650_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408a4650_34 * */
    uint64_t f0x8_64; /* struct s_1408a4650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_34) == 16, "");

struct s_1408a4650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a4650_36 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_35) == 252, "");

struct s_1408a4650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a4650_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_36) == 136, "");

struct s_1408a4650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_37) == 160, "");

struct s_1408a4650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_38) == 68, "");

struct s_1408a4650_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_39) == 48, "");

struct s_1408a4650_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_40) == 56, "");

struct s_1408a4650_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_41) == 48, "");

struct s_1408a4650_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4650_42) == 56, "");

// 0x1408a4650 sub_1408a4650 (1019 bytes)
// likely: that there is no result (heuristic)
void sub_1408a4650(struct s_1408a4650_0 *a1, struct s_1408a4650_1 *a2)
{
    struct s_1408a4650_32 *v1, *v3, *v8, *v10, *v13, *v15, *v19, *v21, *v27, *v30;
    uint64_t v2, v4, v6, v7, v9, v11, v14, v16, v20, v31, v35, v37;
    void *v5, *v17, *v22;
    uint32_t v12, v23;
    struct s_1408a4650_34 *v18;
    struct s_1408a4650_35 *v24;
    uint8_t v25, v28, v29, v32, v33;
    struct s_1408a4650_36 *v26;
    struct s_1408a4650_38 *v34;
    struct s_1408a4650_39 *v36;
    struct s_1408a4650_41 *v38;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[128];

    local_110 = 0;
    v1 = (struct s_1408a4650_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_110) /* likely */;
    local_e0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a4650_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_e0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_e0;
    local_114 = 0;
    v8 = (struct s_1408a4650_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_114) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (struct s_1408a4650_32 *)a2->f0x28_64;
    v11 = v10->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v12 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v12 & 2) != 0) {
        local_d8 = a1->f0x90_64;
        local_d0 = a1->f0x98_32;
    }
    local_118 = 0;
    *(uint32_u *)&g_1423b0d1c = v12 & 0xfffffffd;
    v13 = (struct s_1408a4650_32 *)a2->f0x28_64;
    v14 = v13->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    local_118 = local_118 != 0;
    v15 = (struct s_1408a4650_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
    if (v15->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_110 == 0) {
        v16 = *(uint64_u *)&g_1424f7ea8;
        if (v16 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v16 = *(uint64_u *)&g_1424f7ea8;
        }
        local_110 = v16;
    }
    local_108 = (uint64_t)&g_1423b0d20;
    local_100 = *(uint64_u *)&g_1423b0d30;
    local_f8 = *(uint64_u *)&g_1423b0d48;
    local_f0 = 0;
    local_e8 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_108;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v17 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v18 = (struct s_1408a4650_34 *)VCALL(v17, 9)(v17, &g_1423b0d20, a1->f0xd8_64, &local_d8, local_114) /* likely */;
    v19 = (struct s_1408a4650_32 *)a2->f0x28_64;
    v20 = v19->f0x0_16;
    v21 = (void *)v19 + 2;
    a2->f0x28_64 = (uint64_t)v21;
    for (;;) {
        *(uint64_u *)v7 = 0;
        v22 = (void *)local_110;
        v23 = local_118;
        while (v18 != NULL) {
            v24 = (struct s_1408a4650_35 *)v18->f0x8_64;
            if (v24 == NULL) goto continue_1408a48f5;
            v25 = v24->f0xf8_32;
            if ((v25 & 0x10) != 0) goto continue_1408a48f5;
            if (v22 != NULL) {
                v26 = (struct s_1408a4650_36 *)v24->f0x50_64;
                if (v26 == NULL) goto continue_1408a48f5;
                while (v26 != v22) {
                    v26 = (struct s_1408a4650_36 *)v26->f0x80_64;
                    if (v26 == NULL) goto continue_1408a48f5;
                }
            }
            if (v23 == 0 || (v25 & 2) == 0) {
                *(ptr_u *)v7 = v24;
                v18 = (struct s_1408a4650_34 *)v18->f0x0_64;
                goto L_b24;
            }
        continue_1408a48f5:
            v18 = (struct s_1408a4650_34 *)v18->f0x0_64;
        }
    L_b24:
        if (*(uint64_u *)v7 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v20;
            break;
        }
        v27 = (struct s_1408a4650_32 *)a2->f0x28_64;
        v28 = v27->f0x0_8;
        if (v28 == 48) {
            v29 = v28;
        } else {
            v29 = v28;
            v30 = v27;
            for (;;) {
                if (v29 == 49) {
                    v27 = v30;
                    break;
                }
                v31 = v27->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v27->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v31 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                v27 = (struct s_1408a4650_32 *)a2->f0x28_64;
                v32 = v27->f0x0_8;
                if (v32 == 48) {
                    v29 = v32;
                    break;
                }
                v29 = v32;
                v30 = v27;
            }
        }
        v33 = v27->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v27->f0x1_8;
        if (v33 == 49) {
            a2->f0x28_64 = (uint64_t)v21;
        }
        if (v29 == 48) break;
    }
    v34 = (struct s_1408a4650_38 *)local_108;
    if (v34 != NULL && local_f0 == 0) {
        local_f0 = 1;
        v34->f0x40_32 = v34->f0x40_32 - 1;
        v35 = local_f8;
        v36 = (struct s_1408a4650_39 *)local_108;
        if (v35 != v36->f0x28_64) {
            sub_1403933c0(v36, v35);
            v36 = (struct s_1408a4650_39 *)local_108;
        }
        v36->f0x10_64 = local_100;
        *(uint64_u *)(local_108 + 48) = local_e8;
        local_100 = 0;
        v34 = (struct s_1408a4650_38 *)local_108;
    }
    if (v34 != NULL && local_f0 == 0) {
        local_f0 = 1;
        v34->f0x40_32 = v34->f0x40_32 - 1;
        v37 = local_f8;
        v38 = (struct s_1408a4650_41 *)local_108;
        if (v37 != v38->f0x28_64) {
            sub_1403933c0(v38, v37);
            v38 = (struct s_1408a4650_41 *)local_108;
        }
        v38->f0x10_64 = local_100;
        *(uint64_u *)(local_108 + 48) = local_e8;
    }
    return;
}
