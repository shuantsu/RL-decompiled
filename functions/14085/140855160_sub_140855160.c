/* sub_140855160 @ 0x140855160
 * 297 bytes, 9 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408551b9 sub_140324c10
 *   0x1408551cf memcpy (import)
 *   0x140855205 sub_140324c10
 *   0x140855225 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140855160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140855160_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140855160_0) == 52, "");

struct s_140855160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140855160_1) == 52, "");

// 0x140855160 sub_140855160 (297 bytes)
// likely: the result (heuristic)
struct s_140855160_0 *sub_140855160(struct s_140855160_0 *a1, struct s_140855160_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v5;
    uint32_t v7, v8, v9;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    if ((void *)&a1->f0x8_64 != &a2->f0x8_64) {
        v1 = a2->f0x10_32;
        if (v1 >= 1) {
            a1->f0x14_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
            a1->f0x8_64 = v2;
            memcpy(v2, a2->f0x8_64, (int64_t)(int32_t)a2->f0x10_32 << 3) /* likely */;
            a1->f0x10_32 = a2->f0x10_32;
        }
    }
    v3 = a2->f0x20_32;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = v3;
    a1->f0x24_32 = v3;
    v4 = a1->f0x18_64;
    if (v4 != 0 || v3 >= 1) {
        v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        a1->f0x18_64 = v5;
    } else {
        v5 = 0;
    }
    v6 = a1->f0x20_32;
    if (v6 != 0) {
        memcpy(v5, a2->f0x18_64, (int64_t)v6 << 1) /* likely */;
    }
    a1->f0x28_32 = a2->f0x28_32;
    v7 = ((a1->f0x2c_32 ^ a2->f0x2c_32) & 1) ^ a1->f0x2c_32;
    a1->f0x2c_32 = v7;
    v8 = ((v7 ^ a2->f0x2c_32) & 2) ^ v7;
    a1->f0x2c_32 = v8;
    v9 = ((v8 ^ a2->f0x2c_32) & 4) ^ v8;
    a1->f0x2c_32 = v9;
    a1->f0x2c_32 = ((v9 ^ a2->f0x2c_32) & 8) ^ v9;
    a1->f0x30_32 = a2->f0x30_32;
    return a1;
}
