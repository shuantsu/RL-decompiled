/* class_141d31b20::vf81 @ 0x140ac6f00
 * name: class_141d31b20::vf81 (vtable); C name class_141d31b20__vf81
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d31b20 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141d31b20 vtable_141d31b20 [code]
 * interface:
 *   signature: i32@rax class_141d31b20__vf81(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac6f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6f00_1) == 64, "");

// 0x140ac6f00 class_141d31b20__vf81 (19 bytes)
// likely: the result (heuristic)
int32_t class_141d31b20__vf81(uint64_t a1, struct s_140ac6f00_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 8;
    } else {
        v1 = a2->f0x3c_32 != 0 ? (uint32_t)0 : 8;
    }
    return v1;
}
