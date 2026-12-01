/* sub_14071dac0 @ 0x14071dac0
 * 80 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071daea sub_140324c10
 *   0x14071db05 sub_140565840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c86f60 slot 102, class_141ec1c30 slot 102
 * vtable slots:
 *   slot 102 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 102 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: void sub_14071dac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071dac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071dac0_0) == 216, "");

// 0x14071dac0 sub_14071dac0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_14071dac0(struct s_14071dac0_0 *a1)
{
    uint64_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0xd0_32 = 0;
    if (a1->f0xd4_32 != 0) {
        a1->f0xd4_32 = 0;
        v1 = a1->f0xc8_64;
        if (v1 != 0) {
            a1->f0xc8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    shadow_0 = 0x3f800000;
    sub_140565840((void *)a1 + 200, 0.0, &shadow_0);
    return;
}
