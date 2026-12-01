/* sub_1412b3e30 @ 0x1412b3e30
 * 369 bytes, 1 blocks, 99 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412b3e30(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412b3e30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b3e30_0) == 64, "");

// 0x1412b3e30 sub_1412b3e30 (369 bytes)
// likely: that there is no result (heuristic)
void sub_1412b3e30(struct s_1412b3e30_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x3c_32;
    v2 = v1 >> 28;
    a1->f0x20_32 = a1->f0x20_32 + v2;
    v3 = a1->f0x38_32;
    a1->f0x3c_32 = (v1 & 0xfffffff) + (v3 >> 28);
    a1->f0x38_32 = (v3 & 0xfffffff) + (a1->f0x34_32 >> 28);
    a1->f0x34_32 = (a1->f0x34_32 & 0xfffffff) + (a1->f0x30_32 >> 28);
    a1->f0x30_32 = (a1->f0x30_32 & 0xfffffff) + (a1->f0x2c_32 >> 28);
    a1->f0x2c_32 = (a1->f0x2c_32 & 0xfffffff) + (a1->f0x28_32 >> 28);
    a1->f0x28_32 = (a1->f0x28_32 & 0xfffffff) + (a1->f0x24_32 >> 28);
    a1->f0x24_32 = (a1->f0x24_32 & 0xfffffff) + (a1->f0x20_32 >> 28);
    a1->f0x20_32 = (a1->f0x20_32 & 0xfffffff) + (a1->f0x1c_32 >> 28);
    a1->f0x1c_32 = (a1->f0x1c_32 & 0xfffffff) + (a1->f0x18_32 >> 28);
    a1->f0x18_32 = (a1->f0x18_32 & 0xfffffff) + (a1->f0x14_32 >> 28);
    a1->f0x14_32 = (a1->f0x14_32 & 0xfffffff) + (a1->f0x10_32 >> 28);
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffff) + (a1->f0xc_32 >> 28);
    a1->f0xc_32 = (a1->f0xc_32 & 0xfffffff) + (a1->f0x8_32 >> 28);
    a1->f0x8_32 = (a1->f0x8_32 & 0xfffffff) + (a1->f0x4_32 >> 28);
    a1->f0x4_32 = (a1->f0x0_32 >> 28) + (a1->f0x4_32 & 0xfffffff);
    a1->f0x0_32 = (a1->f0x0_32 & 0xfffffff) + v2;
    return;
}
