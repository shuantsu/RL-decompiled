/* sub_1405ecfb0 @ 0x1405ecfb0
 * 66 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405ecfb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ecfb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405ecfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecfb0_0) == 356, "");

// 0x1405ecfb0 sub_1405ecfb0 (66 bytes)
// likely: the result (heuristic)
int32_t sub_1405ecfb0(struct s_1405ecfb0_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0x160_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)(a1->f0x158_64 + 32);
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)v2 != a2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 0xffffffff;
        }
        v2 = v2 + 48;
        v3 = v3 + 1;
    }
    return v3;
}
