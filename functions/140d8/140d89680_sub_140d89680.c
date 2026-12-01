/* sub_140d89680 @ 0x140d89680
 * 259 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d896d2 sub_140324c10
 *   0x140d896ef memcpy (import)
 *   0x140d89727 sub_140324c10
 *   0x140d89744 memcpy (import)
 *   0x140d8976a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d89680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d89680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d89680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89680_0) == 104, "");

struct s_140d89680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89680_1) == 104, "");

// 0x140d89680 sub_140d89680 (259 bytes)
// likely: the result (heuristic)
struct s_140d89680_0 *sub_140d89680(struct s_140d89680_0 *a1, struct s_140d89680_1 *a2)
{
    int32_t v1, v4, v5, v8;
    uint64_t v2, v3, v6, v7;
    void *v9;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = a2->f0x10_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = v1;
    a1->f0x14_32 = v1;
    v2 = a1->f0x8_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x8_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x10_32;
    if (v4 != 0) {
        memcpy(v3, a2->f0x8_64, (int64_t)v4 << 1) /* likely */;
    }
    v5 = a2->f0x20_32;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = v5;
    a1->f0x24_32 = v5;
    v6 = a1->f0x18_64;
    if (v6 != 0 || v5 >= 1) {
        v7 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
        a1->f0x18_64 = v7;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        memcpy(v7, a2->f0x18_64, (int64_t)v8 << 1) /* likely */;
    }
    a1->f0x60_64 = 0;
    v9 = (void *)a2->f0x60_64;
    if (v9 != NULL) {
        a1->f0x60_64 = VCALL(v9, 0)(v9, (void *)a1 + 40) /* likely */;
    }
    return a1;
}
