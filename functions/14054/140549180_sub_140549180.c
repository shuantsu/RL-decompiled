/* sub_140549180 @ 0x140549180
 * 1219 bytes, 68 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405491ab (indirect)
 *   0x1405491dd (indirect)
 *   0x140549220 (indirect)
 *   0x14054923e (indirect)
 *   0x14054926d sub_140324c10
 *   0x14054929e sub_1402dae00
 *   0x1405492ff sub_1402d7bd0
 *   0x14054931f sub_140324c10
 *   0x14054932f sub_1402d58b0
 *   0x14054938c sub_14037a890
 *   0x1405493c3 (indirect)
 *   0x1405493df (indirect)
 *   0x14054940f (indirect)
 *   0x140549428 (indirect)
 *   0x14054944f (indirect)
 *   0x140549468 (indirect)
 *   0x1405494d0 (indirect)
 *   0x1405494ee (indirect)
 *   0x140549520 sub_1402d86e0
 *   0x14054955c sub_14037a890
 *   0x14054958f (indirect)
 *   0x1405495ab (indirect)
 *   0x1405495d0 (indirect)
 *   0x1405495e9 (indirect)
 *   0x14054960f (indirect)
 *   0x140549633 (indirect)
 * structure: 29 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140549180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140549180_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140549180_1) == 56, "");

struct s_140549180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549180_0) == 84, "");

struct s_140549180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549180_32) == 84, "");

struct s_140549180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549180_33) == 28, "");

struct s_140549180_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549180_34) == 84, "");

// 0x140549180 sub_140549180 (1219 bytes)
// likely: the result (heuristic)
struct s_140549180_0 *sub_140549180(struct s_140549180_0 *a1, struct s_140549180_1 *a2)
{
    uint32_t v1, v26, v28, v34;
    uint64_t v2, v6, v8, v11, v14, v17, v22, v23, v32, v33, v35, v38;
    int32_t v3, v4, v5, v9, v10, v12, v13, v15, v16, v18, v19, v20, v21, v25, v27, v29, v30, v31, v37,
        v41, v42, v44, v45, v47, v48, v49;
    struct s_140549180_34 *v7;
    void *v24, *v36, *v40, *v43, *v46;
    struct s_140549180_32 *v39;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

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
        local_68 = (uint64_t)a2;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a2 + 16;
        local_50 = 0xffffffff;
        *(uint64_u *)local_4c = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b51:
            if (v5 < 0 || v5 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v6 = ((int64_t)v5 << 5) + *(uint64_u *)local_68;
            v7 = (struct s_140549180_34 *)sub_14037a890(a1, v6) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 16, 2) /* likely */;
            } else {
                v8 = v6 + 17;
                v9 = 1;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 20, 4) /* likely */;
            } else {
                v11 = v6 + 23;
                v12 = 3;
                do {
                    VCALL(v7, 1)(v7, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 18, 2) /* likely */;
                local_50 = local_50 & ~local_5c;
            } else {
                v14 = v6 + 19;
                v15 = 1;
                do {
                    VCALL(v7, 1)(v7, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
                local_50 = local_50 & ~local_5c;
            }
        }
        sub_1402d86e0(&local_60);
        v5 = *(uint32_u *)local_4c;
        goto L_b51;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v17 = (uint64_t)&shadow_0[3];
        v18 = 3;
        do {
            VCALL(a1, 1)(a1, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    v20 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v20) {
        v21 = v20;
    } else {
        a2->f0xc_32 = v20;
        v22 = a2->f0x0_64;
        if (v22 != 0 || v20 >= 1) {
            v23 = sub_140324c10(v22, (uint32_t)(v20 << 5), 8) /* likely */;
            v21 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v23;
        } else {
            v21 = v20;
        }
    }
    v24 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v25 = v20 + 31;
    a2->f0x28_32 = 0;
    v26 = (v25 + ((uint32_t)(v25 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v26) {
        a2->f0x2c_32 = v26;
        sub_1402dae00(v24, 0);
        v21 = *(uint32_u *)shadow_0;
    }
    shadow_1 = 0;
    if (v21 < 1) {
        return a1;
    }
    do {
        v27 = a2->f0x34_32;
        if (v27 < 1) {
            v28 = a2->f0x8_32;
            v29 = a2->f0xc_32;
            v30 = v28 + 1;
            a2->f0x8_32 = v30;
            if (v30 > v29) {
                v31 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 32);
                a2->f0xc_32 = v31;
                v32 = a2->f0x0_64;
                if (v32 != 0 || v31 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 << 5), 8) /* likely */;
                }
            }
            sub_1402d58b0(v24, 1);
            v33 = v28;
        } else {
            v33 = (int32_t)a2->f0x30_32;
            v34 = *(uint32_u *)((v33 << 5) + a2->f0x0_64);
            a2->f0x34_32 = v27 - 1;
            a2->f0x30_32 = v34;
        }
        v35 = a2->f0x20_64;
        v36 = (void *)(((int64_t)(int32_t)v33 << 5) + a2->f0x0_64);
        if ((int32_t)v33 > -1) {
            v37 = v33;
        } else {
            v37 = v33 + 31;
        }
        v38 = ((v35 == 0 ? (uint64_t)v24 : 0) | v35) + ((int64_t)(v37 >> 5) << 2);
        *(uint32_u *)v38 = *(uint32_u *)v38 | shl32(1, (uint8_t)((uint32_t)v33 & 0x1f));
        if (v36 != NULL) {
            *(uint32_u *)(v36 + 24) = 0xffffffff;
        }
        v39 = (struct s_140549180_32 *)sub_14037a890(a1, v36) /* likely */;
        if (v39->f0x50_32 == 0) {
            VCALL(v39, 1)(v39, v36 + 16, 2) /* likely */;
        } else {
            v40 = v36 + 17;
            v41 = 1;
            do {
                VCALL(v39, 1)(v39, v40, 1) /* likely */;
                v42 = v41 - 1;
                v40 = v40 - 1;
                v41 = v42;
            } while (v41 > -1);
        }
        if (v39->f0x50_32 == 0) {
            VCALL(v39, 1)(v39, v36 + 20, 4) /* likely */;
        } else {
            v43 = v36 + 23;
            v44 = 3;
            do {
                VCALL(v39, 1)(v39, v43, 1) /* likely */;
                v45 = v44 - 1;
                v43 = v43 - 1;
                v44 = v45;
            } while (v44 > -1);
        }
        if (v39->f0x50_32 == 0) {
            VCALL(v39, 1)(v39, v36 + 18, 2) /* likely */;
        } else {
            v46 = v36 + 19;
            v47 = 1;
            do {
                VCALL(v39, 1)(v39, v46, 1) /* likely */;
                v48 = v47 - 1;
                v46 = v46 - 1;
                v47 = v48;
            } while (v47 > -1);
        }
        v49 = shadow_1 + 1;
        shadow_1 = v49;
    } while (v49 < *(int32_u *)shadow_0);
    return a1;
}
