/* sub_14048ec60 @ 0x14048ec60
 * 367 bytes, 10 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c11b0
 * calls:
 *   0x14048ecb8 sub_140418ea0
 *   0x14048ecf0 memcpy (import)
 *   0x14048ed2e sub_140418ec0
 *   0x14048ed6e memcpy (import)
 *   0x14048eda3 sub_1404980d0
 *   0x14048edb6 memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14048ec60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048ec60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[96];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[140];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[8];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[12];
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[152];
            uint64_t f0x120_64;
            uint8_t _pad1_0x128[16];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ec60_0) == 320, "");

struct s_14048ec60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[140];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ec60_1) == 316, "");

// 0x14048ec60 sub_14048ec60 (367 bytes)
// likely: the result (heuristic)
struct s_14048ec60_0 *sub_14048ec60(struct s_14048ec60_0 *a1, struct s_14048ec60_1 *a2)
{
    void *v1, *v2, *v5, *v6;
    int32_t v3, v7, v10;
    uint64_t v4, v8, v9;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    v1 = (void *)a1 + 16;
    v2 = (void *)a2 + 16;
    a1->f0x70_64 = 0;
    a1->f0x80_64 = 0;
    if (v1 != v2) {
        v3 = a2->f0x80_32;
        if (v3 >= 1) {
            sub_140418ea0(v1, (uint32_t)v3);
            v4 = a2->f0x70_64;
            memcpy(((-1 - (int64_t)-(int32_t)(a1->f0x70_64 != 0)) & (uint64_t)v1) | a1->f0x70_64, (v4 == 0 ? (uint64_t)v2 : 0) | v4, (int64_t)(int32_t)a2->f0x80_32 << 4) /* likely */;
            a1->f0x80_32 = a2->f0x80_32;
        }
    }
    v5 = (void *)a1 + 144;
    v6 = (void *)a2 + 144;
    a1->f0x110_64 = 0;
    a1->f0x120_64 = 0;
    if (v5 != v6) {
        v7 = a2->f0x120_32;
        if (v7 >= 1) {
            sub_140418ec0(v5, (uint32_t)v7);
            v8 = a2->f0x110_64;
            v9 = a1->f0x110_64;
            memcpy(((-1 - (int64_t)-(int32_t)(v9 != 0)) & (uint64_t)v5) | v9, (v8 == 0 ? (uint64_t)v6 : 0) | v8, (int64_t)(int32_t)a2->f0x120_32 << 4, v9) /* likely */;
            a1->f0x120_32 = a2->f0x120_32;
        }
    }
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    if ((void *)&a1->f0x130_64 != &a2->f0x130_64) {
        v10 = a2->f0x138_32;
        if (v10 >= 1) {
            sub_1404980d0((void *)a1 + 304, (uint32_t)v10);
            memcpy(a1->f0x130_64, a2->f0x130_64, (int64_t)(int32_t)a2->f0x138_32 << 3) /* likely */;
            a1->f0x138_32 = a2->f0x138_32;
        }
    }
    return a1;
}
