/* sub_140e12600 @ 0x140e12600
 * 857 bytes, 56 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e12640 (indirect)
 *   0x140e1266f (indirect)
 *   0x140e12691 (indirect)
 *   0x140e126c2 sub_140324820
 *   0x140e12700 sub_140324c10
 *   0x140e12736 sub_1402d7bd0
 *   0x140e12758 sub_140324c10
 *   0x140e12788 sub_14038f7b0
 *   0x140e127b3 (indirect)
 *   0x140e127cf (indirect)
 *   0x140e127ff (indirect)
 *   0x140e12818 (indirect)
 *   0x140e1284f (indirect)
 *   0x140e1286f (indirect)
 *   0x140e12899 sub_14038f7b0
 *   0x140e128bf (indirect)
 *   0x140e128df (indirect)
 *   0x140e1290f (indirect)
 *   0x140e1292c (indirect)
 * structure: 25 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e12600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140e12600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12600_1) == 16, "");

struct s_140e12600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12600_0) == 84, "");

struct s_14038f7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e12600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12600_32) == 84, "");

struct s_140e12600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12600_33) == 84, "");

// 0x140e12600 sub_140e12600 (857 bytes)
// likely: the result (heuristic)
struct s_140e12600_0 *sub_140e12600(struct s_140e12600_0 *a1, struct s_140e12600_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v8, *v11, *v33, *v36;
    int32_t v3, v4, v5, v9, v10, v12, v13, v14, v16, v17, v18, v19, v25, v26, v27, v28, v34, v35, v37,
        v38, v39;
    struct s_140e12600_33 *v7;
    uint64_t v15, v20, v21, v22, v23, v24, v29, v30;
    struct s_14038f7b0_1 *v31;
    struct s_140e12600_32 *v32;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = (void *)(a2->f0x0_64 + (int64_t)v5 * 24);
            v7 = (struct s_140e12600_33 *)sub_14038f7b0(a1, v6);
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 20, 4) /* likely */;
            } else {
                v8 = v6 + 23;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 16, 4) /* likely */;
            } else {
                v11 = v6 + 19;
                v12 = 3;
                do {
                    VCALL(v7, 1)(v7, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            v14 = v5 + 1;
            v5 = v14;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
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
        v19 = a2->f0x8_32;
        if (v19 >= 1) {
            v20 = 0;
            v21 = v19;
            do {
                v22 = a2->f0x0_64 + v20;
                *(uint64_u *)(v22 + 8) = 0;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    *(uint64_u *)v22 = 0;
                }
                v20 = v20 + 24;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v18) {
            a2->f0xc_32 = v18;
            v24 = a2->f0x0_64;
            if (v24 != 0 || v18 >= 1) {
                a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v18 * 24), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v25 = 0;
        do {
            v26 = a2->f0x8_32;
            v27 = v26 + 1;
            a2->f0x8_32 = v27;
            v28 = a2->f0xc_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 24);
                a2->f0xc_32 = v29;
                v30 = a2->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 3, 8) /* likely */;
                }
            }
            v31 = (struct s_14038f7b0_1 *)(a2->f0x0_64 + (int64_t)v26 * 24);
            if (v31 != NULL) {
                *(uint64_u *)v31 = 0;
                *(uint64_u *)((void *)v31 + 8) = 0;
            }
            v32 = (struct s_140e12600_32 *)sub_14038f7b0(a1, v31);
            if (v32->f0x50_32 == 0) {
                VCALL(v32, 1)(v32, (void *)v31 + 20, 4) /* likely */;
            } else {
                v33 = (void *)v31 + 23;
                v34 = 3;
                do {
                    VCALL(v32, 1)(v32, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            if (v32->f0x50_32 == 0) {
                VCALL(v32, 1)(v32, (void *)v31 + 16, 4) /* likely */;
            } else {
                v36 = (void *)v31 + 19;
                v37 = 3;
                do {
                    VCALL(v32, 1)(v32, v36, 1) /* likely */;
                    v38 = v37 - 1;
                    v36 = v36 - 1;
                    v37 = v38;
                } while (v37 > -1);
            }
            v39 = v25 + 1;
            v25 = v39;
        } while (v25 < *(int32_u *)shadow_0);
    }
    return a1;
}
