/* sub_14150b2c0 @ 0x14150b2c0
 * 769 bytes, 41 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150b368 sub_1414eec80
 *   0x14150b383 sub_141513d00
 *   0x14150b399 sub_1414f06f0
 *   0x14150b3b8 (indirect)
 *   0x14150b3ce (indirect)
 *   0x14150b3fa sub_1414fce20
 *   0x14150b414 (indirect)
 *   0x14150b427 sub_1414f01a0
 *   0x14150b448 (indirect)
 *   0x14150b45d (indirect)
 *   0x14150b4af sub_1414e77a0
 *   0x14150b4be sub_1413c5580
 *   0x14150b4cd sub_1413c5580
 *   0x14150b4f5 sub_1413c5610
 *   0x14150b55b sub_141513c20
 *   0x14150b583 sub_1414f5dd0
 *   0x14150b5af (indirect)
 * structure: 24 ifs, 0 switches, 1 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14150b2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14150b2c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_2) == 12, "");

struct s_14150b2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14150b2c0_39 * */
    uint64_t f0xe8_64; /* struct s_14150b2c0_33 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_0) == 241, "");

struct s_14150b2c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_32) == 36, "");

struct s_14150b2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150b2c0_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14150b2c0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_33) == 104, "");

struct s_14150b2c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150b2c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_34) == 32, "");

struct s_14150b2c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_14150b2c0_36 * */
    uint8_t _pad_0x140[480];
    uint64_t f0x320_64; /* struct s_14150b2c0_41 * */
    uint8_t _pad_0x328[8];
    uint64_t f0x330_64; /* struct s_14150b2c0_43 * */
    uint64_t f0x338_64; /* struct s_14150b2c0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_35) == 832, "");

struct s_14150b2c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_36) == 28, "");

struct s_14150b2c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_37) == 110, "");

struct s_14150b2c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_38) == 16, "");

struct s_14150b2c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14150b2c0_46 * */
    uint8_t _pad_0x28[69];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_39) == 110, "");

struct s_14150b2c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_40) == 16, "");

struct s_14150b2c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_41) == 24, "");

struct s_14150b2c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_42) == 24, "");

struct s_14150b2c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_43) == 24, "");

struct s_14150b2c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_44) == 28, "");

struct s_14150b2c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_45) == 28, "");

struct s_14150b2c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14150b2c0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_46) == 24, "");

struct s_14150b2c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_47) == 32, "");

struct s_1414f5dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150b2c0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b2c0_48) == 40, "");

// 0x14150b2c0 sub_14150b2c0 (769 bytes)
// likely: the result (heuristic)
int8_t sub_14150b2c0(struct s_14150b2c0_0 *a1, void *a2, struct s_14150b2c0_2 *a3)
{
    uint64_t rbx; // = rbx at entry
    struct s_14150b2c0_33 *v1;
    struct s_14150b2c0_36 *v2, *v3;
    struct s_14150b2c0_37 *v4;
    void *v5, *v6, *v9, *v12, *v13, *v19;
    uint8_t v7, v20;
    int32_t v8, v10;
    struct s_14150b2c0_39 *v11;
    struct s_14150b2c0_32 *v14, *v16;
    struct s_14150b2c0_35 *v15, *v18;
    uint64_t v17, v21;
    struct s_14150b2c0_48 *v22;
    struct s_14150b2c0_44 *v23;
    uint32_t v24, v26;
    struct s_14150b2c0_45 *v25;
    uint64_t local_88;
    uint8_t local_80;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint32_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)(*(uint64_u *)a2 + 32) == 0) {
        return 0;
    }
    local_60 = (uint64_t)a2;
    v1 = (struct s_14150b2c0_33 *)a1->f0xe8_64;
    local_50 = (uint64_t)a3;
    local_48 = 0;
    local_38 = 4;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 312);
    shadow_3 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 312);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    local_58 = (uint64_t)&local_80;
    local_80 = 0;
    if ((uint8_t)sub_1414eec80(a1, &local_60) == 0) {
        if ((uint8_t)sub_141513d00((void *)a1 + 232, a2, &shadow_3, &shadow_1) != 0) {
            v4 = (struct s_14150b2c0_37 *)sub_1414f06f0(a1, &shadow_3, 4);
            if (v4 != NULL) {
                v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
                v6 = (void *)(VCALL(v5, 1)(v5) /* likely */ + 8);
                v7 = (uint8_t)VCALL(v6, 11)(v6, (void *)a1 + 232, &shadow_1, &local_80) /* likely */;
                goto L_b21;
            }
            v7 = 0;
            goto L_b21;
        }
        if (a3 != NULL) {
            v8 = a3->f0x8_32 - 1;
            if (v8 < 0) {
                rbx = (uint32_t)v8;
            } else {
                rbx = (uint32_t)v8;
                for (;;) {
                    v9 = (void *)sub_1414fce20(((int64_t)(int32_t)rbx << 4) + a3->f0x0_64);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 11)(v9, (void *)a1 + 232, a2, &local_80) /* likely */ != 0) goto L_b20;
                    }
                    v10 = (uint32_t)rbx - 1;
                    if (v10 > -1) {
                        rbx = (uint32_t)v10;
                    } else {
                        rbx = (uint32_t)v10;
                        break;
                    }
                }
            }
        }
        if (sub_1414f01a0(a1, a2) == 0) {
            v11 = (struct s_14150b2c0_39 *)a1->f0xe0_64;
            if (v11 != NULL) {
                v12 = (void *)v11 + ((uint64_t)v11->f0x6d_8 << 2);
                v13 = (void *)(VCALL(v12, 1)(v12) /* likely */ + 8);
                if ((uint8_t)VCALL(v13, 11)(v13, (void *)a1 + 232, a2, &local_80) /* likely */ != 0) goto L_b20;
            }
            if (a1->f0xf0_8 < 7) {
                v14 = *(ptr_u *)a2;
                if (v14->f0x10_64 == 0) {
                    sub_1413c5610(v14);
                }
                v15 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
                v16 = *(ptr_u *)a2;
                v17 = v16->f0x10_64;
                if (*(uint64_u *)(v15->f0x320_64 + 16) == v17 || *(uint64_u *)(v15->f0x338_64 + 16) == v17 || *(uint64_u *)(v15->f0x330_64 + 16) == v17) goto L_b20;
            } else {
                v18 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
                v16 = *(ptr_u *)a2;
                if (v18->f0x320_64 == (uint64_t)v16 || v18->f0x338_64 == (uint64_t)v16 || v18->f0x330_64 == (uint64_t)v16) goto L_b20;
            }
            v19 = (void *)v16->f0x0_64;
            if (*(uint8_t *)v19 == 95) {
                v20 = a1->f0xf0_8;
                local_88 = 0;
                v21 = sub_141513c20(v19, &local_88, v20 > 6);
                if ((uint32_t)v21 != -1 && *(uint8_t *)local_88 == 0) {
                    if (sub_1414f5dd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16) + 24), (uint32_t)v21) != 0) goto L_b20;
                }
            }
            v22 = *(ptr_u *)(a1->f0xe8_64 + 96);
            if (v22 != NULL) {
                if ((uint8_t)VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)a1 + 232, a2, &local_80) /* likely */ != 0) goto L_b20;
            }
            v7 = 0;
            goto L_b21;
        }
    }
L_b20:
    v7 = 1;
L_b21:
    if (local_80 >= 5) {
        sub_1414e77a0(&local_80);
    }
    v23 = (struct s_14150b2c0_44 *)shadow_1;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    v25 = (struct s_14150b2c0_45 *)shadow_3;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    return v7;
}
