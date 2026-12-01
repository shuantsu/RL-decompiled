/* sub_14031cc30 @ 0x14031cc30
 * 108 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031cc43 (indirect)
 *   0x14031cc53 (indirect)
 *   0x14031cc6b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e4b820 slot 0, class_141e4b8f0 slot 0, class_141e4b9c8 slot 0
 * vtable slots:
 *   slot 0 of 0x141e4b8c8 vtable_141e4b8c8 [code]
 *   slot 0 of 0x141e4b9a0 vtable_141e4b9a0 [code]
 *   slot 0 of 0x141e4ba70 vtable_141e4ba70 [code]
 * interface:
 *   signature: i32@rax sub_14031cc30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140dde830 at 0x140ddf376, through class_141e4b8f0::vf0_off8
 */
struct s_14031cc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031cc30_0) == 172, "");

// 0x14031cc30 sub_14031cc30 (108 bytes)
// likely: the result (heuristic)
int32_t sub_14031cc30(struct s_14031cc30_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)&g_1424f2850;
    a1->f0x18_64 = VCALL(v1, 0)(v1) /* likely */;
    v2 = *(ptr_u *)&g_1424f2850;
    a1->f0xa0_64 = VCALL(v2, 0)(v2) /* likely */;
    v3 = *(ptr_u *)&g_1424f2850;
    a1->f0x80_64 = VCALL(v3, 1)(v3, 0, 0) /* likely */;
    a1->f0x90_64 = 1;
    a1->f0xa8_32 = 0;
    a1->f0x8c_32 = a1->f0x8c_32 + 1;
    return 1;
}
