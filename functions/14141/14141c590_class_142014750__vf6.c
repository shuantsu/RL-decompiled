/* class_142014750::vf6 @ 0x14141c590
 * name: class_142014750::vf6 (vtable); C name class_142014750__vf6
 * 125 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c5e7 sub_1413c5b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014750 (slot 6, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 6 of 0x142014750 vtable_142014750 [code]
 *   slot 6 of 0x1420147b8 vtable_1420147b8 [code]
 *   slot 6 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: i32@rax class_142014750__vf6(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x52_16 */

// 0x14141c590 class_142014750__vf6 (125 bytes)
// likely: the result (heuristic)
int32_t class_142014750__vf6(struct class_142014750 *this, uint64_t a2)
{
    uint64_t v1, v2;
    bool v3;
    uint16_t v4;

    v1 = this->f0x28_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = sub_1413c5b40((*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 64, 2) == 0;
    if (v3) {
        v4 = a2;
    } else {
        v4 = (uint32_t)a2 | 0x80;
    }
    this->f0x52_16 = this->f0x52_16 & 0xff7f;
    this->f0x52_16 = this->f0x52_16 | v4;
    return 0xff7f;
}
