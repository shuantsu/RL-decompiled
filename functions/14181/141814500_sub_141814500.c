/* sub_141814500 @ 0x141814500
 * 661 bytes, 3 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe300, unwind sub_1419fe30c, unwind sub_1419fe31f
 * calls:
 *   0x141814525 sub_1417d6720
 *   0x1418145ba sub_14180df00
 *   0x1418145ca class_14209ad88::class_14209ad88
 *   0x1418145d8 sub_1417d8050
 *   0x1418145f5 sub_1417c0630
 *   0x141814616 sub_1417c0630
 *   0x141814638 sub_1417c0630
 *   0x14181465a sub_1417c0630
 *   0x14181467c sub_1417c0630
 *   0x14181469e sub_1417c0630
 *   0x1418146c0 sub_1417c0630
 *   0x1418146e2 sub_1417c0630
 *   0x141814704 sub_1417c0630
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420817b0 "PrHSM_OnSimulate"
 *   0x1420817c8 "PrHSM_EndSimulate"
 *   0x1420817e0 "PrHSM_ReleaseActor"
 *   0x1420817f8 "PrHSM_ReleaseShape"
 *   0x142081810 "PrHSM_updateAABBs"
 *   0x142081828 "PrHSM_onReleaseHardwareObj"
 *   0x142081848 "PrHSM_onEnterBounds"
 *   0x142081860 "PrHSM_onLeaveBounds"
 *   0x142081878 "PrHSM_zonerSync"
 *   0x142081888 "PrHSM_TotalClientTime"
 *   0x1420818a0 "PrHSM_TotalSimulationTime"
 *   0x1420818c0 "PrHSM_TotalCPU_Simulation"
 *   0x1420818e0 "PrHSM_TotalPPU0_Simulation"
 *   0x142081900 "PrHSM_TotalPPU1_Simulation"
 *   0x142081920 "PrHSM_TotalPPU2_Simulation"
 *   0x142081940 "PrHSM_TotalPPU3_Simulation"
 * interface:
 *   signature: i64@rax sub_141814500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_141814500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141814500_34 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141814500_33 * */
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[24];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[24];
    uint64_t f0x138_64; /* pointer */
    uint8_t _pad_0x140[24];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814500_0) == 352, "");

struct s_141814500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814500_32) == 28, "");

struct s_141814500_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814500_33) == 72, "");

struct s_141814500_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814500_34) == 18, "");

// 0x141814500 sub_141814500 (661 bytes)
// likely: the result (heuristic)
struct s_141814500_0 *sub_141814500(struct s_141814500_0 *a1)
{
    struct s_141814500_32 *v1;
    uint64_t v2;
    struct s_141814500_34 *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1417d6720(a1);
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0x42c80000;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0x42c80000;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0x42c80000;
    v1 = (void *)a1 + 248;
    v2 = 4;
    do {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0x42c80000;
        v1 = (void *)v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_14180df00((void *)a1 + 376, a1);
    class_14209ad88__ctor((struct class_14209ad88 *)((uint64_t)a1 + 584), a1);
    sub_1417d8050(a1, 11);
    *(ptr_u *)a1->f0x40_64 = "PrHSM_OnSimulate";
    v3 = (struct s_141814500_34 *)a1->f0x0_64;
    v3->f0x0_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 8) = "PrHSM_EndSimulate";
    v4 = (struct s_141814500_34 *)a1->f0x0_64;
    v4->f0x2_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 16) = "PrHSM_ReleaseActor";
    v5 = (struct s_141814500_34 *)a1->f0x0_64;
    v5->f0x4_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 24) = "PrHSM_ReleaseShape";
    v6 = (struct s_141814500_34 *)a1->f0x0_64;
    v6->f0x6_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 32) = "PrHSM_updateAABBs";
    v7 = (struct s_141814500_34 *)a1->f0x0_64;
    v7->f0x8_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 40) = "PrHSM_onReleaseHardwareObj";
    v8 = (struct s_141814500_34 *)a1->f0x0_64;
    v8->f0xa_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 48) = "PrHSM_onEnterBounds";
    v9 = (struct s_141814500_34 *)a1->f0x0_64;
    v9->f0xc_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 56) = "PrHSM_onLeaveBounds";
    v10 = (struct s_141814500_34 *)a1->f0x0_64;
    v10->f0xe_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(a1->f0x40_64 + 64) = "PrHSM_zonerSync";
    v11 = (struct s_141814500_34 *)a1->f0x0_64;
    v11->f0x10_16 = (uint16_t)sub_1417c0630();
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xb8_64 = (uint64_t)"PrHSM_TotalClientTime";
    a1->f0xd8_64 = (uint64_t)"PrHSM_TotalSimulationTime";
    a1->f0x98_64 = (uint64_t)"PrHSM_TotalCPU_Simulation";
    a1->f0xf8_64 = (uint64_t)"PrHSM_TotalPPU0_Simulation";
    a1->f0x118_64 = (uint64_t)"PrHSM_TotalPPU1_Simulation";
    a1->f0x138_64 = (uint64_t)"PrHSM_TotalPPU2_Simulation";
    a1->f0x158_64 = (uint64_t)"PrHSM_TotalPPU3_Simulation";
    return a1;
}
