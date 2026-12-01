/* sub_140d13d00 @ 0x140d13d00
 * 278 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d13d39 sub_140324c10
 *   0x140d13d55 memcpy (import)
 *   0x140d13d8c sub_140324c10
 *   0x140d13da9 memcpy (import)
 *   0x140d13dda sub_140324c10
 *   0x140d13dfa memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d13d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d13d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13d00_0) == 52, "");

struct s_140d13d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13d00_1) == 52, "");

// 0x140d13d00 sub_140d13d00 (278 bytes)
// likely: the result (heuristic)
struct s_140d13d00_0 *sub_140d13d00(struct s_140d13d00_0 *a1, struct s_140d13d00_1 *a2)
{
    int32_t v1, v3, v4, v7, v8, v11;
    uint64_t v2, v5, v6, v9, v10;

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
    v8 = a2->f0x28_32;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = v8;
    a1->f0x2c_32 = v8;
    v9 = a1->f0x20_64;
    if (v9 != 0 || v8 >= 1) {
        v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
        a1->f0x20_64 = v10;
    } else {
        v10 = 0;
    }
    v11 = a1->f0x28_32;
    if (v11 != 0) {
        memcpy(v10, a2->f0x20_64, (int64_t)v11 << 1) /* likely */;
    }
    a1->f0x30_32 = a2->f0x30_32;
    return a1;
}
