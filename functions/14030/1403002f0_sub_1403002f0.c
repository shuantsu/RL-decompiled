/* sub_1403002f0 @ 0x1403002f0
 * 266 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030035d sub_14038f5c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403002f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403002f0_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1403002f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403002f0_0) == 56, "");

// 0x1403002f0 sub_1403002f0 (266 bytes)
// likely: the result (heuristic)
struct s_1403002f0_0 *sub_1403002f0(struct s_1403002f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v9, v10, v11;
    uint64_t v2, v4, v5, v8, v12;
    bool v7;

    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    if (a2 != 0) {
        v1 = (int32_t)(0x7c000000 - ((uint32_t)(a2 == 0 ? 0 : (uint64_t)(31 - clz32(a2))) << 26)) >> 31;
        if (a2 != 1) {
            v2 = a2 - 1;
            v3 = 31 - (uint32_t)((uint32_t)v2 == 0 ? v2 : (uint64_t)(31 - clz32((uint32_t)v2)));
        } else {
            v3 = 32;
        }
    } else {
        v4 = a2 - 1;
        v1 = 0xffffffff;
        v3 = 31 - (uint32_t)((uint32_t)v4 == 0 ? v4 : (uint64_t)(31 - clz32((uint32_t)v4)));
    }
    v5 = sub_14038f5c0((uint32_t)1 << ((uint8_t)((32 - v3) & ~v1) & 0x1f)) /* likely */;
    a1->f0x0_64 = v5;
    a1->f0x8_64 = v5 + a2;
    v6 = a3 - 1;
    v7 = a3 == 0;
    if (v7) {
        v8 = v5;
        v9 = 0xffffffff;
        v10 = 31 - (uint32_t)(a3 == 1 ? v8 : (uint64_t)(31 - clz32(v6)));
    } else {
        v11 = (uint32_t)(v7 ? v5 : (uint64_t)(31 - clz32(a3))) << 26;
        v9 = (int32_t)(0x7c000000 - v11) >> 31;
        if (a3 != 1) {
            v12 = v11;
            v10 = 31 - (uint32_t)(a3 == 1 ? v12 : (uint64_t)(31 - clz32(v6)));
        } else {
            v10 = 32;
        }
    }
    a1->f0x34_32 = (uint32_t)1 << ((uint8_t)((32 - v10) & ~v9) & 0x1f);
    a1->f0x10_64 = v5;
    a1->f0x20_64 = v5;
    a1->f0x30_32 = 0;
    return a1;
}
