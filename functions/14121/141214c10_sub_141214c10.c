/* sub_141214c10 @ 0x141214c10
 * 72 bytes, 8 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141214c10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214c10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214c10_0) == 12, "");

struct s_141214c10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214c10_1) == 12, "");

// 0x141214c10 sub_141214c10 (72 bytes)
// likely: the result (heuristic)
int32_t sub_141214c10(struct s_141214c10_0 *a1, struct s_141214c10_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v8, v9;
    int32_t v4;
    void *v6;
    int64_t v7;

    v1 = a1->f0x8_32;
    v2 = a2->f0x8_32;
    if (v1 != v2) {
        return v1 - v2;
    }
    v3 = a1->f0x0_64;
    v4 = v1 - 1;
    v5 = a2->f0x0_64;
    if (v4 < 0) {
        return 0;
    }
    v6 = (void *)(v5 + ((int64_t)v4 << 3));
    v7 = v4;
    for (;;) {
        v8 = *(uint64_u *)(v6 + (v3 - v5));
        v9 = *(uint64_u *)v6;
        if (v8 != v9) break;
        v7 = v7 - 1;
        if (v7 <= -1) {
            return 0;
        }
        v6 = v6 - 8;
    }
    return v8 > v9 ? (uint32_t)1 : 0xffffffff;
}
