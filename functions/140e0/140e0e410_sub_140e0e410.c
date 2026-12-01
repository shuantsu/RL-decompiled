/* sub_140e0e410 @ 0x140e0e410
 * 306 bytes, 11 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f64f0
 * calls:
 *   0x140e0e46d sub_1402d3fe0
 *   0x140e0e4be sub_140324c10
 *   0x140e0e4db memcpy (import)
 *   0x140e0e50b sub_140324c10
 *   0x140e0e52b memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e0e410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e0e410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e410_0) == 112, "");

struct s_140e0e410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e410_1) == 108, "");

// 0x140e0e410 sub_140e0e410 (306 bytes)
// likely: the result (heuristic)
struct s_140e0e410_0 *sub_140e0e410(struct s_140e0e410_0 *a1, struct s_140e0e410_1 *a2)
{
    void *v1;
    int32_t v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    v1 = (void *)a1 + 48;
    *(uint128_u *)v1 = 0;
    a1->f0x40_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_64 = a2->f0x28_64;
    sub_1402d3fe0(v1, (void *)a2 + 48);
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x41_8 = a2->f0x41_8;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    v2 = a2->f0x58_32;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = v2;
    a1->f0x5c_32 = v2;
    v3 = a1->f0x50_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        a1->f0x50_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x58_32;
    if (v5 != 0) {
        memcpy(v4, a2->f0x50_64, (int64_t)v5 << 1) /* likely */;
    }
    v6 = a2->f0x68_32;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = v6;
    a1->f0x6c_32 = v6;
    v7 = a1->f0x60_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        a1->f0x60_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = a1->f0x68_32;
    if (v9 != 0) {
        memcpy(v8, a2->f0x60_64, (int64_t)v9 << 1) /* likely */;
    }
    return a1;
}
