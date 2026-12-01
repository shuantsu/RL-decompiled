/* sub_1407291c0 @ 0x1407291c0
 * 827 bytes, 54 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407291f8 (indirect)
 *   0x14072922f (indirect)
 *   0x140729251 (indirect)
 *   0x140729282 sub_140324820
 *   0x1407292c1 sub_140324c10
 *   0x1407292f6 sub_1402d7bd0
 *   0x140729317 sub_140324c10
 *   0x140729344 (indirect)
 *   0x14072936f (indirect)
 *   0x140729390 (indirect)
 *   0x1407293b1 sub_140324c10
 *   0x1407293c6 (indirect)
 *   0x1407293ff (indirect)
 *   0x14072941f (indirect)
 *   0x140729446 (indirect)
 *   0x14072946f (indirect)
 *   0x140729490 (indirect)
 *   0x1407294b3 sub_140324c10
 *   0x1407294c8 (indirect)
 * structure: 25 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407291c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407291c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407291c0_1) == 16, "");

struct s_1407291c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407291c0_0) == 84, "");

struct s_1407291c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407291c0_32) == 16, "");

// 0x1407291c0 sub_1407291c0 (827 bytes)
// likely: the result (heuristic)
struct s_1407291c0_0 *sub_1407291c0(struct s_1407291c0_0 *a1, struct s_1407291c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v8, *v9, *v10, *v33;
    int32_t v3, v4, v6, v11, v12, v13, v15, v17, v18, v19, v20, v26, v27, v28, v29, v30, v34, v35, v36,
        v38;
    uint64_t v5, v7, v14, v16, v21, v22, v23, v24, v25, v31, v37;
    struct s_1407291c0_32 *v32;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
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
        v6 = 0;
        do {
            v7 = a2->f0x0_64 + v5;
            v8 = (void *)(v7 + 12);
            v9 = (void *)(v7 + 8);
            VCALL(a1, 6)(a1, (int64_t)*(int32_u *)v9, (int64_t)*(int32_u *)v8) /* likely */;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v9, 4) /* likely */;
            } else {
                v10 = (void *)(v7 + 11);
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (a1->f0x18_32 == 0) goto continue_b52;
            v13 = *(uint32_u *)v9;
            *(uint32_u *)v8 = v13;
            v14 = *(uint64_u *)v7;
            if (v14 != 0 || v13 >= 1) {
                *(uint64_u *)v7 = sub_140324c10(v14, (uint32_t)v13, 8) /* likely */;
            }
        continue_b52:
            VCALL(a1, 1)(a1, *(uint64_u *)v7, *(uint32_u *)v9) /* likely */;
            v15 = v6 + 1;
            v5 = v5 + 16;
            v6 = v15;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v16 = (uint64_t)&shadow_0[3];
            v17 = 3;
            do {
                VCALL(a1, 1)(a1, v16, 1) /* likely */;
                v18 = v17 - 1;
                v16 = v16 - 1;
                v17 = v18;
            } while (v17 > -1);
        }
        v19 = *(uint32_u *)shadow_0;
        v20 = a2->f0x8_32;
        if (v20 >= 1) {
            v21 = 0;
            v22 = v20;
            do {
                v23 = a2->f0x0_64 + v21;
                *(uint64_u *)(v23 + 8) = 0;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                    *(uint64_u *)v23 = 0;
                }
                v21 = v21 + 16;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v19) {
            a2->f0xc_32 = v19;
            v25 = a2->f0x0_64;
            if (v25 != 0 || v19 >= 1) {
                a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v19 << 4), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v26 = 0;
        do {
            v27 = a2->f0x8_32;
            v28 = v27 + 1;
            a2->f0x8_32 = v28;
            v29 = a2->f0xc_32;
            if (v28 > v29) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 16);
                a2->f0xc_32 = v30;
                v31 = a2->f0x0_64;
                if (v31 != 0 || v30 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 4), 8) /* likely */;
                }
            }
            v32 = (struct s_1407291c0_32 *)(((int64_t)v27 << 4) + a2->f0x0_64);
            if (v32 != NULL) {
                v32->f0x0_64 = 0;
                *(uint64_u *)&v32->f0x8_32 = 0;
            }
            VCALL(a1, 6)(a1, (int64_t)(int32_t)v32->f0x8_32, (int64_t)(int32_t)v32->f0xc_32) /* likely */;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, (void *)v32 + 8, 4) /* likely */;
            } else {
                v33 = (void *)v32 + 11;
                v34 = 3;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            if (a1->f0x18_32 == 0) goto continue_b34;
            v36 = v32->f0x8_32;
            v32->f0xc_32 = v36;
            v37 = v32->f0x0_64;
            if (v37 != 0 || v36 >= 1) {
                v32->f0x0_64 = sub_140324c10(v37, (uint32_t)v36, 8) /* likely */;
            }
        continue_b34:
            VCALL(a1, 1)(a1, v32->f0x0_64, v32->f0x8_32) /* likely */;
            v38 = v26 + 1;
            v26 = v38;
        } while (v26 < *(int32_u *)shadow_0);
    }
    return a1;
}
