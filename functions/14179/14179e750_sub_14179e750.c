/* sub_14179e750 @ 0x14179e750
 * 448 bytes, 14 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc170
 * calls:
 *   0x14179e776 sub_141747170
 *   0x14179e78e (indirect)
 *   0x14179e7ab memset (import)
 *   0x14179e7b5 sub_141778db0
 *   0x14179e7fa sub_141778de0
 *   0x14179e84b sub_1417a2cf0
 *   0x14179e867 sub_141747170
 *   0x14179e87b (indirect)
 *   0x14179e8e3 sub_1417a2cf0
 *   0x14179e8f3 sub_141778dd0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14179e750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179e750_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14179e750_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e750_1) == 25, "");

struct s_14179e750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e750_0) == 32, "");

// 0x14179e750 sub_14179e750 (448 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14179e750(struct s_14179e750_0 *a1, struct s_14179e750_1 *a2)
{
    void *v1, *v2, *v10;
    uint8_t v3;
    uint32_t v4, v8, v12, v14, v15, v20;
    uint64_t v5, v6, v7, v9, v11, v13, v16, v17, v18, v19;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint16_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_68 = 0xfffffffffffffffe;
    a1->f0x8_32 = a2->f0x0_32;
    v1 = (void *)sub_141747170();
    v2 = (void *)VCALL(v1, 0)(v1, (uint64_t)a1->f0x8_32 << 2, 56) /* likely */;
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return v2;
    }
    memset(v2, 0, (uint64_t)a1->f0x8_32 << 2) /* likely */;
    sub_141778db0(&local_60);
    local_20 = 1;
    local_18 = 0;
    local_10 = 0x3dcccccd;
    local_38 = a2->f0x4_32;
    local_30 = a2->f0x8_64;
    local_28 = a2->f0x10_64;
    if ((uint8_t)sub_141778de0(&local_60, &local_38) == 0) {
        v3 = 0;
        sub_141778b20(&local_60);
        return (void *)(uint64_t)v3;
    }
    if (local_60 != 0) {
        v4 = 0;
        do {
            v5 = (uint64_t)v4 << 3;
            v6 = a1->f0x10_64 + ((uint64_t)*(uint32_u *)(local_5c + v5) << 2);
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            v7 = a1->f0x10_64 + ((uint64_t)*(uint32_u *)(local_5c + v5 + 4) << 2);
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v8 = v4 + 1;
            v4 = v8;
        } while (v4 < local_60);
    }
    if (a2->f0x18_8 == 0) {
        v3 = 1;
        sub_141778b20(&local_60);
        return (void *)(uint64_t)v3;
    }
    sub_1417a2cf0(a1);
    v9 = a1->f0x10_64 + ((uint64_t)(a1->f0x8_32 - 1) << 2);
    a1->f0xc_32 = *(uint16_u *)(v9 + 2) + (uint32_t)*(uint16_u *)v9;
    v10 = (void *)sub_141747170();
    v11 = VCALL(v10, 0)(v10, a1->f0xc_32, 58) /* likely */;
    a1->f0x18_64 = v11;
    if (v11 == 0) {
        v3 = 0;
        sub_141778b20(&local_60);
        return (void *)(uint64_t)v3;
    }
    if (local_60 != 0) {
        v12 = 0;
        do {
            v13 = local_5c + ((uint64_t)v12 << 3);
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)(v13 + 4);
            v16 = (uint64_t)v14 << 2;
            *(uint8_t *)(*(uint16_u *)(a1->f0x10_64 + v16 + 2) + a1->f0x18_64) = v15;
            v17 = a1->f0x10_64 + v16 + 2;
            *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
            v18 = (uint64_t)v15 << 2;
            *(uint8_t *)(*(uint16_u *)(a1->f0x10_64 + v18 + 2) + a1->f0x18_64) = v14;
            v19 = a1->f0x10_64 + v18 + 2;
            *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
            v20 = v12 + 1;
            v12 = v20;
        } while (v12 < local_60);
    }
    sub_1417a2cf0(a1);
    v3 = 1;
    sub_141778b20(&local_60);
    return (void *)(uint64_t)v3;
}
