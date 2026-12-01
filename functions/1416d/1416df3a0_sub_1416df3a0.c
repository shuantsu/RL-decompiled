/* sub_1416df3a0 @ 0x1416df3a0
 * 438 bytes, 16 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420600c0 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz01234567..."
 * interface:
 *   signature: i64@rax sub_1416df3a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416df3a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df3a0_3) == 192, "");

struct s_1416df3a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df3a0_0) == 4, "");

// 0x1416df3a0 sub_1416df3a0 (438 bytes)
// likely: the result (heuristic)
uint64_t sub_1416df3a0(struct s_1416df3a0_0 *a1, uint64_t a2, uint8_t a3, struct s_1416df3a0_3 *a4)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v12;
    uint32_t v4, v6, v8, v11;

    v1 = a4->f0xb8_64;
    v2 = 0;
    while (a4->f0xb0_64 < v1) {
        if (a4->f0xa8_64 >= 73) {
            if (a2 < 2) break;
            a1->f0x0_16 = 2573;
            a4->f0xa8_64 = 0;
            a2 = a2 - 2;
            v2 = v2 + 2;
            a1 = (void *)a1 + 2;
        }
        if (a2 < 4) break;
        v3 = a4->f0xb0_64;
        if (a4->f0xb8_64 - v3 < 3) break;
        v4 = (uint32_t)*(uint8_t *)((void *)a4 + 168 + v3 + 24) << 8;
        v5 = v3 + 1;
        a4->f0xb0_64 = v5;
        v6 = *(uint8_t *)((void *)a4 + 168 + v5 + 24) | v4;
        v7 = v3 + 2;
        a4->f0xb0_64 = v7;
        v8 = *(uint8_t *)((void *)a4 + 168 + v7 + 24) | (v6 << 8);
        a4->f0xb0_64 = v3 + 3;
        a1->f0x0_8 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((uint64_t)v8 >> 18));
        a1->f0x1_8 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((uint32_t)((uint64_t)v8 >> 12) & 0x3f));
        a1->f0x2_8 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((uint32_t)((uint64_t)v8 >> 6) & 0x3f));
        a1->f0x3_8 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + (v8 & 0x3f));
        a4->f0xa8_64 = a4->f0xa8_64 + 4;
        v1 = a4->f0xb8_64;
        a2 = a2 - 4;
        a1 = (void *)a1 + 4;
        v2 = v2 + 4;
    }
    if (a3 == 0) {
        return v2;
    }
    if (a2 < 4) {
        return v2;
    }
    a1->f0x2_16 = 0x3d3d;
    v9 = a4->f0xb0_64;
    v10 = a4->f0xb8_64 - v9;
    if (v10 == 1) {
        v11 = 0;
    } else {
        if (v10 != 2) {
            return v2;
        }
        v11 = (uint32_t)*(uint8_t *)((void *)a4 + 168 + v9 + 25) << 8;
    }
    v12 = ((uint32_t)*(uint8_t *)((void *)a4 + 168 + v9 + 24) << 16) | v11;
    a1->f0x0_8 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + (v12 >> 18));
    a1->f0x1_8 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((uint32_t)(v12 >> 12) & 0x3f));
    a4->f0xb0_64 = a4->f0xb0_64 + 1;
    if (a4->f0xb0_64 != a4->f0xb8_64) {
        a1->f0x2_8 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((uint32_t)(v12 >> 6) & 0x3f));
        a4->f0xb0_64 = a4->f0xb0_64 + 1;
    }
    a4->f0xa8_64 = a4->f0xa8_64 + 4;
    return v2 + 4;
}
