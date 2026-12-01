/* sub_1409146f0 @ 0x1409146f0
 * 659 bytes, 35 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091474c (indirect)
 *   0x140914764 (indirect)
 *   0x140914774 (indirect)
 *   0x140914784 (indirect)
 *   0x1409147a7 (indirect)
 *   0x1409147f1 (indirect)
 *   0x14091481c (indirect)
 *   0x140914837 (indirect)
 *   0x14091485c (indirect)
 *   0x140914877 (indirect)
 *   0x140914887 (indirect)
 *   0x140914897 (indirect)
 *   0x1409148a7 (indirect)
 *   0x1409148cc (indirect)
 *   0x1409148e4 (indirect)
 *   0x14091490c (indirect)
 *   0x140914924 (indirect)
 *   0x14091494c (indirect)
 *   0x140914964 (indirect)
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409146f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1409146f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409146f0_0) == 84, "");

struct s_1409146f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409146f0_1) == 23, "");

// 0x1409146f0 sub_1409146f0 (659 bytes)
// likely: the result (heuristic)
struct s_1409146f0_0 *sub_1409146f0(struct s_1409146f0_0 *a1, struct s_1409146f0_1 *a2)
{
    void *v1, *v2, *v5, *v8, *v11, *v14, *v17;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19;
    uint8_t v20;
    uint8_t local_48[32];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2 + 4;
    if ((int32_t)a1->f0x8_32 > 862) {
        VCALL(a1, 1)(a1, (void *)a2 + 20, 1) /* likely */;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v1, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 7;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, a2, 4) /* likely */;
        } else {
            v5 = (void *)a2 + 3;
            v6 = 3;
            do {
                VCALL(a1, 1)(a1, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        VCALL(a1, 1)(a1, (void *)a2 + 21, 1) /* likely */;
        VCALL(a1, 1)(a1, (void *)a2 + 22, 1) /* likely */;
        VCALL(a1, 1)(a1, (void *)a2 + 23, 1) /* likely */;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 16, 4) /* likely */;
        } else {
            v8 = (void *)a2 + 19;
            v9 = 3;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
        } else {
            v11 = (void *)a2 + 15;
            v12 = 3;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v14 = (void *)a2 + 11;
            v15 = 3;
            do {
                VCALL(a1, 1)(a1, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
    } else {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v1, 4) /* likely */;
        } else {
            v17 = (void *)a2 + 7;
            v18 = 3;
            do {
                VCALL(a1, 1)(a1, v17, 1) /* likely */;
                v19 = v18 - 1;
                v17 = v17 - 1;
                v18 = v19;
            } while (v18 > -1);
        }
        VCALL(a1, 1)(a1, (void *)a2 + 21, 1) /* likely */;
        VCALL(a1, 1)(a1, (void *)a2 + 22, 1) /* likely */;
        a2->f0x15_8 = a2->f0x15_8 + 3;
        a2->f0x16_8 = a2->f0x16_8 + 3;
        a2->f0x8_32 = 0x3c03126f;
        VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
        v20 = shadow_0;
        local_28 = 0x42700000;
        local_24 = 0x42a00000;
        local_20 = 0x42340000;
        if (v20 != 0) {
            a2->f0xc_32 = *(uint32_u *)(local_48 + ((uint64_t)v20 << 2) + 32);
            a2->f0x10_32 = 1;
        } else {
            a2->f0x10_32 = 0;
        }
    }
    return a1;
}
