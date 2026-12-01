/* sub_1416e8520 @ 0x1416e8520
 * 229 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e85a8 (indirect)
 *   0x1416e85bc (indirect)
 *   0x1416e85f3 sub_1416e30f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e8520(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3880];
    uint64_t f0xf28_64;
    uint8_t _pad_0xf30[16];
    uint64_t f0xf40_64;
    uint64_t f0xf48_64;
    uint64_t f0xf50_64;
    uint64_t f0xf58_64;
    uint64_t f0xf60_64;
    uint64_t f0xf68_64;
    uint8_t _pad_0xf70[261];
    uint8_t f0x1075_8;
    uint8_t _pad_0x1076[1202];
    uint64_t f0x1528_64;
    uint32_t f0x1530_32;
    uint8_t _pad_0x1534[4];
    uint64_t f0x1538_64;
    uint64_t f0x1540_64;
    uint64_t f0x1548_64;
    uint64_t f0x1550_64;
    uint32_t f0x1558_32;
    uint8_t _pad_0x155c[4];
    uint64_t f0x1560_64;
    uint64_t f0x1568_64;
    uint8_t _pad_0x1570[8];
    uint8_t f0x1578_8;
    uint8_t _pad_0x1579[47];
    uint32_t f0x15a8_32;
    uint8_t f0x15ac_8;
    uint8_t _pad_0x15ad[47];
    uint32_t f0x15dc_32;
    uint64_t f0x15e0_64;
    uint32_t f0x15e8_32;
    uint8_t _pad_0x15ec[20];
    uint8_t f0x1600_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8520_0) == 5633, "");

// 0x1416e8520 sub_1416e8520 (229 bytes)
// likely: the result (heuristic)
int32_t sub_1416e8520(struct s_1416e8520_0 *a1)
{
    uint64_t v1;

    a1->f0xf40_64 = 0;
    a1->f0xf48_64 = 0;
    a1->f0xf50_64 = 0;
    a1->f0xf58_64 = 0;
    a1->f0xf60_64 = 0;
    a1->f0xf28_64 = 0;
    a1->f0xf68_64 = 0;
    a1->f0x1075_8 = 0;
    a1->f0x1528_64 = 0;
    a1->f0x1530_32 = 0;
    a1->f0x1538_64 = 0xffffffffffffffff;
    a1->f0x1600_8 = 0;
    a1->f0x1540_64 = 0;
    a1->f0x1548_64 = 0;
    a1->f0x1550_64 = 0;
    a1->f0x1558_32 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1560_64) /* likely */;
    v1 = a1->f0x1568_64;
    a1->f0x1560_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    a1->f0x1568_64 = 0;
    a1->f0x1578_8 = 0;
    a1->f0x15ac_8 = 0;
    a1->f0x15a8_32 = 0;
    a1->f0x15dc_32 = 0;
    a1->f0x15e0_64 = 0;
    a1->f0x15e8_32 = 0;
    sub_1416e30f0(a1);
    return 0;
}
