/* sub_140f77030 @ 0x140f77030
 * 1205 bytes, 54 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7705f sub_140f65270
 *   0x140f77068 sub_140f0cb10
 *   0x140f7707d sub_140f4a310
 *   0x140f770c0 sub_140f0cb10
 *   0x140f770d1 sub_140f4a310
 *   0x140f77180 (indirect)
 *   0x140f771fd sub_1402d7bd0
 *   0x140f7721c sub_140324c10
 *   0x140f77254 sub_140f47440
 *   0x140f7726c sub_140f7dca0
 *   0x140f7727f memcpy (import)
 *   0x140f7728e sub_140e9dde0
 *   0x140f772ab sub_140e9caf0
 *   0x140f772cd sub_140f7ce70
 *   0x140f772e8 sub_140f7dca0
 *   0x140f77345 sub_140f7dca0
 *   0x140f77396 sub_140f7ce70
 *   0x140f773b1 sub_140f7dca0
 *   0x140f773f1 sub_140f7dca0
 *   0x140f77432 sub_140e9c8d0
 *   0x140f7743c sub_140eec7f0
 *   0x140f77457 sub_140e9caf0
 *   0x140f77468 sub_140e9c8d0
 *   0x140f77472 sub_140eec7f0
 *   0x140f7748d sub_1402d7bd0
 *   0x140f774af sub_140324c10
 *   0x140f774c7 sub_140324820
 * structure: 29 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f77030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f77030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_1) == 24, "");

struct s_140f77030_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_0) == 112, "");

struct s_140f77030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f77030_33 * */
    uint8_t _pad_0x58[113];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[2006];
    uint64_t f0x8a0_64; /* struct s_140f77030_38 * */
    uint8_t _pad_0x8a8[8];
    uint64_t f0x8b0_64; /* struct s_140f77030_36 * */
    uint64_t f0x8b8_64; /* struct s_140f77030_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_32) == 2240, "");

struct s_140f77030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f77030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_33) == 136, "");

struct s_140f77030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f77030_35 * */
    uint8_t _pad_0x58[1960];
    uint64_t f0x800_64; /* struct s_140f77030_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_34) == 2056, "");

struct s_140f77030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f77030_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_35) == 136, "");

struct s_140f77030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_36) == 633, "");

struct s_140f77030_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_37) == 633, "");

struct s_140f77030_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_38) == 633, "");

struct s_140f77030_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_39) == 172, "");

struct s_140f77030_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77030_40) == 356, "");

// 0x140f77030 sub_140f77030 (1205 bytes)
// likely: that there is no result (heuristic)
void sub_140f77030(struct s_140f77030_0 *a1, struct s_140f77030_1 *a2)
{
    uint16_t v1, v11, v24, v26, v27, v29;
    struct s_140f77030_32 *v2;
    uint64_t v3, v12, v22, v23, v28, v30, v34, v35;
    struct s_140f77030_33 *v4;
    struct s_140f77030_36 *v5;
    struct s_140f77030_37 *v6;
    struct s_140f77030_38 *v7;
    struct s_140f77030_34 *v8;
    uint32_t v9, v18;
    void *v10, *v15, *v16, *v25;
    struct s_140f77030_35 *v13;
    struct s_140f77030_39 *v14;
    int32_t v17, v20, v21, v31, v32, v33;
    uint8_t v19;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_16;
    *(uint16_u *)shadow_0 = v1;
    sub_140f65270(__noarg, &local_68, (void *)a2 + 48);
    v2 = (struct s_140f77030_32 *)sub_140f0cb10(a2->f0x10_64);
    if (v2 == NULL) {
        *(uint8_t *)shadow_1 = 5;
    } else {
        v3 = sub_140f4a310();
        if (v3 != 0) {
            v4 = (struct s_140f77030_33 *)v2->f0x50_64;
            if (v4 == NULL) {
                *(uint8_t *)shadow_1 = 5;
                goto L_b6;
            }
            while ((uint64_t)v4 != v3) {
                v4 = (struct s_140f77030_33 *)v4->f0x80_64;
                if (v4 == NULL) {
                    *(uint8_t *)shadow_1 = 5;
                    goto L_b6;
                }
            }
        }
        if (v2->f0xc9_8 != 9) {
            *(uint8_t *)shadow_1 = 5;
        } else {
            v5 = (struct s_140f77030_36 *)v2->f0x8b0_64;
            if (v5 == NULL || (v5->f0x278_8 & 0x10) == 0) {
                v6 = (struct s_140f77030_37 *)v2->f0x8b8_64;
                if (v6 == NULL || (v6->f0x278_8 & 0x10) == 0) {
                    v7 = (struct s_140f77030_38 *)v2->f0x8a0_64;
                    if (v7 == NULL || (v7->f0x278_8 & 0x10) == 0) {
                        *(uint32_u *)shadow_1 = (uint32_t)VCALL(v2, 263)(v2) /* likely */ != 0 ? (uint32_t)0 : 4;
                    } else {
                        *(uint8_t *)shadow_1 = 3;
                    }
                } else {
                    *(uint8_t *)shadow_1 = 2;
                }
            } else {
                *(uint8_t *)shadow_1 = 1;
            }
        }
    }
L_b6:
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v8 = (struct s_140f77030_34 *)sub_140f0cb10(a2->f0x10_64);
    if (v8 == NULL) {
        v9 = 0;
        v10 = NULL;
        v11 = v1;
    } else {
        v12 = sub_140f4a310();
        if (v12 != 0) {
            v13 = (struct s_140f77030_35 *)v8->f0x50_64;
            if (v13 == NULL) {
                v9 = 0;
                v10 = NULL;
                v11 = v1;
                goto L_b33;
            }
            while ((uint64_t)v13 != v12) {
                v13 = (struct s_140f77030_35 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v9 = 0;
                    v10 = NULL;
                    v11 = v1;
                    goto L_b33;
                }
            }
        }
        v14 = (struct s_140f77030_39 *)v8->f0x800_64;
        if (v14 == NULL) {
            v9 = 0;
            v10 = NULL;
            v11 = v1;
        } else {
            v15 = (void *)v14->f0xa0_64;
            v16 = v15 + ((int64_t)(int32_t)v14->f0xa8_32 << 3);
            if (v15 == v16) {
                v9 = 0;
                v10 = NULL;
                v11 = v1;
            } else {
                v17 = 0;
                v18 = 0;
                v10 = NULL;
                do {
                    v19 = *(uint32_u *)(*(uint64_u *)v15 + 352) & 1;
                    v20 = v17 + 1;
                    *(uint32_u *)local_70 = v20;
                    if (v20 <= (int32_t)v18) goto continue_b31;
                    v21 = (uint32_t)sub_1402d7bd0((uint32_t)v20, v18, 1);
                    *(uint32_u *)&local_70[4] = v21;
                    if (v10 != NULL || v21 >= 1) {
                        v10 = (void *)sub_140324c10(v10, (uint32_t)v21, 8) /* likely */;
                        local_78 = (uint64_t)v10;
                        v18 = v21;
                    } else {
                        v18 = v21;
                    }
                continue_b31:
                    *(uint8_t *)(v10 + v17) = v19;
                    v15 = v15 + 8;
                    v17 = v20;
                } while (v15 != v16);
                v9 = v20;
                v11 = *(uint16_u *)shadow_0;
            }
        }
    }
L_b33:
    v22 = (int32_t)v9;
    sub_140f47440(a1, v22, 1);
    if (v22 > a1->f0x30_64 - a1->f0x38_64) {
        sub_140f7dca0(a1, v22);
    }
    a1->f0x30_64 = a1->f0x30_64 - v22;
    memcpy(a1->f0x30_64, v10, v22) /* likely */;
    a1->f0x46_8 = 0;
    v23 = sub_140e9dde0(a1, v9);
    a1->f0x46_8 = 1;
    v24 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    sub_140e9caf0(a1, 10, (uint32_t)v23);
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32) & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 47) {
        sub_140f7dca0(a1, 48);
    }
    a1->f0x30_64 = a1->f0x30_64 - 48;
    v25 = (void *)a1->f0x30_64;
    *(uint128_u *)v25 = local_68;
    *(uint128_u *)(v25 + 16) = local_58;
    *(uint128_u *)(v25 + 32) = local_48;
    *(uint32_u *)shadow_0 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    *(uint16_u *)&shadow_0[4] = 6;
    if (a1->f0x30_64 - a1->f0x38_64 <= 7) {
        sub_140f7dca0(a1, 8);
    }
    *(uint64_u *)a1->f0x38_64 = *(uint64_u *)shadow_0;
    a1->f0x38_64 = a1->f0x38_64 + 8;
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v26 = a1->f0x44_16;
    a1->f0x44_16 = v26 < 6 ? 6 : v26;
    if (a1->f0x48_64 <= 1) {
        a1->f0x48_64 = 2;
    }
    sub_140f7ce70(a1, (uint32_t)(~(uint64_t)(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32) - 1) & 1);
    if (a1->f0x30_64 - a1->f0x38_64 <= 1) {
        sub_140f7dca0(a1, 2);
    }
    a1->f0x30_64 = a1->f0x30_64 - 2;
    *(uint16_u *)a1->f0x30_64 = v11;
    *(uint32_u *)shadow_0 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    *(uint16_u *)&shadow_0[4] = 4;
    if (a1->f0x30_64 - a1->f0x38_64 <= 7) {
        sub_140f7dca0(a1, 8);
    }
    *(uint64_u *)a1->f0x38_64 = *(uint64_u *)shadow_0;
    a1->f0x38_64 = a1->f0x38_64 + 8;
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v27 = a1->f0x44_16;
    a1->f0x44_16 = v27 < 4 ? 4 : v27;
    sub_140e9c8d0(a1, 8, *(uint8_t *)shadow_1, 0);
    v28 = sub_140eec7f0(a1, v24);
    a1->f0x46_8 = 1;
    v29 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    sub_140e9caf0(a1, 6, (uint32_t)v28);
    sub_140e9c8d0(a1, 4, 8, 0);
    v30 = sub_140eec7f0(a1, v29);
    v31 = a1->f0x68_32;
    v32 = v31 + 1;
    a1->f0x68_32 = v32;
    v33 = a1->f0x6c_32;
    if (v32 > v33) {
        v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 4);
        a1->f0x6c_32 = v34;
        v35 = a1->f0x60_64;
        if (v35 != 0 || (int32_t)v34 >= 1) {
            a1->f0x60_64 = sub_140324c10(v35, (uint32_t)(v34 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v31 << 2)) = v30;
    if (v10 != NULL) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
