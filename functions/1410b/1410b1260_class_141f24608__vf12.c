/* class_141f24608::vf12 @ 0x1410b1260
 * name: class_141f24608::vf12 (vtable); C name class_141f24608__vf12
 * 122 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1287 sub_1410b18a0
 *   0x1410b12c1 sub_1410b2ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24608 (slot 12, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 12 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f24608__vf12(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32, f0x54_16, f0x60_32 */

// 0x1410b1260 class_141f24608__vf12 (122 bytes)
// likely: the result (heuristic)
int32_t class_141f24608__vf12(struct class_141f24608 *this, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 < this->f0x28_32) {
        shadow_1 = a2;
        sub_1410b18a0(this, &shadow_1);
        v1 = shadow_1;
        this->f0x2c_32 = v1;
        v2 = a2 - v1;
        v3 = 1;
    } else {
        v2 = 0;
        v3 = 2;
    }
    this->f0x2c_32 = this->f0x2c_32 + v2;
    sub_1410b2ec0((void *)this + 104, (uint16_t)v2, *(uint16_u *)((void *)this + (this->f0x54_16 == 1 ? (uint32_t)222 : 210)));
    this->f0x60_32 = 3;
    return v3;
}
