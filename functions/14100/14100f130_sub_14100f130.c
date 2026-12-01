/* sub_14100f130 @ 0x14100f130
 * 76 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100f174 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14100f130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[488];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f130_0) == 497, "");

struct s_14100f130_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f130_1) == 20, "");

// 0x14100f130 sub_14100f130 (76 bytes)
// likely: that there is no result (heuristic)
void sub_14100f130(struct s_14100f130_0 *a1, struct s_14100f130_1 *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    void *v4;
    uint32_t local_18;
    uint8_t local_14;
    uint8_t local_13;
    uint32_t local_10;

    if ((a1->f0x1f0_8 & 0x40) == 0) {
        v1 = a2->f0x10_32;
        v2 = a2->f0xc_32;
        v3 = a2->f0x0_32;
        local_13 = a2->f0x8_8;
        local_10 = a2->f0x4_32;
        v4 = (void *)a1->f0x0_64;
        local_18 = 0;
        local_14 = 1;
        VTCALL(v4, 3)(a1, &local_18, v3, v2, v1) /* likely */;
    }
    return;
}
