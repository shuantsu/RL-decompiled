/* class_141d8c7c8::vf9 @ 0x140c225f0
 * name: class_141d8c7c8::vf9 (vtable); C name class_141d8c7c8__vf9
 * 22 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8c7c8 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i32@rax class_141d8c7c8__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x78_32 */

// 0x140c225f0 class_141d8c7c8__vf9 (22 bytes)
// likely: the result (heuristic)
int32_t class_141d8c7c8__vf9(struct class_141d8c7c8 *this, void *a2)
{
    uint32_t v1;

    v1 = this->f0x40_32;
    *(uint32_u *)a2 = v1;
    if (this->f0x78_32 != 0 || v1 != 0) {
        return 1;
    }
    return v1;
}
