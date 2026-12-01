/* sub_140bdb040 @ 0x140bdb040
 * 156 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdb078 sub_140324c10
 *   0x140bdb094 memcpy (import)
 *   0x140bdb0c8 sub_140303d60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bdb040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140bdb040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb040_0) == 72, "");

struct s_140bdb040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb040_1) == 40, "");

// 0x140bdb040 sub_140bdb040 (156 bytes)
// likely: the result (heuristic)
struct s_140bdb040_0 *sub_140bdb040(struct s_140bdb040_0 *a1, struct s_140bdb040_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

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
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    sub_140303d60((void *)a1 + 40, (void *)a2 + 40);
    return a1;
}
