/* sub_140bbe440 @ 0x140bbe440
 * 1030 bytes, 53 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbe470 (indirect)
 *   0x140bbe49f (indirect)
 *   0x140bbe4df (indirect)
 *   0x140bbe4fc (indirect)
 *   0x140bbe52c sub_140324c10
 *   0x140bbe564 sub_1402dae00
 *   0x140bbe5b6 sub_1402d7bd0
 *   0x140bbe5d3 sub_140324c10
 *   0x140bbe5e3 sub_1402d58b0
 *   0x140bbe63d (indirect)
 *   0x140bbe673 (indirect)
 *   0x140bbe695 (indirect)
 *   0x140bbe6bd (indirect)
 *   0x140bbe72f (indirect)
 *   0x140bbe74c (indirect)
 *   0x140bbe784 sub_1402d86e0
 *   0x140bbe7bd (indirect)
 *   0x140bbe7ef (indirect)
 *   0x140bbe80d (indirect)
 *   0x140bbe82d (indirect)
 * structure: 25 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bbe440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140bbe440_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140bbe440_1) == 56, "");

struct s_140bbe440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbe440_0) == 84, "");

struct s_140bbe440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbe440_32) == 84, "");

struct s_140bbe440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbe440_33) == 28, "");

struct s_140bbe440_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbe440_34) == 84, "");

// 0x140bbe440 sub_140bbe440 (1030 bytes)
// likely: the result (heuristic)
struct s_140bbe440_0 *sub_140bbe440(struct s_140bbe440_0 *a1, struct s_140bbe440_1 *a2)
{
    uint32_t v1, v14, v24, v25, v27, v33;
    uint64_t v2, v15, v20, v21, v31, v32, v34, v37;
    int32_t v3, v4, v5, v9, v10, v12, v13, v16, v17, v18, v19, v23, v26, v28, v29, v30, v36, v40, v41,
        v43, v44, v45;
    void *v6, *v8, *v11, *v22, *v35, *v39, *v42;
    struct s_140bbe440_34 *v7;
    struct s_140bbe440_32 *v38;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 88, (int64_t)(int32_t)a2->f0xc_32 * 88) /* likely */;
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
        local_4c = 0;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a2 + 16;
        local_50 = 0xffffffff;
        local_48 = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b42:
            if (v5 < 0 || v5 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v6 = (void *)((int64_t)v5 * 88 + *(uint64_u *)local_68);
            v7 = (struct s_140bbe440_34 *)VCALL(a1, 7)(a1, v6) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 72, 4) /* likely */;
            } else {
                v8 = v6 + 75;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            v11 = v6 + 72;
            if (*(int32_u *)v11 >= 1) {
                v12 = 0;
                do {
                    VCALL(v7, 7)(v7, v6 + 8 + ((int64_t)v12 << 3)) /* likely */;
                    v13 = v12 + 1;
                    v12 = v13;
                } while (v12 < *(int32_u *)v11);
            }
            local_50 = local_50 & ~local_5c;
        }
        sub_1402d86e0(&local_60);
        v5 = local_4c;
        goto L_b42;
    }
    v14 = a1->f0x50_32;
    *(uint32_u *)shadow_0 = 0;
    if (v14 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v15 = (uint64_t)&shadow_0[3];
        v16 = 3;
        do {
            VCALL(a1, 1)(a1, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    v18 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v18) {
        v19 = v18;
    } else {
        a2->f0xc_32 = v18;
        v20 = a2->f0x0_64;
        if (v20 != 0 || v18 >= 1) {
            v21 = sub_140324c10(v20, (uint32_t)(v18 * 88), 8) /* likely */;
            v19 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v21;
        } else {
            v19 = v18;
        }
    }
    v22 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v23 = v18 + 31;
    a2->f0x28_32 = 0;
    v24 = (v23 + ((uint32_t)(v23 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v24) {
        a2->f0x2c_32 = v24;
        sub_1402dae00(v22, 0);
        v19 = *(uint32_u *)shadow_0;
    }
    shadow_1 = 0;
    if (v19 < 1) {
        return a1;
    }
    v25 = 0;
    for (;;) {
        v26 = a2->f0x34_32;
        if (v26 < 1) {
            v27 = a2->f0x8_32;
            v28 = a2->f0xc_32;
            v29 = v27 + 1;
            a2->f0x8_32 = v29;
            if (v29 > v28) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 88);
                a2->f0xc_32 = v30;
                v31 = a2->f0x0_64;
                if (v31 != 0 || v30 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 * 88), 8) /* likely */;
                }
            }
            sub_1402d58b0(v22, 1);
            v32 = v27;
        } else {
            v32 = (int32_t)a2->f0x30_32;
            v33 = *(uint32_u *)(v32 * 88 + a2->f0x0_64);
            a2->f0x34_32 = v26 - 1;
            a2->f0x30_32 = v33;
        }
        v34 = a2->f0x20_64;
        v35 = (void *)((int64_t)(int32_t)v32 * 88 + a2->f0x0_64);
        if ((int32_t)v32 > -1) {
            v36 = v32;
        } else {
            v36 = v32 + 31;
        }
        v37 = ((v34 == 0 ? (uint64_t)v22 : 0) | v34) + ((int64_t)(v36 >> 5) << 2);
        *(uint32_u *)v37 = *(uint32_u *)v37 | shl32(1, (uint8_t)((uint32_t)v32 & 0x1f));
        if (v35 != NULL) {
            *(uint32_u *)(v35 + 80) = 0xffffffff;
        }
        v38 = (struct s_140bbe440_32 *)VCALL(a1, 7)(a1, v35) /* likely */;
        if (v38->f0x50_32 == 0) {
            VCALL(v38, 1)(v38, v35 + 72, 4) /* likely */;
        } else {
            v39 = v35 + 75;
            v40 = 3;
            do {
                VCALL(v38, 1)(v38, v39, 1) /* likely */;
                v41 = v40 - 1;
                v39 = v39 - 1;
                v40 = v41;
            } while (v40 > -1);
            v25 = shadow_1;
        }
        v42 = v35 + 72;
        if (*(int32_u *)v42 < 1) goto continue_b33;
        v43 = 0;
        do {
            VCALL(v38, 7)(v38, v35 + 8 + ((int64_t)v43 << 3)) /* likely */;
            v44 = v43 + 1;
            v43 = v44;
        } while (v43 < *(int32_u *)v42);
    continue_b33:
        v45 = v25 + 1;
        shadow_1 = v45;
        if (v45 >= *(int32_u *)shadow_0) {
            return a1;
        }
        v25 = v45;
    }
}
