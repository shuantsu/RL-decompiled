/* sub_1412145d0 @ 0x1412145d0
 * 157 bytes, 14 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412145d0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412145d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412145d0_0) == 20, "");

// 0x1412145d0 sub_1412145d0 (157 bytes)
// likely: the result (heuristic)
int32_t sub_1412145d0(struct s_1412145d0_0 *a1, int32_t a2)
{
    int32_t v1, v2, v4, v7;
    uint64_t v3;
    bool v5;
    void *v6;

    if (a2 < 0) {
        return 0;
    }
    v1 = a2 % 64;
    v2 = a2 / 64;
    if (v2 >= (int32_t)a1->f0x8_32) {
        return 0;
    }
    if (v1 != 0) {
        a1->f0x8_32 = v2 + 1;
        v3 = a1->f0x0_64 + ((int64_t)v2 << 3);
        *(uint64_u *)v3 = *(uint64_u *)v3 & ~((uint64_t)0xffffffffffffffff << ((uint8_t)v1 & 0x3f));
        v4 = a1->f0x8_32;
    } else {
        a1->f0x8_32 = v2;
        v4 = v2;
    }
    if (v4 < 1) {
        v5 = v4 == 0;
    } else {
        v6 = (void *)(a1->f0x0_64 + ((int64_t)v4 << 3));
        for (;;) {
            v6 = v6 - 8;
            if (*(uint64_u *)v6 != 0) break;
            v7 = v4 - 1;
            if (v7 <= 0) {
                v4 = v7;
                break;
            }
            v4 = v7;
        }
        a1->f0x8_32 = v4;
        v5 = v4 == 0;
    }
    if (v5) {
        a1->f0x10_32 = 0;
    }
    return 1;
}
