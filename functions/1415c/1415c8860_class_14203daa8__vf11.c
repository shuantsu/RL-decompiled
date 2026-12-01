/* class_14203daa8::vf11 @ 0x1415c8860
 * name: class_14203daa8::vf11 (vtable); C name class_14203daa8__vf11
 * 257 bytes, 22 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c888c sub_1416257c0
 *   0x1415c88cc sub_1416257c0
 *   0x1415c88fc sub_1416257c0
 *   0x1415c8914 sub_1416257c0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14203daa8 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203daa8 vtable_14203daa8 [code]
 * interface:
 *   signature: void class_14203daa8__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14203daa8; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x44_32, f0x48_64, f0x50_64 */

// 0x1415c8860 class_14203daa8__vf11 (257 bytes)
// likely: that there is no result (heuristic)
void class_14203daa8__vf11(struct class_14203daa8 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    double v1, v2, v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0(a3, shadow_1, &shadow_3) == 0) {
        return;
    }
    v1 = as_f64(shadow_3);
    if (f64_unordered(v1, 0.0) || f64_lessgreater(v1, 0.0)) {
        this->f0x50_f64 = v1;
    }
    if (a2 < 2) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 32, shadow_1, &shadow_3) == 0) {
        return;
    }
    v2 = as_f64(shadow_3);
    if (f64_unordered(v2, 0.0) || f64_lessgreater(v2, 0.0)) {
        this->f0x48_f64 = v2;
    }
    if (a2 < 3) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 64, shadow_1, &local_28) == 0) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 96, shadow_1, &local_20) == 0) {
        return;
    }
    v3 = as_f64(local_28);
    if (f64_unordered(v3, 0.0) || f64_lessgreater(v3, 0.0)) {
        v4 = as_f64(local_20);
        if (f64_unordered(v4, 0.0) || f64_lessgreater(v4, 0.0)) {
            this->f0x40_32 = v_fconvert64to32x2((uint128_t)as_u64(v3));
            this->f0x44_32 = v_fconvert64to32x2((uint128_t)as_u64(v4));
        }
    }
    return;
}
