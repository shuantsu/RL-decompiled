/* sub_14060a770 @ 0x14060a770
 * 1076 bytes, 58 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060a7a3 (indirect)
 *   0x14060a7d3 (indirect)
 *   0x14060a810 (indirect)
 *   0x14060a82e (indirect)
 *   0x14060a85f sub_140324c10
 *   0x14060a890 sub_1402dae00
 *   0x14060a8e6 sub_1402d7bd0
 *   0x14060a906 sub_140324c10
 *   0x14060a916 sub_1402d58b0
 *   0x14060a97b (indirect)
 *   0x14060a9a3 (indirect)
 *   0x14060a9bf (indirect)
 *   0x14060a9ef (indirect)
 *   0x14060aa08 (indirect)
 *   0x14060aa70 (indirect)
 *   0x14060aa8e (indirect)
 *   0x14060aac0 sub_1402d86e0
 *   0x14060ab04 (indirect)
 *   0x14060ab2f (indirect)
 *   0x14060ab4b (indirect)
 *   0x14060ab70 (indirect)
 *   0x14060ab94 (indirect)
 * structure: 25 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14060a770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14060a770_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14060a770_1) == 56, "");

struct s_14060a770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a770_0) == 84, "");

struct s_14060a770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a770_32) == 84, "");

struct s_14060a770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a770_33) == 28, "");

struct s_14060a770_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a770_34) == 84, "");

// 0x14060a770 sub_14060a770 (1076 bytes)
// likely: the result (heuristic)
struct s_14060a770_0 *sub_14060a770(struct s_14060a770_0 *a1, struct s_14060a770_1 *a2)
{
    uint32_t v1, v23, v25, v31;
    uint64_t v2, v6, v8, v11, v14, v19, v20, v28, v29, v30, v33, v35;
    int32_t v3, v4, v5, v9, v10, v12, v13, v15, v16, v17, v18, v22, v24, v26, v27, v34, v38, v39, v41,
        v42, v43;
    struct s_14060a770_34 *v7;
    void *v21, *v32, *v37, *v40;
    struct s_14060a770_32 *v36;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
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
        local_68 = (uint64_t)a2;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a2 + 16;
        local_50 = 0xffffffff;
        *(uint64_u *)local_4c = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b46:
            if (v5 < 0 || v5 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v6 = *(uint64_u *)local_68 + (int64_t)v5 * 24;
            v7 = (struct s_14060a770_34 *)VCALL(a1, 7)(a1, v6) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 8, 4) /* likely */;
            } else {
                v8 = v6 + 11;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 12, 4) /* likely */;
                local_50 = local_50 & ~local_5c;
            } else {
                v11 = v6 + 15;
                v12 = 3;
                do {
                    VCALL(v7, 1)(v7, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
                local_50 = local_50 & ~local_5c;
            }
        }
        sub_1402d86e0(&local_60);
        v5 = *(uint32_u *)local_4c;
        goto L_b46;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v14 = (uint64_t)&shadow_0[3];
        v15 = 3;
        do {
            VCALL(a1, 1)(a1, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
    }
    v17 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v17) {
        v18 = v17;
    } else {
        a2->f0xc_32 = v17;
        v19 = a2->f0x0_64;
        if (v19 != 0 || v17 >= 1) {
            v20 = sub_140324c10(v19, (uint32_t)(v17 * 24), 8) /* likely */;
            v18 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v20;
        } else {
            v18 = v17;
        }
    }
    v21 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v22 = v17 + 31;
    a2->f0x28_32 = 0;
    v23 = (v22 + ((uint32_t)(v22 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v23) {
        a2->f0x2c_32 = v23;
        sub_1402dae00(v21, 0);
        v18 = *(uint32_u *)shadow_0;
    }
    shadow_1 = 0;
    if (v18 < 1) {
        return a1;
    }
    do {
        v24 = a2->f0x34_32;
        if (v24 < 1) {
            v25 = a2->f0x8_32;
            v26 = a2->f0xc_32;
            v27 = v25 + 1;
            a2->f0x8_32 = v27;
            if (v27 > v26) {
                v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 24);
                a2->f0xc_32 = v28;
                v29 = a2->f0x0_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 3) << 3, 8) /* likely */;
                }
            }
            sub_1402d58b0(v21, 1);
            v30 = v25;
        } else {
            v30 = (int32_t)a2->f0x30_32;
            v31 = *(uint32_u *)(a2->f0x0_64 + v30 * 24);
            a2->f0x34_32 = v24 - 1;
            a2->f0x30_32 = v31;
        }
        v32 = (void *)(a2->f0x0_64 + (int64_t)(int32_t)v30 * 24);
        v33 = a2->f0x20_64;
        if ((int32_t)v30 > -1) {
            v34 = v30;
        } else {
            v34 = v30 + 31;
        }
        v35 = ((v33 == 0 ? (uint64_t)v21 : 0) | v33) + ((int64_t)(v34 >> 5) << 2);
        *(uint32_u *)v35 = *(uint32_u *)v35 | shl32(1, (uint8_t)((uint32_t)v30 & 0x1f));
        if (v32 != NULL) {
            *(uint32_u *)(v32 + 16) = 0xffffffff;
        }
        v36 = (struct s_14060a770_32 *)VCALL(a1, 7)(a1, v32) /* likely */;
        if (v36->f0x50_32 == 0) {
            VCALL(v36, 1)(v36, v32 + 8, 4) /* likely */;
        } else {
            v37 = v32 + 11;
            v38 = 3;
            do {
                VCALL(v36, 1)(v36, v37, 1) /* likely */;
                v39 = v38 - 1;
                v37 = v37 - 1;
                v38 = v39;
            } while (v38 > -1);
        }
        if (v36->f0x50_32 == 0) {
            VCALL(v36, 1)(v36, v32 + 12, 4) /* likely */;
        } else {
            v40 = v32 + 15;
            v41 = 3;
            do {
                VCALL(v36, 1)(v36, v40, 1) /* likely */;
                v42 = v41 - 1;
                v40 = v40 - 1;
                v41 = v42;
            } while (v41 > -1);
        }
        v43 = shadow_1 + 1;
        shadow_1 = v43;
    } while (v43 < *(int32_u *)shadow_0);
    return a1;
}
