/* sub_14097e0c0 @ 0x14097e0c0
 * 270 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e0ea sub_140324c10
 *   0x14097e10e sub_140324c10
 *   0x14097e133 sub_140324c10
 *   0x14097e158 sub_140324c10
 *   0x14097e17d sub_140324c10
 *   0x14097e1a2 sub_140324c10
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f64@xmm0 sub_14097e0c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a9a30_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14097e0c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e0c0_0) == 121, "");

// 0x14097e0c0 sub_14097e0c0 (270 bytes)
// likely: the result (heuristic)
double sub_14097e0c0(struct s_14097e0c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            a1->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            a1->f0x10_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        v3 = a1->f0x20_64;
        if (v3 != 0) {
            a1->f0x20_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    a1->f0x38_32 = 0;
    if (a1->f0x3c_32 != 0) {
        a1->f0x3c_32 = 0;
        v4 = a1->f0x30_64;
        if (v4 != 0) {
            a1->f0x30_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    a1->f0x48_32 = 0;
    if (a1->f0x4c_32 != 0) {
        a1->f0x4c_32 = 0;
        v5 = a1->f0x40_64;
        if (v5 != 0) {
            a1->f0x40_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    a1->f0x58_32 = 0;
    if (a1->f0x5c_32 != 0) {
        a1->f0x5c_32 = 0;
        v6 = a1->f0x50_64;
        if (v6 != 0) {
            a1->f0x50_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    a1->f0x6c_64 = 0;
    a1->f0x74_32 = 0;
    v7 = a1->f0x6c_64;
    a1->f0x60_64 = v7;
    a1->f0x68_32 = 0;
    a1->f0x78_8 = 0;
    return as_f64(v7);
}
