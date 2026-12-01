/* class_14200c598::vf14 @ 0x14137fb60
 * name: class_14200c598::vf14 (vtable); C name class_14200c598__vf14
 * 39 bytes, 7 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200c598 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x14200c598 vtable_14200c598 [code]
 * interface:
 *   signature: i32@rax class_14200c598__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c598; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32 */

// 0x14137fb60 class_14200c598__vf14 (39 bytes)
// likely: the result (heuristic)
int32_t class_14200c598__vf14(struct class_14200c598 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 == 0) {
        this->f0x24_32 = a2;
        return a2;
    }
    if (a3 == 1) {
        this->f0x24_32 = this->f0x24_32 + a2;
    } else if (a3 == 2) {
        v1 = this->f0x20_32 - a2;
        this->f0x24_32 = v1;
        return v1;
    }
    return this->f0x24_32;
}
