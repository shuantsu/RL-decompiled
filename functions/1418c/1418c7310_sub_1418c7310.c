/* sub_1418c7310 @ 0x1418c7310
 * 118 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7344 sub_14177bcf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7310_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7310_0) == 73, "");

// 0x1418c7310 sub_1418c7310 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7310(struct s_1418c7310_0 *a1)
{
    uint32_t v1;

    if (a1->f0x34_32 != 0) {
        a1->f0x34_32 = 0;
    }
    v1 = a1->f0x34_32;
    a1->f0x0_32 = 0;
    if (v1 == a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 1);
    }
    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = 0;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x4_32 = v1;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x48_8 = 0;
    return;
}
