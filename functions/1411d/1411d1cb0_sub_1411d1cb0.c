/* sub_1411d1cb0 @ 0x1411d1cb0
 * 70 bytes, 6 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411d1cb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d1cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint8_t _pad_0xc70[16];
    uint64_t f0xc80_64;
    uint64_t f0xc88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d1cb0_0) == 3216, "");

// 0x1411d1cb0 sub_1411d1cb0 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1411d1cb0(struct s_1411d1cb0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0xc68_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xc88_64;
    if (v2 >= 5) {
        v3 = v1 + a1->f0xc80_64;
        if (*(uint8_t *)v3 == 23 && v2 >= (((uint64_t)*(uint8_t *)(v3 + 3) << 8) | *(uint8_t *)(v3 + 4)) + 5) {
            return 1;
        }
    }
    return 0;
}
