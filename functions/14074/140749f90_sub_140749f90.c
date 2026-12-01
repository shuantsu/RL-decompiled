/* sub_140749f90 @ 0x140749f90
 * 758 bytes, 1 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074a167 memset (import)
 *   0x14074a1ed sub_14074b500
 *   0x14074a205 sub_140747cf0
 *   0x14074a212 sub_140747cf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140749f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140749f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint64_t f0x11c_64;
    uint8_t _pad_0x124[164];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[96];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[48];
    uint64_t f0x264_64;
    uint64_t f0x26c_64;
    uint64_t f0x274_64;
    uint64_t f0x27c_64;
    uint64_t f0x284_64;
    uint8_t _pad_0x28c[32];
    uint64_t f0x2ac_64;
    uint64_t f0x2b4_64;
    uint64_t f0x2bc_64;
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[128];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[20];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t f0x370_8;
    uint8_t _pad_0x371[8579];
    uint64_t f0x24f4_64;
    uint64_t f0x24fc_64;
    uint64_t f0x2504_64;
    uint32_t f0x250c_32;
    uint32_t f0x2510_32;
    uint64_t f0x2514_64;
    uint8_t f0x251c_8;
    uint8_t _pad_0x251d[3];
    uint32_t f0x2520_32;
    uint8_t _pad_0x2524[20];
    uint64_t f0x2538_64;
    uint32_t f0x2540_32;
    uint32_t f0x2544_32;
    uint32_t f0x2548_32;
    uint32_t f0x254c_32;
    uint32_t f0x2550_32;
    uint32_t f0x2554_32;
    uint32_t f0x2558_32;
    uint32_t f0x255c_32;
    uint32_t f0x2560_32;
    uint32_t f0x2564_32;
    uint64_t f0x2568_64;
    uint8_t _pad_0x2570[4096];
    uint64_t f0x3570_64;
    uint64_t f0x3578_64;
    uint32_t f0x3580_32;
    uint8_t f0x3584_8;
    uint8_t _pad_0x3585[3];
    uint32_t f0x3588_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140749f90_0) == 13708, "");

// 0x140749f90 sub_140749f90 (758 bytes)
// likely: that there is no result (heuristic)
void sub_140749f90(struct s_140749f90_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0x110_64 = a2;
    a1->f0x100_64 = 0;
    a1->f0x3580_32 = 0;
    a1->f0x3584_8 = 0;
    a1->f0x108_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x11c_64 = 0;
    *(uint128_u *)((void *)a1 + 296) = 0;
    *(uint128_u *)((void *)a1 + 312) = 0;
    *(uint128_u *)((void *)a1 + 328) = 0;
    *(uint128_u *)((void *)a1 + 344) = 0;
    *(uint128_u *)((void *)a1 + 360) = 0;
    *(uint128_u *)((void *)a1 + 376) = 0;
    *(uint128_u *)((void *)a1 + 392) = 0;
    *(uint128_u *)((void *)a1 + 408) = 0;
    *(uint128_u *)((void *)a1 + 424) = 0;
    *(uint128_u *)((void *)a1 + 440) = 0;
    a1->f0x1c8_64 = 0;
    *(uint128_u *)((void *)a1 + 464) = 0;
    *(uint128_u *)((void *)a1 + 480) = 0;
    *(uint128_u *)((void *)a1 + 496) = 0;
    *(uint128_u *)((void *)a1 + 512) = 0;
    *(uint128_u *)((void *)a1 + 528) = 0;
    *(uint128_u *)((void *)a1 + 544) = 0;
    a1->f0x230_32 = 0;
    *(uint128_u *)((void *)a1 + 564) = 0;
    *(uint128_u *)((void *)a1 + 580) = 0;
    *(uint128_u *)((void *)a1 + 596) = 0;
    a1->f0x264_64 = 0;
    a1->f0x26c_64 = 0;
    a1->f0x274_64 = 0;
    a1->f0x27c_64 = 0;
    a1->f0x284_64 = 0;
    a1->f0x2514_64 = 0;
    a1->f0x2510_32 = 0;
    a1->f0x251c_8 = 0;
    *(uint128_u *)((void *)a1 + 652) = 0;
    *(uint128_u *)((void *)a1 + 668) = 0;
    a1->f0x2ac_64 = 0;
    a1->f0x2b4_64 = 0;
    a1->f0x2bc_64 = 0;
    a1->f0x2c4_32 = 0;
    *(uint128_u *)((void *)a1 + 712) = 0;
    *(uint128_u *)((void *)a1 + 728) = 0;
    *(uint128_u *)((void *)a1 + 744) = 0;
    *(uint128_u *)((void *)a1 + 760) = 0;
    *(uint128_u *)((void *)a1 + 776) = 0;
    *(uint128_u *)((void *)a1 + 792) = 0;
    *(uint128_u *)((void *)a1 + 808) = 0;
    *(uint128_u *)((void *)a1 + 824) = 0;
    a1->f0x348_32 = 0;
    *(uint128_u *)((void *)a1 + 844) = 0;
    a1->f0x368_64 = 0;
    v1 = (void *)a1 + 1009;
    a1->f0x360_64 = (uint64_t)v1;
    a1->f0x370_8 = 0;
    *(uint128_u *)((void *)a1 + 881) = 0;
    *(uint128_u *)((void *)a1 + 897) = 0;
    *(uint128_u *)((void *)a1 + 913) = 0;
    *(uint128_u *)((void *)a1 + 929) = 0;
    *(uint128_u *)((void *)a1 + 945) = 0;
    *(uint128_u *)((void *)a1 + 961) = 0;
    *(uint128_u *)((void *)a1 + 977) = 0;
    *(uint128_u *)((void *)a1 + 993) = 0;
    memset(v1, 0, 8320) /* likely */;
    *(uint128_u *)((void *)a1 + 9329) = 0;
    *(uint128_u *)((void *)a1 + 9345) = 0;
    *(uint128_u *)((void *)a1 + 9361) = 0;
    *(uint128_u *)((void *)a1 + 9377) = 0;
    *(uint128_u *)((void *)a1 + 9393) = 0;
    *(uint128_u *)((void *)a1 + 9409) = 0;
    *(uint128_u *)((void *)a1 + 9425) = 0;
    *(uint128_u *)((void *)a1 + 9441) = 0;
    a1->f0x24fc_64 = 0;
    a1->f0x2504_64 = 0;
    a1->f0x250c_32 = 0;
    a1->f0x2520_32 = 0;
    *(uint128_u *)((void *)a1 + 9508) = 0;
    a1->f0x2538_64 = 0;
    a1->f0x2568_64 = 0;
    a1->f0x3588_32 = 0;
    a1->f0x3570_64 = 0;
    a1->f0x3578_64 = 0;
    sub_14074b500(a1);
    a1->f0x24f4_64 = 16;
    sub_140747cf0(a1, 16);
    sub_140747cf0(a1, 16);
    a1->f0x2540_32 = 64;
    a1->f0x2544_32 = 64;
    a1->f0x2548_32 = 64;
    a1->f0x254c_32 = 64;
    a1->f0x2550_32 = 64;
    a1->f0x2554_32 = 64;
    a1->f0x2558_32 = 64;
    a1->f0x255c_32 = 64;
    a1->f0x2560_32 = 64;
    a1->f0x2564_32 = 64;
    return;
}
