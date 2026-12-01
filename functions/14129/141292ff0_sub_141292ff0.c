/* sub_141292ff0 @ 0x141292ff0
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141292ff7 __chkstk
 *   0x14129300a sub_141296190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141292ff0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141292ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[68];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141292ff0_0) == 200, "");

// 0x141292ff0 sub_141292ff0 (49 bytes)
// likely: the result (heuristic)
int32_t sub_141292ff0(struct s_141292ff0_0 *a1)
{
    __chkstk();
    a1->f0x78_32 = a1->f0x78_32 | 1;
    sub_141296190((void *)a1 + 8);
    a1->f0xc0_64 = a1->f0xc0_64 + 1;
    return 1;
}
