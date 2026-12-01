/* sub_14072abc0 @ 0x14072abc0
 * 963 bytes, 49 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072abf2 (indirect)
 *   0x14072ac22 (indirect)
 *   0x14072ac60 (indirect)
 *   0x14072ac7e (indirect)
 *   0x14072acad sub_140324c10
 *   0x14072acde sub_1402dae00
 *   0x14072ad2c sub_1402d7bd0
 *   0x14072ad4b sub_140324c10
 *   0x14072ad5b sub_1402d58b0
 *   0x14072adbc (indirect)
 *   0x14072adc9 sub_140412b90
 *   0x14072adf3 (indirect)
 *   0x14072ae0f (indirect)
 *   0x14072ae80 (indirect)
 *   0x14072ae9e (indirect)
 *   0x14072aed0 sub_1402d86e0
 *   0x14072af10 (indirect)
 *   0x14072af19 sub_140412b90
 *   0x14072af43 (indirect)
 *   0x14072af6b (indirect)
 * structure: 21 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14072abc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14072abc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072abc0_1) == 56, "");

struct s_14072abc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072abc0_0) == 84, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14072abc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072abc0_32) == 84, "");

struct s_14072abc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072abc0_33) == 28, "");

struct s_14072abc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072abc0_34) == 84, "");

// 0x14072abc0 sub_14072abc0 (963 bytes)
// likely: the result (heuristic)
struct s_14072abc0_0 *sub_14072abc0(struct s_14072abc0_0 *a1, struct s_14072abc0_1 *a2)
{
    uint32_t v1, v20, v23, v29;
    uint64_t v2, v6, v8, v11, v16, v17, v27, v28, v30, v33;
    int32_t v3, v4, v5, v9, v10, v12, v13, v14, v15, v19, v21, v22, v24, v25, v26, v32, v36, v37, v38;
    struct s_14072abc0_34 *v7;
    void *v18, *v31, *v35;
    struct s_14072abc0_32 *v34;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        v1 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        local_58 = (uint64_t)a2;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)a2 + 16;
        local_40 = 0xffffffff;
        *(uint64_u *)local_3c = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b40:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = ((int64_t)v5 << 5) + *(uint64_u *)local_58;
            v7 = (struct s_14072abc0_34 *)sub_140412b90(VCALL(a1, 7)(a1, v6) /* likely */, v6 + 8) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 20, 4) /* likely */;
                local_40 = local_40 & ~local_4c;
            } else {
                v8 = v6 + 23;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
                local_40 = local_40 & ~local_4c;
            }
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b40;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v11 = (uint64_t)&shadow_0[3];
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    v14 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v14) {
        v15 = v14;
    } else {
        a2->f0xc_32 = v14;
        v16 = a2->f0x0_64;
        if (v16 != 0 || v14 >= 1) {
            v17 = sub_140324c10(v16, (uint32_t)(v14 << 5), 8) /* likely */;
            v15 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v17;
        } else {
            v15 = v14;
        }
    }
    v18 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v19 = v14 + 31;
    a2->f0x28_32 = 0;
    v20 = (v19 + ((uint32_t)(v19 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v20) {
        a2->f0x2c_32 = v20;
        sub_1402dae00(v18, 0);
        v15 = *(uint32_u *)shadow_0;
    }
    if (v15 < 1) {
        return a1;
    }
    v21 = 0;
    do {
        v22 = a2->f0x34_32;
        if (v22 < 1) {
            v23 = a2->f0x8_32;
            v24 = a2->f0xc_32;
            v25 = v23 + 1;
            a2->f0x8_32 = v25;
            if (v25 > v24) {
                v26 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v24, 32);
                a2->f0xc_32 = v26;
                v27 = a2->f0x0_64;
                if (v27 != 0 || v26 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 << 5), 8) /* likely */;
                }
            }
            sub_1402d58b0(v18, 1);
            v28 = v23;
        } else {
            v28 = (int32_t)a2->f0x30_32;
            v29 = *(uint32_u *)((v28 << 5) + a2->f0x0_64);
            a2->f0x34_32 = v22 - 1;
            a2->f0x30_32 = v29;
        }
        v30 = a2->f0x20_64;
        v31 = (void *)(((int64_t)(int32_t)v28 << 5) + a2->f0x0_64);
        if ((int32_t)v28 > -1) {
            v32 = v28;
        } else {
            v32 = v28 + 31;
        }
        v33 = ((v30 == 0 ? (uint64_t)v18 : 0) | v30) + ((int64_t)(v32 >> 5) << 2);
        *(uint32_u *)v33 = *(uint32_u *)v33 | shl32(1, (uint8_t)((uint32_t)v28 & 0x1f));
        if (v31 != NULL) {
            *(uint32_u *)(v31 + 24) = 0xffffffff;
        }
        v34 = (struct s_14072abc0_32 *)sub_140412b90(VCALL(a1, 7)(a1, v31) /* likely */, v31 + 8) /* likely */;
        if (v34->f0x50_32 == 0) {
            VCALL(v34, 1)(v34, v31 + 20, 4) /* likely */;
        } else {
            v35 = v31 + 23;
            v36 = 3;
            do {
                VCALL(v34, 1)(v34, v35, 1) /* likely */;
                v37 = v36 - 1;
                v35 = v35 - 1;
                v36 = v37;
            } while (v36 > -1);
        }
        v38 = v21 + 1;
        v21 = v38;
    } while (v21 < *(int32_u *)shadow_0);
    return a1;
}
