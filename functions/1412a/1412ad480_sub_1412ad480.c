/* sub_1412ad480 @ 0x1412ad480
 * 736 bytes, 1 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ad495 __chkstk
 *   0x1412ad56f sub_1412aaa20
 *   0x1412ad57f sub_1412aaa20
 *   0x1412ad593 sub_1412aaa20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412ad480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412ad480_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ad480_1) == 120, "");

struct s_1412ad480_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412ad480_0) == 160, "");

struct s_1412aaa20_2; /* likely: accessed elsewhere (types.h) */

// 0x1412ad480 sub_1412ad480 (736 bytes)
// likely: that there is no result (heuristic)
void sub_1412ad480(struct s_1412ad480_0 *a1, struct s_1412ad480_1 *a2, struct s_1412aaa20_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    __chkstk();
    a1->f0x0_32 = a2->f0x0_32 + a2->f0x28_32;
    a1->f0x4_32 = a2->f0x2c_32 + a2->f0x4_32;
    a1->f0x8_32 = a2->f0x30_32 + a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32 + a2->f0x34_32;
    a1->f0x10_32 = a2->f0x38_32 + a2->f0x10_32;
    a1->f0x14_32 = a2->f0x3c_32 + a2->f0x14_32;
    a1->f0x18_32 = a2->f0x40_32 + a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32 + a2->f0x44_32;
    a1->f0x20_32 = a2->f0x48_32 + a2->f0x20_32;
    a1->f0x24_32 = a2->f0x4c_32 + a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32 - a2->f0x0_32;
    a1->f0x2c_32 = a2->f0x2c_32 - a2->f0x4_32;
    a1->f0x30_32 = a2->f0x30_32 - a2->f0x8_32;
    a1->f0x34_32 = a2->f0x34_32 - a2->f0xc_32;
    a1->f0x38_32 = a2->f0x38_32 - a2->f0x10_32;
    a1->f0x3c_32 = a2->f0x3c_32 - a2->f0x14_32;
    a1->f0x40_32 = a2->f0x40_32 - a2->f0x18_32;
    a1->f0x44_32 = a2->f0x44_32 - a2->f0x1c_32;
    a1->f0x48_32 = a2->f0x48_32 - a2->f0x20_32;
    a1->f0x4c_32 = a2->f0x4c_32 - a2->f0x24_32;
    sub_1412aaa20((void *)a1 + 80, a1, (void *)a3 + 40);
    sub_1412aaa20((void *)a1 + 40, (void *)a1 + 40, a3);
    sub_1412aaa20((void *)a1 + 120, (void *)a3 + 80, (void *)a2 + 120);
    v1 = a2->f0x50_32 << 1;
    v2 = a2->f0x54_32 << 1;
    v3 = a2->f0x58_32 << 1;
    v4 = a2->f0x5c_32 << 1;
    v5 = a2->f0x60_32 << 1;
    v6 = a2->f0x64_32 << 1;
    v7 = a2->f0x68_32 << 1;
    v8 = a2->f0x6c_32 << 1;
    v9 = a2->f0x70_32 << 1;
    v10 = a2->f0x74_32 << 1;
    v11 = a1->f0x28_32;
    a1->f0x0_32 = a1->f0x50_32 - v11;
    a1->f0x4_32 = a1->f0x54_32 - a1->f0x2c_32;
    a1->f0x8_32 = a1->f0x58_32 - a1->f0x30_32;
    a1->f0xc_32 = a1->f0x5c_32 - a1->f0x34_32;
    a1->f0x10_32 = a1->f0x60_32 - a1->f0x38_32;
    a1->f0x14_32 = a1->f0x64_32 - a1->f0x3c_32;
    a1->f0x18_32 = a1->f0x68_32 - a1->f0x40_32;
    a1->f0x1c_32 = a1->f0x6c_32 - a1->f0x44_32;
    a1->f0x20_32 = a1->f0x70_32 - a1->f0x48_32;
    a1->f0x24_32 = a1->f0x74_32 - a1->f0x4c_32;
    a1->f0x28_32 = a1->f0x50_32 + v11;
    a1->f0x2c_32 = a1->f0x2c_32 + a1->f0x54_32;
    a1->f0x30_32 = a1->f0x30_32 + a1->f0x58_32;
    a1->f0x34_32 = a1->f0x34_32 + a1->f0x5c_32;
    a1->f0x38_32 = a1->f0x38_32 + a1->f0x60_32;
    a1->f0x3c_32 = a1->f0x3c_32 + a1->f0x64_32;
    a1->f0x40_32 = a1->f0x40_32 + a1->f0x68_32;
    a1->f0x44_32 = a1->f0x44_32 + a1->f0x6c_32;
    a1->f0x48_32 = a1->f0x48_32 + a1->f0x70_32;
    a1->f0x4c_32 = a1->f0x4c_32 + a1->f0x74_32;
    a1->f0x50_32 = v1 - a1->f0x78_32;
    a1->f0x54_32 = v2 - a1->f0x7c_32;
    a1->f0x58_32 = v3 - a1->f0x80_32;
    a1->f0x5c_32 = v4 - a1->f0x84_32;
    a1->f0x60_32 = v5 - a1->f0x88_32;
    a1->f0x64_32 = v6 - a1->f0x8c_32;
    a1->f0x68_32 = v7 - a1->f0x90_32;
    a1->f0x6c_32 = v8 - a1->f0x94_32;
    a1->f0x70_32 = v9 - a1->f0x98_32;
    a1->f0x74_32 = v10 - a1->f0x9c_32;
    a1->f0x78_32 = a1->f0x78_32 + v1;
    a1->f0x7c_32 = a1->f0x7c_32 + v2;
    a1->f0x80_32 = a1->f0x80_32 + v3;
    a1->f0x84_32 = a1->f0x84_32 + v4;
    a1->f0x88_32 = a1->f0x88_32 + v5;
    a1->f0x8c_32 = a1->f0x8c_32 + v6;
    a1->f0x90_32 = a1->f0x90_32 + v7;
    a1->f0x94_32 = a1->f0x94_32 + v8;
    a1->f0x98_32 = a1->f0x98_32 + v9;
    a1->f0x9c_32 = a1->f0x9c_32 + v10;
    return;
}
