/* sub_140d16f70 @ 0x140d16f70
 * 495 bytes, 3 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d16fb1 sub_1402d3fe0
 *   0x140d16fcc sub_1402d3fe0
 *   0x140d16fd9 sub_1402d3ec0
 *   0x140d16fe6 sub_1402d3ec0
 *   0x140d1702d sub_1402d3fe0
 *   0x140d17068 sub_1402d3fe0
 *   0x140d17088 sub_1402d3fe0
 *   0x140d170a8 sub_1402d3fe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d16f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d16f70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[54];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[6];
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[39];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[23];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d16f70_1) == 276, "");

struct s_140d16f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[54];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[6];
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[39];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[23];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d16f70_0) == 276, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d16f70 sub_140d16f70 (495 bytes)
// likely: the result (heuristic)
struct s_140d16f70_0 *sub_140d16f70(struct s_140d16f70_0 *a1, struct s_140d16f70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    if ((void *)a1 != a2) {
        a1->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
        a1->f0x28_64 = a2->f0x28_64;
        sub_1402d3fe0((void *)a1 + 48, (void *)a2 + 48);
        a1->f0x40_8 = a2->f0x40_8;
        a1->f0x41_8 = a2->f0x41_8;
        sub_1402d3fe0((void *)a1 + 72, (void *)a2 + 72);
        sub_1402d3ec0((void *)a1 + 88, (void *)a2 + 88);
        sub_1402d3ec0((void *)a1 + 104, (void *)a2 + 104);
        a1->f0x78_64 = a2->f0x78_64;
        *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
        *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
        a1->f0xa0_64 = a2->f0xa0_64;
        sub_1402d3fe0((void *)a1 + 168, (void *)a2 + 168);
        a1->f0xb8_8 = a2->f0xb8_8;
        a1->f0xb9_8 = a2->f0xb9_8;
        a1->f0xc0_64 = a2->f0xc0_64;
        sub_1402d3fe0((void *)a1 + 208, (void *)a2 + 208);
        a1->f0xf0_8 = a2->f0xf0_8;
        sub_1402d3fe0((void *)a1 + 224, (void *)a2 + 224);
        a1->f0xc8_8 = a2->f0xc8_8;
        sub_1402d3fe0((void *)a1 + 248, (void *)a2 + 248);
        a1->f0x108_8 = a2->f0x108_8;
        v1 = a1->f0x10c_32;
        v2 = ((v1 ^ a2->f0x10c_32) & 1) ^ v1;
        a1->f0x10c_32 = v2;
        v3 = ((v2 ^ a2->f0x10c_32) & 2) ^ v2;
        a1->f0x10c_32 = v3;
        v4 = ((v3 ^ a2->f0x10c_32) & 4) ^ v3;
        a1->f0x10c_32 = v4;
        v5 = ((v4 ^ a2->f0x10c_32) & 8) ^ v4;
        a1->f0x10c_32 = v5;
        v6 = ((v5 ^ a2->f0x10c_32) & 0x10) ^ v5;
        a1->f0x10c_32 = v6;
        v7 = ((v6 ^ a2->f0x10c_32) & 0x20) ^ v6;
        a1->f0x10c_32 = v7;
        a1->f0x10c_32 = ((v7 ^ a2->f0x10c_32) & 0x40) ^ v7;
        a1->f0x110_32 = a2->f0x110_32;
    }
    return a1;
}
