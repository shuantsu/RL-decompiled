/* class_14200f4f8::vf3 @ 0x1413adee0
 * name: class_14200f4f8::vf3 (vtable); C name class_14200f4f8__vf3
 * 80 bytes, 8 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 * class: class_14200f4f8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14200f4f8 vtable_14200f4f8 [code]
 * interface:
 *   signature: void class_14200f4f8__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f4f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x18_8 */

// 0x1413adee0 class_14200f4f8__vf3 (80 bytes)
// likely: that there is no result (heuristic)
void class_14200f4f8__vf3(struct class_14200f4f8 *this)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    if (this->f0x10_8 != 0) {
        return;
    }
    v1 = this->f0x18_8;
    if ((v1 & 2) != 0) {
        this->f0x10_8 = 1;
        return;
    }
    if ((v1 & 1) == 0) {
        *(uint64_u *)&local_18[8] = 5;
        v2 = (uint64_t)"false";
    } else {
        *(uint64_u *)&local_18[8] = 4;
        v2 = (uint64_t)"true";
    }
    *(uint64_u *)local_18 = v2;
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)local_18;
    this->f0x10_8 = 1;
    return;
}
