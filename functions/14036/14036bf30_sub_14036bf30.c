/* sub_14036bf30 @ 0x14036bf30
 * 200 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036bfbb sub_140324c10
 *   0x14036bfd8 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14036bf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036bf30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036bf30_0) == 88, "");

struct s_14036bf30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036bf30_1) == 88, "");

// 0x14036bf30 sub_14036bf30 (200 bytes)
// likely: the result (heuristic)
struct s_14036bf30_0 *sub_14036bf30(struct s_14036bf30_0 *a1, struct s_14036bf30_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_64 = a2->f0x34_64;
    a1->f0x3c_8 = a2->f0x3c_8;
    v1 = a2->f0x48_32;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = v1;
    a1->f0x4c_32 = v1;
    v2 = a1->f0x40_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x40_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x48_32;
    if (v4 != 0) {
        memcpy(v3, a2->f0x40_64, (int64_t)v4 << 1) /* likely */;
    }
    a1->f0x50_64 = a2->f0x50_64;
    return a1;
}
