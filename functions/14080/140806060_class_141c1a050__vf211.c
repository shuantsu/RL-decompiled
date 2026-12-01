/* class_141c1a050::vf211 @ 0x140806060
 * name: class_141c1a050::vf211 (vtable); C name class_141c1a050__vf211
 * 26 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1a050 (slot 211, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 211 of 0x141c1a050 vtable_141c1a050 [code]
 * interface:
 *   signature: i32@rax class_141c1a050__vf211(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140806060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806060_1) == 256, "");

// 0x140806060 class_141c1a050__vf211 (26 bytes)
// likely: the result (heuristic)
int32_t class_141c1a050__vf211(uint64_t a1, struct s_140806060_1 *a2)
{
    if (a2 == NULL || (a2->f0xfc_32 & 0x200000) == 0) {
        return 0;
    }
    return 1;
}
