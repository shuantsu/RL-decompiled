/* class_141f1bfa8::vf3 @ 0x141017fa0
 * name: class_141f1bfa8::vf3 (vtable); C name class_141f1bfa8__vf3
 * 237 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141017fcb sub_141017f60
 *   0x141017fd6 class_141f1bfa8::vf7
 *   0x141018000 sub_141017f60
 *   0x14101800b class_141f1bfa8::vf7
 *   0x14101803d sub_141017f60
 *   0x141018074 sub_141017f60
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141f1bfa8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1bfa8 vtable_141f1bfa8 [code]
 * interface:
 *   signature: i64@rax class_141f1bfa8__vf3(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1bf18::vf1 at 0x1410171cb, through class_141f1bf18::vf3 (vf3__purecall)
 */
struct class_141f1bfa8; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32 */

// 0x141017fa0 class_141f1bfa8__vf3 (237 bytes)
// likely: the result (heuristic)
uint64_t class_141f1bfa8__vf3(struct class_141f1bfa8 *this, uint32_t a2, float a3)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a2 - 10;
    if (v1 > 5) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_141017f60((double)a3, /*out rax*/ &v2);
        this->f0xfc_32 = v2;
        return (class_141f1bfa8__vf7(this) & 0xffffffffffffff00) | 1;
    case 1:
        this->f0x100_f32 = a3 * 0.01f;
        return (rax & 0xffffffffffffff00) | 1;
    case 2:
        sub_141017f60((double)a3, /*out rax*/ &v3);
        this->f0x108_32 = v3;
        return (class_141f1bfa8__vf7(this) & 0xffffffffffffff00) | 1;
    case 3:
        this->f0x104_f32 = a3 * 0.01f;
        return (rax & 0xffffffffffffff00) | 1;
    case 4:
        if (!(a3 >= 0.0f)) {
            this->f0xb4_32 = 0x7fffffff;
            return 0x7fffff01;
        }
        sub_141017f60((double)a3, /*out rax*/ &v4);
        v5 = (uint32_t)v4 + this->f0x108_32 + this->f0xfc_32;
        this->f0xb4_32 = v5;
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    case 5:
        sub_141017f60((double)a3, /*out rax*/ &v6);
        this->f0x10c_32 = v6;
        return (v6 & 0xffffffffffffff00) | 1;
    default:
        __unreachable();
    }
}
