/* class_141d2e9e0::vf14 @ 0x140ab4f60
 * name: class_141d2e9e0::vf14 (vtable); C name class_141d2e9e0__vf14
 * 140 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab4f69 class_141d30380::vf14
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e9e0 (slot 14, overrides class_141d30380::vf14) [likely]
 * vtable slots:
 *   slot 14 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf14(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1e0_64, f0x1f0_64, f0x200_64, f0x210_64, f0x220_64, f0x230_64, f0x240_64 */

// 0x140ab4f60 class_141d2e9e0__vf14 (140 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf14(struct class_141d2e9e0 *this, int32_t a2, uint64_t a3)
{
    uint64_t v1;

    class_141d30380__vf14((struct class_141d30380 *)this, (uint32_t)a2, a3);
    v1 = (int64_t)(int32_t)this->f0x18_32 << 3;
    this->f0x1b0_64 = *(uint64_u *)(v1 + this->f0x1f0_64);
    this->f0x1b8_64 = *(uint64_u *)(v1 + this->f0x200_64);
    this->f0x1c0_64 = *(uint64_u *)(v1 + this->f0x210_64);
    this->f0x1c8_64 = *(uint64_u *)(v1 + this->f0x220_64);
    this->f0x1d0_64 = *(uint64_u *)(v1 + this->f0x230_64);
    this->f0x1e0_64 = *(uint64_u *)(v1 + this->f0x240_64);
    return;
}
