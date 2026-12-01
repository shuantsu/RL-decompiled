/* sub_140d14880 @ 0x140d14880
 * 584 bytes, 3 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2060, unwind sub_1419f2070
 * calls:
 *   0x140d148e4 memset (import)
 *   0x140d1491a sub_1402d3fe0
 *   0x140d14935 sub_1402d3fe0
 *   0x140d14942 sub_1402d3ec0
 *   0x140d1494f sub_1402d3ec0
 *   0x140d14996 sub_1402d3fe0
 *   0x140d149d1 sub_1402d3fe0
 *   0x140d149f1 sub_1402d3fe0
 *   0x140d14a11 sub_1402d3fe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d14880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d14880_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[46];
            uint64_t f0x70_64;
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d14880_0) == 276, "");

struct s_140d14880_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d14880_1) == 276, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d14880 sub_140d14880 (584 bytes)
// likely: the result (heuristic)
struct s_140d14880_0 *sub_140d14880(struct s_140d14880_0 *a1, struct s_140d14880_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    v1 = (void *)a1 + 48;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)&a1->f0x40_8 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    *(uint128_u *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0;
    *(uint128_u *)&a1->f0x78_64 = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    v2 = (void *)a1 + 168;
    *(uint128_u *)v2 = 0;
    a1->f0xb8_64 = 0;
    memset(0.0, 0, 280) /* likely */;
    if ((void *)a1 != a2) {
        a1->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
        a1->f0x28_64 = a2->f0x28_64;
        sub_1402d3fe0(v1, (void *)a2 + 48);
        a1->f0x40_8 = a2->f0x40_8;
        a1->f0x41_8 = a2->f0x41_8;
        sub_1402d3fe0((void *)a1 + 72, (void *)a2 + 72);
        sub_1402d3ec0((void *)a1 + 88, (void *)a2 + 88);
        sub_1402d3ec0((void *)a1 + 104, (void *)a2 + 104);
        a1->f0x78_64 = a2->f0x78_64;
        *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
        *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
        a1->f0xa0_64 = a2->f0xa0_64;
        sub_1402d3fe0(v2, (void *)a2 + 168);
        a1->f0xb8_8 = a2->f0xb8_8;
        a1->f0xb9_8 = a2->f0xb9_8;
        a1->f0xc0_64 = a2->f0xc0_64;
        sub_1402d3fe0((void *)a1 + 208, (void *)a2 + 208);
        a1->f0xf0_8 = a2->f0xf0_8;
        sub_1402d3fe0((void *)a1 + 224, (void *)a2 + 224);
        a1->f0xc8_8 = a2->f0xc8_8;
        sub_1402d3fe0((void *)a1 + 248, (void *)a2 + 248);
        a1->f0x108_8 = a2->f0x108_8;
        v3 = a1->f0x10c_32;
        v4 = ((v3 ^ a2->f0x10c_32) & 1) ^ v3;
        a1->f0x10c_32 = v4;
        v5 = ((v4 ^ a2->f0x10c_32) & 2) ^ v4;
        a1->f0x10c_32 = v5;
        v6 = ((v5 ^ a2->f0x10c_32) & 4) ^ v5;
        a1->f0x10c_32 = v6;
        v7 = ((v6 ^ a2->f0x10c_32) & 8) ^ v6;
        a1->f0x10c_32 = v7;
        v8 = ((v7 ^ a2->f0x10c_32) & 0x10) ^ v7;
        a1->f0x10c_32 = v8;
        v9 = ((v8 ^ a2->f0x10c_32) & 0x20) ^ v8;
        a1->f0x10c_32 = v9;
        a1->f0x10c_32 = ((v9 ^ a2->f0x10c_32) & 0x40) ^ v9;
        a1->f0x110_32 = a2->f0x110_32;
    }
    return a1;
}
