/* class_141e19ec0::vf6 @ 0x140d50a30
 * name: class_141e19ec0::vf6 (vtable); C name class_141e19ec0__vf6
 * 26 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e19ec0 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i64@rax class_141e19ec0__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x140d50a30 class_141e19ec0__vf6 (26 bytes)
// likely: the result (heuristic)
uint64_t class_141e19ec0__vf6(struct class_141e19ec0 *this, uint32_t a2)
{
    if (a2 == 0) {
        if (this->f0x8_32 == a2) {
            this->f0x8_32 = 0xffffffff;
            return 0;
        }
    }
    return 0x80004005;
}
