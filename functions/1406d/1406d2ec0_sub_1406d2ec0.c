/* sub_1406d2ec0 @ 0x1406d2ec0
 * 396 bytes, 20 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc070
 * calls:
 *   0x1406d2efb sub_140324c10
 *   0x1406d2f17 memcpy (import)
 *   0x1406d2f4e sub_140324c10
 *   0x1406d2f6b memcpy (import)
 *   0x1406d2fa8 sub_140324c10
 *   0x1406d2fc5 memcpy (import)
 *   0x1406d2fdf sub_1402d2910
 *   0x1406d3010 sub_140324c10
 *   0x1406d3030 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d2ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1406d2ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2ec0_0) == 92, "");

struct s_1406d2ec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2ec0_1) == 92, "");

// 0x1406d2ec0 sub_1406d2ec0 (396 bytes)
// likely: the result (heuristic)
struct s_1406d2ec0_0 *sub_1406d2ec0(struct s_1406d2ec0_0 *a1, struct s_1406d2ec0_1 *a2)
{
    int32_t v1, v3, v4, v7, v8, v11, v12, v15;
    uint64_t v2, v5, v6, v9, v10, v13, v14;

    v1 = a2->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    v4 = a2->f0x18_32;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = v4;
    a1->f0x1c_32 = v4;
    v5 = a1->f0x10_64;
    if (v5 != 0 || v4 >= 1) {
        v6 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        a1->f0x10_64 = v6;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x18_32;
    if (v7 != 0) {
        memcpy(v6, a2->f0x10_64, (int64_t)v7 << 1) /* likely */;
    }
    a1->f0x20_32 = a2->f0x20_32;
    v8 = a2->f0x30_32;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = v8;
    a1->f0x34_32 = v8;
    v9 = a1->f0x28_64;
    if (v9 != 0 || v8 >= 1) {
        v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
        a1->f0x28_64 = v10;
    } else {
        v10 = 0;
    }
    v11 = a1->f0x30_32;
    if (v11 != 0) {
        memcpy(v10, a2->f0x28_64, (int64_t)v11 << 1) /* likely */;
    }
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    sub_1402d2910((void *)a1 + 56, (void *)a2 + 56);
    v12 = a2->f0x50_32;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = v12;
    a1->f0x54_32 = v12;
    v13 = a1->f0x48_64;
    if (v13 != 0 || v12 >= 1) {
        v14 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
        a1->f0x48_64 = v14;
    } else {
        v14 = 0;
    }
    v15 = a1->f0x50_32;
    if (v15 != 0) {
        memcpy(v14, a2->f0x48_64, (int64_t)v15 << 1) /* likely */;
    }
    a1->f0x58_32 = a2->f0x58_32;
    return a1;
}
