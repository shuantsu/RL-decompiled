/* sub_1400c6a30 @ 0x1400c6a30
 * 74 bytes, 4 blocks, 23 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400c6a30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c6a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6a30_0) == 64, "");

// 0x1400c6a30 sub_1400c6a30 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1400c6a30(struct s_1400c6a30_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x38_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x30_64;
    v4 = a1->f0x10_64 + v2 - v1;
    v5 = v3 < v4 ? v3 : v4;
    v6 = *(uint64_u *)a2;
    v7 = v5 >= v6 ? v6 : v5;
    *(uint64_u *)a2 = v7;
    v8 = v1 + v7;
    a1->f0x38_64 = v8;
    v9 = a1->f0x30_64;
    a1->f0x30_64 = v9 - v7;
    if (v9 == v7 || v8 == a1->f0x10_64 + v2) {
        a1->f0x38_64 = v2;
        return;
    }
    return;
}
