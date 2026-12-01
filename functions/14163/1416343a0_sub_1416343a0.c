/* sub_1416343a0 @ 0x1416343a0
 * 916 bytes, 36 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416343c6 sub_1416410f0
 *   0x14163440c (indirect)
 *   0x141634441 sub_141613380
 *   0x141634453 sub_14165ad40
 *   0x141634466 sub_1413c5580
 *   0x141634502 sub_1416518a0
 *   0x14163450e sub_141651790
 *   0x14163452a sub_14157ac90
 *   0x14163455d sub_141543270
 *   0x14163459a sub_141657ce0
 *   0x1416345b0 sub_141618590
 *   0x1416345f7 sub_14157e3b0
 *   0x141634618 sub_141613160
 *   0x14163466f sub_141613380
 *   0x141634681 sub_14165ad40
 *   0x141634690 sub_1413c5580
 *   0x1416346c7 (indirect)
 *   0x1416346ea (indirect)
 *   0x14163472a sub_141650390
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025520 g_142025520 arg
 *   0x142025ab0 g_142025ab0 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416343a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416343a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* struct s_1416343a0_43 * */
            uint8_t _pad_0x50[96];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[71];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_0) == 280, "");

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416343a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_32) == 16, "");

struct s_1416343a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416343a0_37 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1416343a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_33) == 152, "");

struct s_1416343a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_34) == 352, "");

struct s_1416343a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_35) == 12, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416343a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_36) == 28, "");

struct s_1416343a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[488];
    uint64_t f0x288_64; /* struct s_1416343a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_37) == 656, "");

struct s_1416343a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_38) == 34, "");

struct s_1416343a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_39) == 36, "");

struct s_1416343a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_40) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416343a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_41) == 36, "");

struct s_1416343a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_42) == 28, "");

struct s_1416343a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416343a0_43) == 48, "");

// 0x1416343a0 sub_1416343a0 (916 bytes)
// likely: that there is no result (heuristic)
void sub_1416343a0(struct s_1416343a0_0 *a1, uint32_t a2, struct s_1416410f0_0 *a3, struct s_141657ce0_2 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v14, v21, v25, v30;
    struct s_1416343a0_41 *v2;
    uint32_t v3, v4, v5, v6, v9, v11, v28, v33;
    struct s_1416343a0_43 *v7;
    struct s_1416343a0_42 *v8;
    void *v10, *v12, *v13, *v20, *v22, *v31;
    struct s_1416343a0_33 *v15;
    struct s_1416343a0_34 *v16, *v29;
    int32_t v17;
    struct s_1416343a0_37 *v18;
    uint128_t v19;
    struct s_1416343a0_38 *v23;
    uint16_t v24;
    struct s_1416343a0_39 *v26, *v27;
    struct s_1416343a0_36 *v32;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[2];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint128_t local_40;

    v1 = ((uint64_t)a2 << 5) + *(uint64_u *)(sub_1416410f0(a3) + 8);
    if ((uint8_t)(*(uint32_u *)v1 & 0x1f) != 6) {
        v2 = *(ptr_u *)(v1 + 16);
        v3 = a5;
        local_e8 = 0;
        local_e0 = 0;
        v4 = v2->f0x20_32;
        v5 = (v4 >> 10) & 0xfff;
        if (v5 == 4095 || (v3 <= v5 && v3 >= ((v4 >> 7) & 7))) {
            ((fn_t)v2->f0x0_64)(v2, a1, a4, &local_e8, v3, a6) /* likely */;
            if (a1->f0xb0_8 != 0) {
                v6 = local_e8;
            } else {
                v7 = (struct s_1416343a0_43 *)a1->f0x48_64;
                a1->f0x48_64 = (uint64_t)&v7->f0x20_32;
                if ((uint64_t)v7 == 0xffffffffffffffe0) {
                    v6 = local_e8;
                } else {
                    v7->f0x20_32 = local_e8;
                    v7->f0x28_64 = local_e0;
                    *(uint128_u *)((void *)v7 + 48) = *(uint128_u *)local_d8;
                    local_e8 = 0;
                    v6 = 0;
                }
            }
        } else {
            sub_14165ad40(a1, sub_141613380(local_c8, 1063, a1), &g_142025ab0);
            v8 = (struct s_1416343a0_42 *)local_c0;
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 != 1) {
                v6 = local_e8;
            } else {
                sub_1413c5580(v8);
                v6 = local_e8;
            }
        }
        if ((uint8_t)(v6 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            v10 = (void *)local_e0;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v10) /* likely */;
            }
        }
    } else {
        v13 = *(ptr_u *)(v1 + 24);
        *(ptr_u *)&local_d8[8] = a3;
        v14 = *(int32_u *)(v1 + 16);
        *(uint32_u *)local_d8 = a2;
        v15 = (struct s_1416343a0_33 *)VCALL(v13, 7)(v13) /* likely */;
        v16 = (struct s_1416343a0_34 *)v15->f0x90_64;
        v17 = *(uint32_u *)(*(uint64_u *)(v16->f0xe0_64 + (v14 << 3)) + 8);
        if (a1->f0xf8_64 != 128) {
            v18 = (struct s_1416343a0_37 *)v15->f0x28_64;
            v19 = *(uint128_u *)local_d8;
            local_88 = v17;
            local_78 = (uint64_t)v13;
            v20 = (void *)v18 + 104;
            local_b0 = v18->f0x98_64;
            local_98 = v18->f0x38_64;
            local_80 = (uint64_t)v13 + 168;
            v21 = (int64_t)v17 << 3;
            *(uint16_u *)local_b8 = 0;
            local_70 = (uint64_t)v18 + 144;
            local_68 = v18->f0x48_64;
            local_58 = v18->f0x50_64;
            v22 = (void *)v16->f0x158_64;
            local_a8 = 0;
            local_a0 = (uint64_t)v20;
            local_90 = (uint64_t)v15;
            v23 = *(ptr_u *)(v22 + v21);
            local_60 = 0;
            local_50 = 7;
            local_48 = 0;
            v24 = v23->f0x1c_16 + 1;
            local_40 = v19;
            sub_1416518a0((void *)v18 + 72, v24);
            sub_141651790(v20, v23->f0x20_16);
            v25 = v15->f0x28_64 + 648;
            v26 = *(ptr_u *)v25;
            if (v26 != NULL) {
                sub_14157ac90(&local_60, v26);
                if ((uint64_t)local_c8 != v25) {
                    v27 = *(ptr_u *)v25;
                    if (v27 != NULL) {
                        if (((uint8_t)(uint64_t)v27 & 1) == 0) {
                            v28 = v27->f0x20_32;
                            if ((v28 & 0x3fffff) != 0) {
                                v27->f0x20_32 = v28 - 1;
                                sub_141543270(v27);
                            }
                        } else {
                            *(ptr_u *)v25 = (void *)v27 - 1;
                        }
                    }
                    *(uint64_u *)v25 = 0;
                }
            }
            v29 = (struct s_1416343a0_34 *)v15->f0x90_64;
            sub_141657ce0(local_b8, *(uint64_u *)(v29->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v29->f0x158_64 + v21) + 24) << 3)), a4, a5, a6);
            if (a1->f0xb0_8 == 0) {
                v30 = a1->f0xf8_64 >> 6;
                if (v30 >= a1->f0x100_64) {
                    sub_14157e3b0((void *)a1 + 240, v30);
                }
                v31 = (void *)((uint64_t)(a1->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v30 << 3)));
                if (v31 != NULL) {
                    sub_141613160(v31, local_b8);
                }
                a1->f0xf8_64 = a1->f0xf8_64 + 1;
            } else {
                *(uint8_t *)&local_b8[1] = 1;
            }
            sub_141618590(local_b8);
        } else {
            sub_14165ad40(a1, sub_141613380(local_c8, 1023, a1), &g_142025520);
            v32 = (struct s_1416343a0_36 *)local_c0;
            v33 = v32->f0x18_32;
            v32->f0x18_32 = v33 - 1;
            if (v33 == 1) {
                sub_1413c5580(v32);
            }
        }
    }
    return;
}
