/* sub_140dd1230 @ 0x140dd1230
 * 288 bytes, 10 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5c60
 * calls:
 *   0x140dd126a sub_140324c10
 *   0x140dd1286 memcpy (import)
 *   0x140dd12c1 sub_140334940
 *   0x140dd12d1 sub_1402ea0c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dd1230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140dd1230_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
            uint8_t _pad1_0x90[36];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1230_0) == 204, "");

struct s_140dd1230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1230_1) == 12, "");

// 0x140dd1230 sub_140dd1230 (288 bytes)
// likely: the result (heuristic)
struct s_140dd1230_0 *sub_140dd1230(struct s_140dd1230_0 *a1, struct s_140dd1230_1 *a2)
{
    int32_t v1, v3, v5, v6, v7, v9, v10;
    uint64_t v2, v8;
    uint32_t v4;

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
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0x10_64 = 0;
    v4 = a1->f0x88_32 - a1->f0xb4_32;
    sub_140334940((void *)a1 + 128, v4);
    if ((uint32_t)sub_1402ea0c0((void *)a1 + 128, v4, 1) == 0) {
        v5 = a1->f0xc8_32;
        if (v5 != 0 && v5 >= 1) {
            v6 = v5;
            v7 = 0;
            do {
                v8 = a1->f0xc0_64;
                *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 184 : 0) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
                v9 = v7 + 1;
                v10 = a1->f0xc8_32;
                v6 = v10;
                v7 = v9;
            } while (v7 < v6);
        }
    }
    *(uint128_u *)((void *)a1 + 24) = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x78_64 = 0;
    return a1;
}
