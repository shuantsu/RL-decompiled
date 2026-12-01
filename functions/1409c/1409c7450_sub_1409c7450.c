/* sub_1409c7450 @ 0x1409c7450
 * 354 bytes, 12 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2660, unwind sub_1419d2670
 * calls:
 *   0x1409c74ad sub_1402d3fe0
 *   0x1409c74ca sub_140b5c340
 *   0x1409c74fd sub_140324c10
 *   0x1409c751a memcpy (import)
 *   0x1409c7534 sub_1409c5dc0
 *   0x1409c7568 sub_140324c10
 *   0x1409c7590 sub_140b5c340
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409c7450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c7450_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[22];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64; /* pointer */
            uint32_t f0x80_32;
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[56];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7450_0) == 136, "");

struct s_1409c7450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[22];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7450_1) == 132, "");

// 0x1409c7450 sub_1409c7450 (354 bytes)
// likely: the result (heuristic)
struct s_1409c7450_0 *sub_1409c7450(struct s_1409c7450_0 *a1, struct s_1409c7450_1 *a2)
{
    void *v1;
    int32_t v2, v5, v6, v7, v9, v11, v12;
    uint64_t v3, v4, v10;
    uint32_t v8;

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
    sub_140b5c340((void *)a1 + 72, (void *)a2 + 72);
    v2 = a2->f0x60_32;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = v2;
    a1->f0x64_32 = v2;
    v3 = a1->f0x58_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        a1->f0x58_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x60_32;
    if (v5 != 0) {
        memcpy(v4, a2->f0x58_64, (int64_t)v5 << 1) /* likely */;
    }
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    sub_1409c5dc0((void *)a1 + 104, (void *)a2 + 104);
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    if ((void *)&a1->f0x78_64 == &a2->f0x78_64) {
        return a1;
    }
    v6 = a2->f0x80_32;
    if (v6 < 1) {
        return a1;
    }
    a1->f0x84_32 = v6;
    a1->f0x78_64 = sub_140324c10(0, (uint32_t)(v6 << 4), 8) /* likely */;
    v7 = a2->f0x80_32;
    if (v7 < 1) {
        v8 = v7;
    } else {
        v9 = 0;
        do {
            v10 = (int64_t)v9 << 4;
            sub_140b5c340(v10 + a1->f0x78_64, a2->f0x78_64 + v10);
            v11 = v9 + 1;
            v12 = a2->f0x80_32;
            v9 = v11;
        } while (v9 < v12);
        v8 = v12;
    }
    a1->f0x80_32 = v8;
    return a1;
}
