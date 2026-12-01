/* sub_140b69500 @ 0x140b69500
 * 1030 bytes, 49 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6952b (indirect)
 *   0x140b6955c (indirect)
 *   0x140b6959f (indirect)
 *   0x140b695bc (indirect)
 *   0x140b695eb sub_140324c10
 *   0x140b6961e sub_1402dae00
 *   0x140b69673 sub_1402d7bd0
 *   0x140b69693 sub_140324c10
 *   0x140b696a3 sub_1402d58b0
 *   0x140b6973f (indirect)
 *   0x140b6975b (indirect)
 *   0x140b69771 sub_140412b90
 *   0x140b6977c sub_140412b90
 *   0x140b69787 sub_140412b90
 *   0x140b69792 sub_140412b90
 *   0x140b697ef (indirect)
 *   0x140b6980c (indirect)
 *   0x140b6983e sub_1402d86e0
 *   0x140b6988f (indirect)
 *   0x140b698ab (indirect)
 *   0x140b698c1 sub_140412b90
 *   0x140b698cc sub_140412b90
 *   0x140b698d7 sub_140412b90
 *   0x140b698e2 sub_140412b90
 * structure: 21 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b69500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b69500_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b69500_1) == 56, "");

struct s_140b69500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69500_0) == 84, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b69500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69500_32) == 28, "");

// 0x140b69500 sub_140b69500 (1030 bytes)
// likely: the result (heuristic)
struct s_140b69500_0 *sub_140b69500(struct s_140b69500_0 *a1, struct s_140b69500_1 *a2)
{
    uint32_t v1, v19, v21, v27;
    uint64_t v2, v6, v7, v10, v15, v16, v25, v26, v28, v31, v33;
    int32_t v3, v4, v5, v8, v9, v11, v12, v13, v14, v18, v20, v22, v23, v24, v30, v35, v36, v37;
    void *v17, *v29, *v32, *v34;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 6, (int64_t)(int32_t)a2->f0xc_32 << 6) /* likely */;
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
        L_b39:
            if (v5 < 0 || v5 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v6 = ((int64_t)v5 << 6) + *(uint64_u *)local_68;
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
            sub_140412b90(sub_140412b90(sub_140412b90(sub_140412b90(a1, v6 + 8) /* likely */, v6 + 20) /* likely */, v6 + 32) /* likely */, v6 + 44) /* likely */;
            local_50 = local_50 & ~local_5c;
        }
        sub_1402d86e0(&local_60);
        v5 = *(uint32_u *)local_4c;
        goto L_b39;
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
            v16 = sub_140324c10(v15, (uint32_t)(v13 << 6), 8) /* likely */;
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
    shadow_1 = 0;
    if (v14 < 1) {
        return a1;
    }
    do {
        v20 = a2->f0x34_32;
        if (v20 < 1) {
            v21 = a2->f0x8_32;
            v22 = a2->f0xc_32;
            v23 = v21 + 1;
            a2->f0x8_32 = v23;
            if (v23 > v22) {
                v24 = (uint32_t)sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 64);
                a2->f0xc_32 = v24;
                v25 = a2->f0x0_64;
                if (v25 != 0 || v24 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 6), 8) /* likely */;
                }
            }
            sub_1402d58b0(v17, 1);
            v26 = v21;
        } else {
            v26 = (int32_t)a2->f0x30_32;
            v27 = *(uint32_u *)((v26 << 6) + a2->f0x0_64);
            a2->f0x34_32 = v20 - 1;
            a2->f0x30_32 = v27;
        }
        v28 = a2->f0x20_64;
        v29 = (void *)(((int64_t)(int32_t)v26 << 6) + a2->f0x0_64);
        if ((int32_t)v26 > -1) {
            v30 = v26;
        } else {
            v30 = v26 + 31;
        }
        v31 = ((v28 == 0 ? (uint64_t)v17 : 0) | v28) + ((int64_t)(v30 >> 5) << 2);
        *(uint32_u *)v31 = *(uint32_u *)v31 | shl32(1, (uint8_t)((uint32_t)v26 & 0x1f));
        if (v29 != NULL) {
            v32 = v29 + 44;
            *(uint64_u *)v32 = 0;
            *(uint32_u *)(v29 + 52) = 0;
            v33 = *(uint64_u *)v32;
            *(uint64_u *)(v29 + 32) = v33;
            *(uint64_u *)(v29 + 20) = v33;
            *(uint64_u *)(v29 + 8) = v33;
            *(uint32_u *)(v29 + 40) = 0;
            *(uint32_u *)(v29 + 28) = 0;
            *(uint32_u *)(v29 + 16) = 0;
            *(uint32_u *)(v29 + 56) = 0xffffffff;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v29, 8) /* likely */;
        } else {
            v34 = v29 + 7;
            v35 = 7;
            do {
                VCALL(a1, 1)(a1, v34, 1) /* likely */;
                v36 = v35 - 1;
                v34 = v34 - 1;
                v35 = v36;
            } while (v35 > -1);
        }
        sub_140412b90(sub_140412b90(sub_140412b90(sub_140412b90(a1, v29 + 8) /* likely */, v29 + 20) /* likely */, v29 + 32) /* likely */, v29 + 44) /* likely */;
        v37 = shadow_1 + 1;
        shadow_1 = v37;
    } while (v37 < *(int32_u *)shadow_0);
    return a1;
}
