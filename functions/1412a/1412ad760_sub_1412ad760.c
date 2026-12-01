/* sub_1412ad760 @ 0x1412ad760
 * 644 bytes, 1 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ad771 __chkstk
 *   0x1412ad78e sub_1412ab600
 *   0x1412ad79b sub_1412ab600
 *   0x1412ad7a8 sub_1412abb80
 *   0x1412ad819 sub_1412ab600
 *   0x1412ad9cb __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412ad760(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412ad760_1 { /* likely: the fields this function accesses */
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
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ad760_1) == 80, "");

struct s_1412ad760_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ad760_0) == 160, "");

// 0x1412ad760 sub_1412ad760 (644 bytes)
// likely: that there is no result (heuristic)
void sub_1412ad760(struct s_1412ad760_0 *a1, struct s_1412ad760_1 *a2)
{
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    __chkstk();
    sub_1412ab600(a1, a2);
    sub_1412ab600((void *)a1 + 80, (void *)a2 + 40);
    sub_1412abb80((void *)a1 + 120, (void *)a2 + 80);
    a1->f0x28_32 = a2->f0x0_32 + a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32 + a2->f0x4_32;
    a1->f0x30_32 = a2->f0x30_32 + a2->f0x8_32;
    a1->f0x34_32 = a2->f0x34_32 + a2->f0xc_32;
    a1->f0x38_32 = a2->f0x38_32 + a2->f0x10_32;
    a1->f0x3c_32 = a2->f0x3c_32 + a2->f0x14_32;
    a1->f0x40_32 = a2->f0x40_32 + a2->f0x18_32;
    a1->f0x44_32 = a2->f0x44_32 + a2->f0x1c_32;
    a1->f0x48_32 = a2->f0x48_32 + a2->f0x20_32;
    a1->f0x4c_32 = a2->f0x4c_32 + a2->f0x24_32;
    sub_1412ab600(&local_58, (void *)a1 + 40);
    a1->f0x28_32 = a1->f0x0_32 + a1->f0x50_32;
    a1->f0x2c_32 = a1->f0x54_32 + a1->f0x4_32;
    a1->f0x30_32 = a1->f0x58_32 + a1->f0x8_32;
    a1->f0x34_32 = a1->f0xc_32 + a1->f0x5c_32;
    a1->f0x38_32 = a1->f0x60_32 + a1->f0x10_32;
    a1->f0x3c_32 = a1->f0x64_32 + a1->f0x14_32;
    a1->f0x40_32 = a1->f0x68_32 + a1->f0x18_32;
    a1->f0x44_32 = a1->f0x1c_32 + a1->f0x6c_32;
    a1->f0x48_32 = a1->f0x70_32 + a1->f0x20_32;
    a1->f0x4c_32 = a1->f0x74_32 + a1->f0x24_32;
    a1->f0x50_32 = a1->f0x50_32 - a1->f0x0_32;
    a1->f0x54_32 = a1->f0x54_32 - a1->f0x4_32;
    a1->f0x58_32 = a1->f0x58_32 - a1->f0x8_32;
    a1->f0x5c_32 = a1->f0x5c_32 - a1->f0xc_32;
    a1->f0x60_32 = a1->f0x60_32 - a1->f0x10_32;
    a1->f0x64_32 = a1->f0x64_32 - a1->f0x14_32;
    a1->f0x68_32 = a1->f0x68_32 - a1->f0x18_32;
    a1->f0x6c_32 = a1->f0x6c_32 - a1->f0x1c_32;
    a1->f0x70_32 = a1->f0x70_32 - a1->f0x20_32;
    a1->f0x74_32 = a1->f0x74_32 - a1->f0x24_32;
    a1->f0x0_32 = local_58 - a1->f0x28_32;
    a1->f0x4_32 = local_54 - a1->f0x2c_32;
    a1->f0x8_32 = local_50 - a1->f0x30_32;
    a1->f0xc_32 = local_4c - a1->f0x34_32;
    a1->f0x10_32 = local_48 - a1->f0x38_32;
    a1->f0x14_32 = local_44 - a1->f0x3c_32;
    a1->f0x18_32 = local_40 - a1->f0x40_32;
    a1->f0x1c_32 = local_3c - a1->f0x44_32;
    a1->f0x20_32 = local_38 - a1->f0x48_32;
    a1->f0x24_32 = local_34 - a1->f0x4c_32;
    a1->f0x78_32 = a1->f0x78_32 - a1->f0x50_32;
    a1->f0x7c_32 = a1->f0x7c_32 - a1->f0x54_32;
    a1->f0x80_32 = a1->f0x80_32 - a1->f0x58_32;
    a1->f0x84_32 = a1->f0x84_32 - a1->f0x5c_32;
    a1->f0x88_32 = a1->f0x88_32 - a1->f0x60_32;
    a1->f0x8c_32 = a1->f0x8c_32 - a1->f0x64_32;
    a1->f0x90_32 = a1->f0x90_32 - a1->f0x68_32;
    a1->f0x94_32 = a1->f0x94_32 - a1->f0x6c_32;
    a1->f0x98_32 = a1->f0x98_32 - a1->f0x70_32;
    a1->f0x9c_32 = a1->f0x9c_32 - a1->f0x74_32;
    return;
}
