/* class_141f1c038::vf0 @ 0x141021820
 * name: class_141f1c038::vf0 (vtable); C name class_141f1c038__vf0
 * 153 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102189d sub_141020af0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c038 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1c038 vtable_141f1c038 [code]
 * interface:
 *   signature: void class_141f1c038__vf0(i64 a0@rcx, i64 a1@rdx (unused), f32 a2@xmm2, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_8, f0x29_8 */

struct s_141020af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141021820 class_141f1c038__vf0 (153 bytes)
// likely: that there is no result (heuristic)
void class_141f1c038__vf0(struct class_141f1c038 *this, uint64_t a2, float a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2;
    struct s_141020af0_0 *v3;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 == 0) {
        v1 = 0;
    } else {
        v1 = this->f0x28_8;
        this->f0x10_64 = 0;
    }
    this->f0x29_8 = 1;
    local_38 = this->f0x18_64;
    v2 = this->f0x20_32;
    shadow_3 = 0;
    local_28 = 0;
    local_10 = 0;
    v3 = (struct s_141020af0_0 *)this->f0x8_64;
    local_30 = v2;
    shadow_2 = as_u32(a3);
    local_20 = 255;
    local_18 = 255;
    sub_141020af0(v3, &local_38, &shadow_2, &shadow_3, 0, 0, v1);
    if (v1 == 0) {
        this->f0x29_8 = v1;
    }
    return;
}
