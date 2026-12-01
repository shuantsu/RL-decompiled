/* sub_1403c65c0 @ 0x1403c65c0
 * 650 bytes, 38 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c65f7 (indirect)
 *   0x1403c662f (indirect)
 *   0x1403c664d (indirect)
 *   0x1403c6680 sub_140324c10
 *   0x1403c66b9 sub_1402d7bd0
 *   0x1403c66da sub_140324c10
 *   0x1403c66f6 (indirect)
 *   0x1403c670b (indirect)
 *   0x1403c6733 (indirect)
 *   0x1403c674f (indirect)
 *   0x1403c677f (indirect)
 *   0x1403c679c (indirect)
 *   0x1403c67c7 (indirect)
 *   0x1403c67d8 (indirect)
 *   0x1403c6803 (indirect)
 *   0x1403c6820 (indirect)
 * structure: 17 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403c65c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c65c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c65c0_1) == 16, "");

struct s_1403c65c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c65c0_0) == 84, "");

struct s_1403c65c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c65c0_32) == 84, "");

struct s_1403c65c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c65c0_33) == 84, "");

// 0x1403c65c0 sub_1403c65c0 (650 bytes)
// likely: the result (heuristic)
struct s_1403c65c0_0 *sub_1403c65c0(struct s_1403c65c0_0 *a1, struct s_1403c65c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v26;
    int32_t v3, v4, v5, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v22, v29, v30, v31;
    uint64_t v6, v9, v13, v18, v23, v24, v25, v28;
    struct s_1403c65c0_33 *v8;
    struct s_1403c65c0_32 *v27;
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
            v6 = a2->f0x0_64 + (int64_t)v5 * 24;
            v7 = (void *)VCALL(a1, 7)(a1, v6) /* likely */;
            v8 = (struct s_1403c65c0_33 *)VCALL(v7, 8)(v7, v6 + 8) /* likely */;
            if (v8->f0x50_32 == 0) {
                VCALL(v8, 1)(v8, v6 + 16, 4) /* likely */;
            } else {
                v9 = v6 + 19;
                v10 = 3;
                do {
                    VCALL(v8, 1)(v8, v9, 1) /* likely */;
                    v11 = v10 - 1;
                    v9 = v9 - 1;
                    v10 = v11;
                } while (v10 > -1);
            }
            v12 = v5 + 1;
            v5 = v12;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v13 = (uint64_t)&shadow_0[3];
            v14 = 3;
            do {
                VCALL(a1, 1)(a1, v13, 1) /* likely */;
                v15 = v14 - 1;
                v13 = v13 - 1;
                v14 = v15;
            } while (v14 > -1);
        }
        v16 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v16) {
            v17 = v16;
        } else {
            a2->f0xc_32 = v16;
            v18 = a2->f0x0_64;
            if (v18 == 0 && v16 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v16 * 24), 8) /* likely */;
            v17 = *(uint32_u *)shadow_0;
        }
        if (v17 < 1) {
            return a1;
        }
        v19 = 0;
        do {
            v20 = a2->f0x8_32;
            v21 = a2->f0xc_32;
            v22 = v20 + 1;
            a2->f0x8_32 = v22;
            if (v22 > v21) {
                v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 24);
                a2->f0xc_32 = v23;
                v24 = a2->f0x0_64;
                if (v24 != 0 || (int32_t)v23 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 * 3) << 3, 8) /* likely */;
                }
            }
            v25 = a2->f0x0_64 + (int64_t)v20 * 24;
            v26 = (void *)VCALL(a1, 7)(a1, v25) /* likely */;
            v27 = (struct s_1403c65c0_32 *)VCALL(v26, 8)(v26, v25 + 8) /* likely */;
            if (v27->f0x50_32 == 0) {
                VCALL(v27, 1)(v27, v25 + 16, 4) /* likely */;
            } else {
                v28 = v25 + 19;
                v29 = 3;
                do {
                    VCALL(v27, 1)(v27, v28, 1) /* likely */;
                    v30 = v29 - 1;
                    v28 = v28 - 1;
                    v29 = v30;
                } while (v29 > -1);
            }
            v31 = v19 + 1;
            v19 = v31;
        } while (v19 < *(int32_u *)shadow_0);
    }
    return a1;
}
