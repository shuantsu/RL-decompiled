/* sub_1402cf320 @ 0x1402cf320
 * 137 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402cf398 sub_1402cf320
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1402cf320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402cf320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cf320_0) == 16, "");

// 0x1402cf320 sub_1402cf320 (137 bytes)
// likely: the result (heuristic)
__regs_t sub_1402cf320(struct s_1402cf320_0 *a1)
{
    uint64_t rax; // = rax at entry
    int64_t v1, v6;
    uint64_t v2, v4;
    uint128_t v3;
    float v5, v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    if (v1 < 0) {
        local_18 = -v2;
        local_10 = (v2 == 0) + (uint64_t)~v1;
        v3 = sub_1402cf320(&local_18, /*out rax*/ &v4) /* likely */;
        return __regs(/*rax*/ v4, /*xmm0*/ v3 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v5 = (float)v1 * 1.8446744e19f;
    if ((int64_t)v2 < 0) {
        v6 = (v2 >> 1) | ((uint32_t)v2 & 1);
        v7 = (float)v6;
        return __regs(/*rax*/ v6, /*xmm0*/ (uint128_t)as_u32(v5 + (v7 + v7)));
    }
    return __regs(/*rax*/ rax, /*xmm0*/ (uint128_t)as_u32(v5 + (float)(int64_t)v2));
}
