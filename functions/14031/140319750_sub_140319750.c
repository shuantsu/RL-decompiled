/* sub_140319750 @ 0x140319750
 * 97 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031978e sub_1403224e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b55f70 slot 21, class_141b92ab8 slot 21
 * vtable slots:
 *   slot 21 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 21 of 0x141b92ab8 vtable_141b92ab8 [code]
 * interface:
 *   signature: void sub_140319750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140319750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319750_0) == 204, "");

// 0x140319750 sub_140319750 (97 bytes)
// likely: that there is no result (heuristic)
void sub_140319750(struct s_140319750_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0xb0_64;
    v2 = a1->f0xa0_64;
    if ((int64_t)(v1 - v2) >= 1) {
        v3 = a1->f0xc8_32;
        a1->f0xb8_32 = 1;
        sub_1403224e0(a1, v2, (uint32_t)v1 - (uint32_t)v2, v3, 0);
        a1->f0xb0_64 = a1->f0xa0_64;
        a1->f0xb8_32 = 0;
    }
    return;
}
