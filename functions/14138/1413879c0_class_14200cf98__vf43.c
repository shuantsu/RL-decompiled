/* class_14200cf98::vf43 @ 0x1413879c0
 * name: class_14200cf98::vf43 (vtable); C name class_14200cf98__vf43
 * 73 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413879e4 sub_1413783b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i8@rax class_14200cf98__vf43(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4340_32 */

// 0x1413879c0 class_14200cf98__vf43 (73 bytes)
// likely: the result (heuristic)
int8_t class_14200cf98__vf43(struct class_14200cf98 *this, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x4340_32;
    if (((uint8_t)(v1 >> 10) & 1) != 0) {
        v2 = v1 >> 10;
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_1413783b0((void *)this + 0x43a0);
        if ((uint8_t)v3 != 0) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
    }
    if (a2 != 0) {
        this->f0x4340_32 = this->f0x4340_32 & 0xfffffbff;
    }
    return v3;
}
