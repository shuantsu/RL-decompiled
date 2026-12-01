/* sub_140b69170 @ 0x140b69170
 * 912 bytes, 52 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b691a4 (indirect)
 *   0x140b691d3 (indirect)
 *   0x140b6920f (indirect)
 *   0x140b6922c (indirect)
 *   0x140b6925e sub_140324c10
 *   0x140b69291 sub_1402dae00
 *   0x140b692e6 sub_1402d7bd0
 *   0x140b69306 sub_140324c10
 *   0x140b69316 sub_1402d58b0
 *   0x140b6938f (indirect)
 *   0x140b693af (indirect)
 *   0x140b693bc (indirect)
 *   0x140b6941f (indirect)
 *   0x140b6943c (indirect)
 *   0x140b6946e sub_1402d86e0
 *   0x140b694bf (indirect)
 *   0x140b694db (indirect)
 *   0x140b694e8 (indirect)
 * structure: 21 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b69170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b69170_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b69170_1) == 56, "");

struct s_140b69170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69170_0) == 84, "");

struct s_140b69170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69170_32) == 28, "");

// 0x140b69170 sub_140b69170 (912 bytes)
// likely: the result (heuristic)
struct s_140b69170_0 *sub_140b69170(struct s_140b69170_0 *a1, struct s_140b69170_1 *a2)
{
    uint32_t v1, v19, v22, v28;
    uint64_t v2, v6, v7, v10, v15, v16, v25, v26, v27, v30, v32;
    int32_t v3, v4, v5, v8, v9, v11, v12, v13, v14, v18, v20, v21, v23, v24, v31, v34, v35, v36;
    void *v17, *v29, *v33;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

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
        local_58 = (uint64_t)a2;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)a2 + 16;
        local_40 = 0xffffffff;
        *(uint64_u *)local_3c = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b42:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = *(uint64_u *)local_58 + (int64_t)v5 * 24;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 8) /* likely */;
            } else {
                v7 = v6 + 7;
                v8 = 7;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            VCALL(a1, 7)(a1, v6 + 8) /* likely */;
            local_40 = local_40 & ~local_4c;
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b42;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v10 = (uint64_t)&shadow_0[3];
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    v13 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v13) {
        v14 = v13;
    } else {
        a2->f0xc_32 = v13;
        v15 = a2->f0x0_64;
        if (v15 != 0 || v13 >= 1) {
            v16 = sub_140324c10(v15, (uint32_t)(v13 * 24), 8) /* likely */;
            v14 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v16;
        } else {
            v14 = v13;
        }
    }
    v17 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v18 = v13 + 31;
    a2->f0x28_32 = 0;
    v19 = (v18 + ((uint32_t)(v18 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v19) {
        a2->f0x2c_32 = v19;
        sub_1402dae00(v17, 0);
        v14 = *(uint32_u *)shadow_0;
    }
    if (v14 < 1) {
        return a1;
    }
    v20 = 0;
    do {
        v21 = a2->f0x34_32;
        if (v21 < 1) {
            v22 = a2->f0x8_32;
            v23 = a2->f0xc_32;
            v24 = v22 + 1;
            a2->f0x8_32 = v24;
            if (v24 > v23) {
                v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 24);
                a2->f0xc_32 = v25;
                v26 = a2->f0x0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 3, 8) /* likely */;
                }
            }
            sub_1402d58b0(v17, 1);
            v27 = v22;
        } else {
            v27 = (int32_t)a2->f0x30_32;
            v28 = *(uint32_u *)(a2->f0x0_64 + v27 * 24);
            a2->f0x34_32 = v21 - 1;
            a2->f0x30_32 = v28;
        }
        v29 = (void *)(a2->f0x0_64 + (int64_t)(int32_t)v27 * 24);
        v30 = a2->f0x20_64;
        if ((int32_t)v27 > -1) {
            v31 = v27;
        } else {
            v31 = v27 + 31;
        }
        v32 = ((v30 == 0 ? (uint64_t)v17 : 0) | v30) + ((int64_t)(v31 >> 5) << 2);
        *(uint32_u *)v32 = *(uint32_u *)v32 | shl32(1, (uint8_t)((uint32_t)v27 & 0x1f));
        if (v29 != NULL) {
            *(uint32_u *)(v29 + 16) = 0xffffffff;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v29, 8) /* likely */;
        } else {
            v33 = v29 + 7;
            v34 = 7;
            do {
                VCALL(a1, 1)(a1, v33, 1) /* likely */;
                v35 = v34 - 1;
                v33 = v33 - 1;
                v34 = v35;
            } while (v34 > -1);
        }
        VCALL(a1, 7)(a1, v29 + 8) /* likely */;
        v36 = v20 + 1;
        v20 = v36;
    } while (v20 < *(int32_u *)shadow_0);
    return a1;
}
