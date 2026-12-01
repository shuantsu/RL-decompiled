/* sub_140512b00 @ 0x140512b00
 * 441 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3930, unwind sub_1419c3940
 * calls:
 *   0x140512b39 sub_140324c10
 *   0x140512b55 memcpy (import)
 *   0x140512b8c sub_140324c10
 *   0x140512ba9 memcpy (import)
 *   0x140512be0 sub_140324c10
 *   0x140512bfd memcpy (import)
 *   0x140512c34 sub_140324c10
 *   0x140512c51 memcpy (import)
 *   0x140512c82 sub_140324c10
 *   0x140512ca2 memcpy (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140512b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140512b00_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512b00_0) == 80, "");

struct s_140512b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512b00_1) == 76, "");

// 0x140512b00 sub_140512b00 (441 bytes)
// likely: the result (heuristic)
struct s_140512b00_0 *sub_140512b00(struct s_140512b00_0 *a1, struct s_140512b00_1 *a2)
{
    int32_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v19;
    uint64_t v2, v5, v6, v9, v10, v13, v14, v17, v18;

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
    v12 = a2->f0x38_32;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = v12;
    a1->f0x3c_32 = v12;
    v13 = a1->f0x30_64;
    if (v13 != 0 || v12 >= 1) {
        v14 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
        a1->f0x30_64 = v14;
    } else {
        v14 = 0;
    }
    v15 = a1->f0x38_32;
    if (v15 != 0) {
        memcpy(v14, a2->f0x30_64, (int64_t)v15 << 1) /* likely */;
    }
    v16 = a2->f0x48_32;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = v16;
    a1->f0x4c_32 = v16;
    v17 = a1->f0x40_64;
    if (v17 != 0 || v16 >= 1) {
        v18 = sub_140324c10(v17, (uint32_t)(v16 << 1), 8) /* likely */;
        a1->f0x40_64 = v18;
    } else {
        v18 = 0;
    }
    v19 = a1->f0x48_32;
    if (v19 != 0) {
        memcpy(v18, a2->f0x40_64, (int64_t)v19 << 1) /* likely */;
    }
    return a1;
}
