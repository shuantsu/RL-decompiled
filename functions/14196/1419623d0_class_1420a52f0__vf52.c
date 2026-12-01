/* class_1420a52f0::vf52 @ 0x1419623d0
 * name: class_1420a52f0::vf52 (vtable); C name class_1420a52f0__vf52
 * 27 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 52, overrides _purecall) [likely]
 * vtable slots:
 *   slot 52 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf52(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x360_8 */

struct s_1419623d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8648];
    uint32_t f0x21c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419623d0_32) == 8652, "");

// 0x1419623d0 class_1420a52f0__vf52 (27 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__vf52(struct class_1420a52f0 *this)
{
    uint64_t v1;

    if (this->f0x360_8 == 0) {
        v1 = this->f0x8_64 + 8648;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    this->f0x360_8 = 1;
    return;
}
