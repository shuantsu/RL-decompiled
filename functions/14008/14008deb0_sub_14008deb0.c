/* sub_14008deb0 @ 0x14008deb0
 * 185 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008df70, unwind sub_14008e040
 * calls:
 *   0x14008dedb sub_1400c5e60
 *   0x14008df1a sub_1400d6db0
 *   0x14008df52 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008deb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008deb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008deb0_0) == 200, "");

// 0x14008deb0 sub_14008deb0 (185 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_14008deb0_0 *sub_14008deb0(struct s_14008deb0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    uint64_t local_48;
    uint64_t local_38;

    v1 = a5;
    local_38 = 0xfffffffffffffffe;
    sub_1400c5e60(a1, 0);
    a1->f0x0_64 = 0x141fff410;
    *(uint64_u *)((void *)a1 + 8) = 0x141fff5a0;
    a1->f0x30_64 = a2;
    a1->f0x38_64 = a3;
    a1->f0x40_64 = v1;
    v2 = (void *)a1 + 72;
    local_48 = (uint64_t)v2;
    sub_1400d6db0(v2, 0);
    a1->f0xa0_64 = 0xffffffffffffffff;
    a1->f0xc0_64 = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    a1->f0xb8_8 = 0;
    VCALL(a1, 43)(a1, a4) /* likely */;
    return a1;
}
