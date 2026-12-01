/* sub_1413f0260 @ 0x1413f0260
 * 153 bytes, 14 blocks, 50 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413f0260(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f0260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413f0260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0260_1) == 109, "");

struct s_1413f0260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0260_0) == 109, "");

// 0x1413f0260 sub_1413f0260 (153 bytes)
// likely: the result (heuristic)
int8_t sub_1413f0260(struct s_1413f0260_0 *a1, struct s_1413f0260_1 *a2)
{
    uint64_t v1, v2, v5, v6;
    uint8_t v3, v7;
    bool v4, v8;

    v1 = (a1->f0x50_64 & 0xfffffffffffffffc) + 12;
    v2 = (a2->f0x50_64 & 0xfffffffffffffffc) + 12 - v1;
    do {
        v3 = *(uint8_t *)(v1 + v2);
        v4 = *(uint8_t *)v1 != v3;
        if (v4) break;
        v1 = v1 + 1;
    } while (v3 != 0);
    if (v4) {
        return 0;
    }
    v5 = (a1->f0x58_64 & 0xfffffffffffffffc) + 12;
    v6 = (a2->f0x58_64 & 0xfffffffffffffffc) + 12 - v5;
    do {
        v7 = *(uint8_t *)(v5 + v6);
        v8 = *(uint8_t *)v5 != v7;
        if (v8) break;
        v5 = v5 + 1;
    } while (v7 != 0);
    if (v8) {
        return 0;
    }
    if (a1->f0x60_32 != a2->f0x60_32) {
        return 0;
    }
    if (a1->f0x64_32 == a2->f0x64_32) {
        if (a1->f0x68_32 == a2->f0x68_32) {
            if (a1->f0x6c_8 == a2->f0x6c_8) {
                return 1;
            }
        }
    }
    return 0;
}
