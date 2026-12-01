/* class_1420543e0::vf26_off72 @ 0x14164a270
 * name: class_1420543e0::vf26_off72 (vtable); C name class_1420543e0__vf26_off72
 * 976 bytes, 48 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164a29c class_142052750::vf8
 *   0x14164a2c6 sub_141469910
 *   0x14164a2d1 sub_141469d00
 *   0x14164a31f sub_14146b8f0
 *   0x14164a33d sub_141491370
 *   0x14164a361 sub_141452de0
 *   0x14164a372 sub_1413f1d70
 *   0x14164a3b1 sub_1413751d0
 *   0x14164a3d4 sub_1413c4da0
 *   0x14164a400 sub_1415b48c0
 *   0x14164a413 sub_1415b48c0
 *   0x14164a4c3 sub_14165d0e0
 *   0x14164a4d3 sub_14157ac90
 *   0x14164a4eb sub_1413c4da0
 *   0x14164a501 sub_1413c5580
 *   0x14164a513 sub_1413c5580
 *   0x14164a546 sub_1415b1750
 *   0x14164a57e (indirect)
 *   0x14164a59a sub_141650390
 *   0x14164a5c0 sub_141543270
 *   0x14164a5cf sub_1413c5580
 *   0x14164a5e3 (indirect)
 *   0x14164a5f1 sub_14135f700
 *   0x14164a604 (indirect)
 *   0x14164a628 __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142038598 "link"
 *   0x142054680 "event:"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420543e0 (slot 26 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 26 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: i8@rax class_1420543e0__vf26_off72(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164a270_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[4];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_1) == 18, "");

struct s_14164a270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14164a270_36 * */
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64; /* struct s_14164a270_33 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_32) == 256, "");

struct s_14164a270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14164a270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_33) == 24, "");

struct s_14164a270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_34) == 65, "");

struct s_1413f1d70_0; /* likely: accessed elsewhere (types.h) */

struct s_14164a270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_35) == 32, "");

struct s_14164a270_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14164a270_37 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_14164a270_40 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_36) == 864, "");

struct s_14164a270_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_37) == 24, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164a270_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_38) == 28, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14164a270_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_39) == 28, "");

struct s_14164a270_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_40) == 937, "");

struct s_14164a270_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64; /* struct s_14164a270_42 * */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_41) == 112, "");

struct s_14164a270_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_42) == 28, "");

struct s_14164a270_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a270_43) == 28, "");

// 0x14164a270 class_1420543e0__vf26_off72 (976 bytes)
// likely: the result (heuristic)
int8_t class_1420543e0__vf26_off72(void *a1, struct s_14164a270_1 *a2)
{
    uint8_t v1;
    void *v2, *v28, *v30;
    struct s_14164a270_32 *v3, *v15;
    uint64_t v4, v5, v8, v13, v22, v23, v24, v27;
    uint32_t v6, v20, v21, v25, v26, v29, v31, v33;
    struct s_14164a270_33 *v7;
    struct s_14164a270_37 *v9;
    struct s_14164a270_38 *v10;
    struct s_14157ac90_1 *v11;
    struct s_14164a270_39 *v12;
    uint128_t v14;
    struct s_14164a270_40 *v16;
    struct s_14164a270_41 *v17;
    struct s_14164a270_42 *v18, *v19;
    struct s_14164a270_43 *v32;
    uint8_t local_108[48];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    class_142052750__vf8((struct class_142052750 *)((uint64_t)a1 - 72), a2);
    if (a2->f0x0_32 != 0x100000c) {
        v1 = 0;
    } else {
        v2 = a1 - 48;
        v3 = *(ptr_u *)v2;
        v4 = sub_141469910(v3);
        v5 = sub_141469d00(v3);
        if (v4 == v5) {
            v6 = v3->f0xfc_32;
            if (((uint8_t)(v6 >> 1) & 1) == 0) {
                v7 = (struct s_14164a270_33 *)(uint64_t)(v6 >> 1);
                v1 = 1;
                __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                return v1;
            }
            v7 = (struct s_14164a270_33 *)v3->f0xe0_64;
            if ((*(uint8_t *)(v7->f0x10_64 + 64) & 1) == 0) {
                v1 = 1;
                __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                return v1;
            }
            v7 = (struct s_14164a270_33 *)sub_14146b8f0(v3, (uint32_t)(int8_t)a2->f0x11_8, &local_c8, 0);
            if ((uint8_t)(uint64_t)v7 == 0) {
                v1 = 1;
                __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                return v1;
            }
            v7 = (struct s_14164a270_33 *)sub_141491370(v3->f0xe0_64, local_c8, local_c4);
            if ((uint64_t)v7 == 0xffffffffffffffff) {
                v1 = 1;
                __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                return v1;
            }
            v7 = (struct s_14164a270_33 *)sub_141452de0(*(uint64_u *)(v3->f0xe0_64 + 16), &local_d0, 0, v7);
            if ((uint8_t)(uint64_t)v7 == 0) {
                v1 = 1;
                __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                return v1;
            }
            v7 = (struct s_14164a270_33 *)sub_1413f1d70(local_d0);
            if ((uint8_t)(uint64_t)v7 == 0) {
                v1 = 1;
                __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                return v1;
            }
            v8 = *(uint64_u *)(local_d0 + 24) & 0xfffffffffffffffc;
            v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 32) + 16);
            if (v9 != NULL) {
                if ((uint32_t)sub_1413751d0(v8 + 12, "event:", 6) == 0) {
                    v10 = (struct s_14164a270_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 32) + 856), "link");
                    local_d8 = (uint64_t)v10;
                    v10->f0x18_32 = v10->f0x18_32 + 1;
                    v11 = *(ptr_u *)(a1 - 56);
                    if (v11 == NULL) {
                        v11 = *(ptr_u *)(a1 - 64);
                    }
                    if (((uint8_t)(uint64_t)v11 & 1) != 0) {
                        v11 = (void *)v11 - 1;
                    }
                    if ((uint8_t)sub_1415b48c0(v11, &local_d8, 0) == 0) {
                        v7 = (struct s_14164a270_33 *)sub_1415b48c0(v11, &local_d8, 1);
                        if ((uint8_t)(uint64_t)v7 == 0) goto L_b38;
                    }
                    v12 = (struct s_14164a270_39 *)local_d8;
                    local_a8 = 10;
                    local_a0 = 0;
                    *(ptr_u *)local_98 = v12;
                    v13 = v12->f0x8_64 + 104;
                    local_c0 = 0;
                    if ((uint64_t)v12 != v13) {
                        v12->f0x18_32 = v12->f0x18_32 + 1;
                    } else {
                        *(uint64_u *)local_b8 = 0;
                        v14 = *(uint128_u *)local_b8;
                        local_a8 = 12;
                        *(uint128_u *)local_98 = v14;
                    }
                    v15 = *(ptr_u *)v2;
                    local_80 = 0;
                    local_60 = 0;
                    local_88 = 1;
                    local_78 = 1;
                    local_68 = 1;
                    local_58 = 1;
                    v16 = *(ptr_u *)(v15->f0x20_64 + 72);
                    sub_14165d0e0(v16, &local_c0, *(uint64_u *)((void *)v16 + (v16->f0x3a8_8 != 0 ? (uint32_t)856 : 848)), 3, &local_a8) /* likely */;
                    v17 = (struct s_14164a270_41 *)local_c0;
                    sub_14157ac90((void *)v17 + 80, v11);
                    v18 = (struct s_14164a270_42 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 32) + 856), v8 + 18);
                    v18->f0x18_32 = v18->f0x18_32 + 2;
                    v19 = (struct s_14164a270_42 *)v17->f0x60_64;
                    v20 = v19->f0x18_32;
                    v19->f0x18_32 = v20 - 1;
                    if (v20 == 1) {
                        sub_1413c5580(v19);
                    }
                    v17->f0x60_64 = (uint64_t)v18;
                    v21 = v18->f0x18_32;
                    v18->f0x18_32 = v21 - 1;
                    if (v21 == 1) {
                        sub_1413c5580(v18);
                    }
                    if (v16->f0x3a8_8 != 0) {
                        v17->f0x68_32 = (int8_t)a2->f0x11_8;
                        v17->f0x6c_32 = a2->f0xc_8;
                    }
                    sub_1415b1750(v11, v17, *(uint64_u *)v2);
                    v22 = (uint64_t)&local_48;
                    v23 = 3;
                    do {
                        v24 = v22 - 32;
                        v25 = *(uint32_u *)v24;
                        v26 = v25 & 0x1f;
                        if ((uint8_t)v26 < 10) {
                            v7 = (struct s_14164a270_33 *)(uint64_t)v26;
                            goto continue_b33;
                        }
                        if (((uint8_t)(v25 >> 9) & 1) == 0) {
                            sub_141650390(v24, /*out rax*/ &v7);
                        } else {
                            v27 = v22 - 24;
                            v28 = *(ptr_u *)v27;
                            v29 = *(uint32_u *)v28;
                            *(uint32_u *)v28 = v29 - 1;
                            if (v29 == 1) {
                                v30 = *(ptr_u *)&g_14251f348;
                                VCALL(v30, 12)(v30, v28) /* likely */;
                            }
                            *(uint32_u *)v24 = *(uint32_u *)v24 & 0xfffffde0;
                            *(uint64_u *)v27 = 0;
                            *(uint64_u *)(v22 - 16) = 0;
                            *(uint64_u *)(v22 - 8) = 0;
                            v7 = NULL;
                        }
                    continue_b33:
                        v22 = v24;
                        v23 = v23 - 1;
                    } while (v23 != 0);
                    if (v17 != NULL && ((uint8_t)(uint64_t)v17 & 1) == 0) {
                        v31 = v17->f0x20_32;
                        if ((v31 & 0x3fffff) == 0) {
                            v7 = (struct s_14164a270_33 *)(uint64_t)v31;
                        } else {
                            v17->f0x20_32 = v31 - 1;
                            sub_141543270(v17, /*out rax*/ &v7);
                        }
                    }
                L_b38:
                    v32 = (struct s_14164a270_43 *)local_d8;
                    v33 = v32->f0x18_32;
                    v32->f0x18_32 = v33 - 1;
                    if (v33 != 1) {
                        v1 = 1;
                        __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                        return v1;
                    }
                    sub_1413c5580(v32, /*out rax*/ &v7);
                    v1 = 1;
                    __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
                    return v1;
                }
            }
            v7 = (struct s_14164a270_33 *)VCALL(&v9->f0x10_64, 3)((void *)v9 + 16, 33) /* likely */;
            if (v7 != NULL) {
                sub_14135f700(v7);
                VCALL(v7, 1)(v7, local_d0 + 24, /*out rax*/ &v7) /* likely */;
            }
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_108) /* likely */;
    return v1;
}
