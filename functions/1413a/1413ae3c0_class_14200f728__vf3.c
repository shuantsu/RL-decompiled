/* class_14200f728::vf3 @ 0x1413ae3c0
 * name: class_14200f728::vf3 (vtable); C name class_14200f728__vf3
 * 106 bytes, 10 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ae3e5 sub_1413ad110
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f728 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14200f728 vtable_14200f728 [code]
 * interface:
 *   signature: void class_14200f728__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f728; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x20_64 */

// 0x1413ae3c0 class_14200f728__vf3 (106 bytes)
// likely: that there is no result (heuristic)
void class_14200f728__vf3(struct class_14200f728 *this)
{
    void *v1;
    int64_t v2;
    uint128_t v3, v5;
    uint64_t v4;

    if (this->f0x10_8 != 0) {
        return;
    }
    v1 = (void *)this + 40;
    v2 = sub_1413ad110((void *)this + 32, (void *)this + 24);
    if (v2 < 0) {
        v3 = *(uint128_u *)((void *)this + 56);
        *(uint128_u *)v1 = v3;
    } else {
        v4 = this->f0x20_64 + ((v2 * 5 + 4) << 3);
        if (v4 == 0) {
            v5 = *(uint128_u *)((void *)this + 56);
        } else {
            if ((uint64_t)this == 0xffffffffffffffd8) {
                this->f0x10_8 = 1;
                return;
            }
            v5 = *(uint128_u *)(v4 + 8);
        }
        *(uint128_u *)v1 = v5;
    }
    this->f0x10_8 = 1;
    return;
}
