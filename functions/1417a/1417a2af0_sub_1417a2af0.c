/* sub_1417a2af0 @ 0x1417a2af0
 * 497 bytes, 19 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a2b22 sub_141792080
 *   0x1417a2b4f (indirect)
 *   0x1417a2b84 (indirect)
 *   0x1417a2bb7 sub_141747170
 *   0x1417a2bc5 (indirect)
 *   0x1417a2bd5 sub_141747170
 *   0x1417a2be5 (indirect)
 *   0x1417a2c10 (indirect)
 *   0x1417a2c3d sub_141792520
 *   0x1417a2c7e (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417a2af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179e750_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417a2af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417a2af0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_1417a2af0_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2af0_0) == 32, "");

struct s_1417a2af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2af0_32) == 4, "");

// 0x1417a2af0 sub_1417a2af0 (497 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a2af0(struct s_1417a2af0_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v14, v17, v20;
    uint8_t v2, v4, v5, v6, v8, v9, v15;
    void *v10, *v12, *v22;
    uint32_t v11, v16, v18, v23;
    struct s_1417a2af0_32 *v13, *v19, *v21;
    uint8_t local_38[16];
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = sub_141792080(86, 65, 76, 69, local_38, &shadow_2, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = shadow_2;
    v3 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_3 = v3;
    if (v2 != 0) {
        *(uint8_t *)shadow_3 = *(uint8_t *)&shadow_3[3];
        v4 = *(uint8_t *)&shadow_3[2];
        *(uint8_t *)&shadow_3[3] = v3;
        v5 = *(uint8_t *)&shadow_3[1];
        *(uint8_t *)&shadow_3[1] = v4;
        *(uint8_t *)&shadow_3[2] = v5;
        v3 = *(uint32_u *)shadow_3;
    }
    v6 = shadow_2;
    a1->f0x8_32 = v3;
    v7 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_3 = v7;
    if (v6 != 0) {
        *(uint8_t *)shadow_3 = *(uint8_t *)&shadow_3[3];
        v8 = *(uint8_t *)&shadow_3[2];
        *(uint8_t *)&shadow_3[3] = v7;
        v9 = *(uint8_t *)&shadow_3[1];
        *(uint8_t *)&shadow_3[1] = v8;
        *(uint8_t *)&shadow_3[2] = v9;
        v7 = *(uint32_u *)shadow_3;
    }
    a1->f0xc_32 = v7;
    if (a1->f0x0_64 != 0) {
        v10 = (void *)sub_141747170();
        VCALL(v10, 3)(v10, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    v11 = a1->f0xc_32 + ((uint64_t)a1->f0x8_32 << 2);
    v12 = (void *)sub_141747170();
    v13 = (struct s_1417a2af0_32 *)VCALL(v12, 0)(v12, v11, 0) /* likely */;
    a1->f0x0_64 = (uint64_t)v13;
    if (v13 == NULL) {
        return (uint64_t)v13;
    }
    v14 = a1->f0x8_32;
    v15 = shadow_2;
    a1->f0x10_64 = (uint64_t)v13;
    a1->f0x18_64 = (uint64_t)v13 + (v14 << 2);
    *(uint32_u *)shadow_3 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
    if (v15 != 0) {
        *(uint8_t *)shadow_3 = *(uint8_t *)&shadow_3[3];
        *(uint8_t *)&shadow_3[1] = *(uint8_t *)&shadow_3[2];
    }
    sub_141792520(*(uint16_u *)shadow_3, a1->f0x8_32, v13, a2, shadow_2);
    if (a1->f0x8_32 != 0) {
        v16 = 0;
        do {
            v17 = a1->f0x8_32 - v16 - 1;
            v18 = v16 + 1;
            *(uint16_u *)(a1->f0x10_64 + (v17 << 2)) = *(uint16_u *)((void *)v13 + (v17 << 1));
            v16 = v18;
        } while (v16 < a1->f0x8_32);
    }
    VCALL(a2, 6)(a2, a1->f0x18_64, a1->f0xc_32) /* likely */;
    v19 = (struct s_1417a2af0_32 *)a1->f0x10_64;
    v19->f0x2_16 = 0;
    if (a1->f0x8_32 >= 2) {
        v20 = 1;
        do {
            v21 = (struct s_1417a2af0_32 *)a1->f0x10_64;
            v22 = (void *)v21 + ((uint64_t)(uint32_t)(v20 - 1) << 2);
            v19 = (struct s_1417a2af0_32 *)(uint64_t)(uint32_t)v20;
            v23 = (uint32_t)v20 + 1;
            *(uint16_u *)((void *)v21 + ((uint64_t)v19 << 2) + 2) = *(uint16_u *)(v22 + 2) + *(uint16_u *)v22;
            v20 = v23;
        } while (v23 < a1->f0x8_32);
    }
    return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
}
