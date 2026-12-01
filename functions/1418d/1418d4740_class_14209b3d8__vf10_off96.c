/* class_14209b3d8::vf10_off96 @ 0x1418d4740
 * name: class_14209b3d8::vf10_off96 (vtable); C name class_14209b3d8__vf10_off96
 * 143 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d475d (indirect)
 *   0x1418d4781 sub_1417a7750
 *   0x1418d4793 sub_1418d7210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b3d8 (slot 10 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 10 of 0x14209b408 vtable_14209b408 [code]
 * interface:
 *   signature: void class_14209b3d8__vf10_off96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d4740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4740_0) == 16, "");

struct s_1418d4740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4740_1) == 92, "");

struct s_1418d4740_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4740_32) == 12, "");

struct s_1418d4740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4740_33) == 48, "");

// 0x1418d4740 class_14209b3d8__vf10_off96 (143 bytes)
// likely: that there is no result (heuristic)
void class_14209b3d8__vf10_off96(struct s_1418d4740_0 *a1, struct s_1418d4740_1 *a2)
{
    struct s_1418d4740_32 *v1;
    void *v2;
    struct s_1418d4740_33 *v3;
    uint8_t local_48[12];
    uint8_t local_3c[52];

    v1 = (struct s_1418d4740_32 *)VCALL(a1, 9)(a1, local_48) /* likely */;
    v2 = (void *)a1 - 96;
    a2->f0x50_32 = v1->f0x0_32;
    a2->f0x54_32 = v1->f0x4_32;
    a2->f0x58_32 = v1->f0x8_32;
    a2->f0x40_64 = a1->f0x8_64;
    a2->f0x48_64 = sub_1417a7750(v2);
    v3 = (struct s_1418d4740_33 *)sub_1418d7210(v2, local_3c);
    *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)v3;
    *(uint128_u *)((void *)a2 + 28) = *(uint128_u *)((void *)v3 + 16);
    a2->f0x2c_32 = v3->f0x20_32;
    a2->f0x30_32 = v3->f0x24_32;
    a2->f0x34_32 = v3->f0x28_32;
    a2->f0x38_32 = v3->f0x2c_32;
    return;
}
