/* class_141d42218::vf172 @ 0x140b0d610
 * name: class_141d42218::vf172 (vtable); C name class_141d42218__vf172
 * 104 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0d663 sub_140b42110
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42218 (slot 172, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 172 of 0x141d42218 vtable_141d42218 [code]
 *   slot 172 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 172 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf172(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_32, f0x308_32, f0x328_64, f0x330_32 */

struct s_140b42110_0; /* likely: accessed elsewhere (types.h) */

// 0x140b0d610 class_141d42218__vf172 (104 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf172(struct class_141d42218 *this, struct s_140b42110_0 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x308_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x330_32) {
        if (v1 != -1 || (int32_t)this->f0x330_32 < 1) {
            shadow_0 = shadow_0 & 0xffffc000;
            v2 = (uint64_t)&shadow_0;
        } else {
            v2 = this->f0x328_64;
        }
    } else {
        v2 = this->f0x328_64 + ((int64_t)v1 << 2);
    }
    sub_140b42110(a2, v2);
    this->f0x2d0_32 = this->f0x2d0_32 & 0xfff7ffff;
    return;
}
