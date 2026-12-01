/* class_141c468e8::vf78 @ 0x14061f180
 * name: class_141c468e8::vf78 (vtable); C name class_141c468e8__vf78
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c468e8 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c468e8 vtable_141c468e8 [code]
 * interface:
 *   signature: i32@rax class_141c468e8__vf78(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061f180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f180_1) == 64, "");

// 0x14061f180 class_141c468e8__vf78 (11 bytes)
// likely: the result (heuristic)
int32_t class_141c468e8__vf78(uint64_t a1, struct s_14061f180_1 *a2)
{
    a2->f0x38_64 = 1;
    return 0;
}
