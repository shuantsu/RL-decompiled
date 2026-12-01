/* sub_14048f580 @ 0x14048f580
 * 134 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f5a7 sub_140324820
 *   0x14048f5c5 sub_140324820
 *   0x14048f5d5 sub_1402e24c0
 *   0x14048f5e6 sub_140324820
 * tail calls:
 *   sub_14032be90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14048f580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048f580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[84];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f580_0) == 192, "");

// 0x14048f580 sub_14048f580 (134 bytes)
// likely: that there is no result (heuristic)
void sub_14048f580(struct s_14048f580_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0xb8_64 = 0;
    v1 = a1->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0xa8_32 = 0;
    v2 = a1->f0xa0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xa0_64 = 0;
    }
    sub_1402e24c0((void *)a1 + 96);
    a1->f0x48_32 = 0;
    v3 = a1->f0x40_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_14032be90(a1); return;
}
