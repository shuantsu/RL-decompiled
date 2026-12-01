/* sub_140b56460 @ 0x140b56460
 * 79 bytes, 10 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d54c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140b56460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b56460_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b56460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
    union { uint32_t f0x29c_32; float f0x29c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56460_0) == 672, "");

struct s_140b56460_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56460_1) == 16, "");

// 0x140b56460 sub_140b56460 (79 bytes)
// likely: the result (heuristic)
uint128_t sub_140b56460(struct s_140b56460_0 *a1, struct s_140b56460_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x290_f32;
    v2 = a2->f0x0_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        *(uint128_u *)&a1->f0x290_32 = *(uint128_u *)a2;
        return sub_1405d54c0(a1);
    }
    v3 = a1->f0x294_f32;
    v4 = a2->f0x4_f32;
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        *(uint128_u *)&a1->f0x290_32 = *(uint128_u *)a2;
        return sub_1405d54c0(a1);
    }
    v5 = a1->f0x298_f32;
    v6 = a2->f0x8_f32;
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = a1->f0x29c_f32;
        v8 = a2->f0xc_f32;
        if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
            return (uint128_t)as_u32(v7);
        }
    }
    *(uint128_u *)&a1->f0x290_32 = *(uint128_u *)a2;
    return sub_1405d54c0(a1);
}
