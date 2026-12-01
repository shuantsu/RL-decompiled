/* sub_14081d5d0 @ 0x14081d5d0
 * 119 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081d5f2 sub_140324820
 *   0x14081d611 sub_140324820
 *   0x14081d630 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14081d5d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081d5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[144];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081d5d0_0) == 400, "");

// 0x14081d5d0 sub_14081d5d0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_14081d5d0(struct s_14081d5d0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x188_64 = 0;
    v1 = a1->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x180_64 = 0;
    }
    a1->f0xe8_64 = 0;
    v2 = a1->f0xe0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xe0_64 = 0;
    }
    a1->f0xd8_64 = 0;
    v3 = a1->f0xd0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0xd0_64 = 0;
    }
    return;
}
