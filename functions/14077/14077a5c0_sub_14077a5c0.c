/* sub_14077a5c0 @ 0x14077a5c0
 * 611 bytes, 37 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077a5f7 (indirect)
 *   0x14077a62f (indirect)
 *   0x14077a64d (indirect)
 *   0x14077a657 sub_1406101f0
 *   0x14077a68c sub_1402d7bd0
 *   0x14077a6af sub_140324c10
 *   0x14077a6dc sub_14077a830
 *   0x14077a713 (indirect)
 *   0x14077a72f (indirect)
 *   0x14077a77f (indirect)
 *   0x14077a79d (indirect)
 *   0x14077a7c6 sub_14077a830
 *   0x14077a7f3 (indirect)
 *   0x14077a80f (indirect)
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14077a5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14077a5c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a5c0_1) == 16, "");

struct s_14077a5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a5c0_0) == 84, "");

struct s_14077a830_1; /* likely: accessed elsewhere (types.h) */

struct s_14077a5c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a5c0_32) == 84, "");

struct s_14077a5c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a5c0_33) == 84, "");

// 0x14077a5c0 sub_14077a5c0 (611 bytes)
// likely: the result (heuristic)
struct s_14077a5c0_0 *sub_14077a5c0(struct s_14077a5c0_0 *a1, struct s_14077a5c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v8, *v23;
    int32_t v3, v4, v5, v9, v10, v11, v13, v14, v15, v16, v17, v18, v24, v25, v26;
    struct s_14077a5c0_33 *v7;
    uint64_t v12, v19, v20;
    struct s_14077a830_1 *v21;
    struct s_14077a5c0_32 *v22;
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
            v7 = (struct s_14077a5c0_33 *)sub_14077a830(a1, v6);
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 16, 4) /* likely */;
            } else {
                v8 = v6 + 19;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            v11 = v5 + 1;
            v5 = v11;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v12 = (uint64_t)&shadow_0[3];
            v13 = 3;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
        sub_1406101f0(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v15 = 0;
        do {
            v16 = a2->f0x8_32;
            v17 = a2->f0xc_32;
            v18 = v16 + 1;
            a2->f0x8_32 = v18;
            if (v18 > v17) {
                v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 24);
                a2->f0xc_32 = v19;
                v20 = a2->f0x0_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 * 3) << 3, 8) /* likely */;
                }
            }
            v21 = (struct s_14077a830_1 *)(a2->f0x0_64 + (int64_t)v16 * 24);
            if (v21 != NULL) {
                *(uint64_u *)v21 = 0;
                *(uint64_u *)((void *)v21 + 8) = 0;
            }
            v22 = (struct s_14077a5c0_32 *)sub_14077a830(a1, v21);
            if (v22->f0x50_32 == 0) {
                VCALL(v22, 1)(v22, (void *)v21 + 16, 4) /* likely */;
            } else {
                v23 = (void *)v21 + 19;
                v24 = 3;
                do {
                    VCALL(v22, 1)(v22, v23, 1) /* likely */;
                    v25 = v24 - 1;
                    v23 = v23 - 1;
                    v24 = v25;
                } while (v24 > -1);
            }
            v26 = v15 + 1;
            v15 = v26;
        } while (v15 < *(int32_u *)shadow_0);
    }
    return a1;
}
