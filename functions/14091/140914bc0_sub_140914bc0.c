/* sub_140914bc0 @ 0x140914bc0
 * 657 bytes, 35 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140914bfb (indirect)
 *   0x140914c2f (indirect)
 *   0x140914c4d (indirect)
 *   0x140914c80 sub_140324c10
 *   0x140914cb9 sub_1402d7bd0
 *   0x140914cdc sub_140324c10
 *   0x140914d08 sub_140839e20
 *   0x140914d14 sub_140839e20
 *   0x140914d20 sub_14046ae00
 *   0x140914d36 sub_140531cb0
 *   0x140914d42 sub_140531cb0
 *   0x140914d8f (indirect)
 *   0x140914dab (indirect)
 *   0x140914dd5 sub_140839e20
 *   0x140914de1 sub_140839e20
 *   0x140914ded sub_14046ae00
 *   0x140914e0e sub_140531cb0
 *   0x140914e19 sub_140531cb0
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140914bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140914bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140914bc0_1) == 16, "");

struct s_140914bc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140914bc0_0) == 84, "");

struct s_140531cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140914bc0 sub_140914bc0 (657 bytes)
// likely: the result (heuristic)
struct s_140914bc0_0 *sub_140914bc0(struct s_140914bc0_0 *a1, struct s_140914bc0_1 *a2)
{
    uint32_t v1;
    void *v2, *v23, *v24;
    int32_t v3, v4, v5, v10, v12, v13, v14, v15, v17, v18, v19, v20, v26;
    uint64_t v6, v7, v8, v9, v11, v16, v21, v22, v25;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 20, (int64_t)(int32_t)a2->f0xc_32 * 20) /* likely */;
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
            v6 = a2->f0x0_64 + (int64_t)v5 * 20;
            sub_140839e20(a1, v6) /* likely */;
            sub_140839e20(a1, v6 + 4) /* likely */;
            sub_14046ae00(a1, v6 + 8) /* likely */;
            v7 = 0;
            v8 = 2;
            do {
                v9 = v7 + 12 + v6;
                sub_140531cb0(sub_140531cb0(a1, v9) /* likely */, v9 + 2) /* likely */;
                v7 = v7 + 4;
                v8 = v8 - 1;
            } while (v8 != 0);
            v10 = v5 + 1;
            v5 = v10;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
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
                a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v14 * 20), 8) /* likely */;
                v15 = *(uint32_u *)shadow_0;
            } else {
                v15 = v14;
            }
        }
        if (v15 < 1) {
            return a1;
        }
        v17 = 0;
        do {
            v18 = a2->f0x8_32;
            v19 = a2->f0xc_32;
            v20 = v18 + 1;
            a2->f0x8_32 = v20;
            if (v20 > v19) {
                v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 20);
                a2->f0xc_32 = v21;
                v22 = a2->f0x0_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 * 5) << 2, 8) /* likely */;
                }
            }
            v23 = (void *)(a2->f0x0_64 + (int64_t)v18 * 20);
            if (v23 != NULL) {
                *(uint64_u *)v23 = 0;
                *(uint64_u *)(v23 + 12) = 0;
            }
            sub_140839e20(a1, v23) /* likely */;
            sub_140839e20(a1, v23 + 4) /* likely */;
            sub_14046ae00(a1, v23 + 8) /* likely */;
            v24 = v23 + 12;
            v25 = 2;
            do {
                sub_140531cb0(sub_140531cb0(a1, v24) /* likely */, v24 + 2) /* likely */;
                v24 = v24 + 4;
                v25 = v25 - 1;
            } while (v25 != 0);
            v26 = v17 + 1;
            v17 = v26;
        } while (v17 < *(int32_u *)shadow_0);
    }
    return a1;
}
