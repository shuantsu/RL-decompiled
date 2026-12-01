/* sub_140a4a240 @ 0x140a4a240
 * 95 bytes, 6 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140a4a240(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4a240_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140a4a240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[8];
    uint64_t f0x510_64;
    uint8_t _pad_0x518[8];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[64];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a240_0) == 1388, "");

// 0x140a4a240 sub_140a4a240 (95 bytes)
// likely: the result (heuristic)
struct s_140a4a240_0 *sub_140a4a240(struct s_140a4a240_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0x500_64 = 0;
    a1->f0x510_64 = 0;
    a1->f0x520_64 = a2;
    a1->f0x568_32 = 0x80000000;
    v1 = (uint32_t)(uint64_t)a1 & 0xfffffff0;
    do {
        v2 = (uint32_t)v1 & 7;
        *(uint64_u *)((void *)a1 + ((uint64_t)v2 << 3) + 1320) = 0;
        if ((uint8_t)v2 > 6) {
            v1 = (uint32_t)v1 | 8;
        } else {
            v1 = (uint32_t)v1 ^ (((uint32_t)(v1 + 1) ^ (uint32_t)v1) & 7);
        }
    } while (((uint8_t)v1 & 8) == 0);
    return a1;
}
