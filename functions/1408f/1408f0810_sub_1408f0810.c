/* sub_1408f0810 @ 0x1408f0810
 * 587 bytes, 35 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f0844 (indirect)
 *   0x1408f087f (indirect)
 *   0x1408f089d (indirect)
 *   0x1408f08cc sub_140324c10
 *   0x1408f0909 sub_1402d7bd0
 *   0x1408f092a sub_140324c10
 *   0x1408f0954 sub_14090b700
 *   0x1408f0969 sub_14046ae00
 *   0x1408f097b sub_140531cb0
 *   0x1408f0986 sub_140531cb0
 *   0x1408f09cf (indirect)
 *   0x1408f09ec (indirect)
 *   0x1408f0a14 sub_14090b700
 *   0x1408f0a29 sub_14046ae00
 *   0x1408f0a3b sub_140531cb0
 *   0x1408f0a46 sub_140531cb0
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f0810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f0810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f0810_1) == 16, "");

struct s_1408f0810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f0810_0) == 84, "");

struct s_14090b700_0; /* likely: accessed elsewhere (types.h) */

struct s_140531cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408f0810 sub_1408f0810 (587 bytes)
// likely: the result (heuristic)
struct s_1408f0810_0 *sub_1408f0810(struct s_1408f0810_0 *a1, struct s_1408f0810_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    int32_t v3, v4, v5, v7, v9, v10, v11, v12, v14, v15, v16, v17, v21;
    uint64_t v8, v13, v18, v19;
    struct s_14090b700_0 *v20;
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
            sub_14090b700(v6, a1);
            if ((int32_t)a1->f0x8_32 >= 592) {
                sub_14046ae00(a1, v6 + 16) /* likely */;
            }
            sub_140531cb0(sub_140531cb0(a1, v6 + 20) /* likely */, v6 + 22) /* likely */;
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v8 = (uint64_t)&shadow_0[3];
            v9 = 3;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        v11 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v11) {
            v12 = v11;
        } else {
            a2->f0xc_32 = v11;
            v13 = a2->f0x0_64;
            if (v13 != 0 || v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v11 * 24), 8) /* likely */;
                v12 = *(uint32_u *)shadow_0;
            } else {
                v12 = v11;
            }
        }
        if (v12 < 1) {
            return a1;
        }
        v14 = 0;
        do {
            v15 = a2->f0x8_32;
            v16 = a2->f0xc_32;
            v17 = v15 + 1;
            a2->f0x8_32 = v17;
            if (v17 > v16) {
                v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 24);
                a2->f0xc_32 = v18;
                v19 = a2->f0x0_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 * 3) << 3, 8) /* likely */;
                }
            }
            v20 = (struct s_14090b700_0 *)(a2->f0x0_64 + (int64_t)v15 * 24);
            if (v20 != NULL) {
                *(uint64_u *)v20 = 0;
                *(uint64_u *)((void *)v20 + 16) = 0;
            }
            sub_14090b700(v20, a1);
            if ((int32_t)a1->f0x8_32 >= 592) {
                sub_14046ae00(a1, (void *)v20 + 16) /* likely */;
            }
            sub_140531cb0(sub_140531cb0(a1, (void *)v20 + 20) /* likely */, (void *)v20 + 22) /* likely */;
            v21 = v14 + 1;
            v14 = v21;
        } while (v14 < *(int32_u *)shadow_0);
    }
    return a1;
}
