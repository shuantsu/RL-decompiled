/* class_141f21c18::vf2_off896 @ 0x14108e000
 * name: class_141f21c18::vf2_off896 (vtable); C name class_141f21c18__vf2_off896
 * 127 bytes, 11 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e075 sub_14102a010
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141f21c18 (slot 2 of its table at +0x380, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141f21d48 vtable_141f21d48 [code]
 * interface:
 *   signature: void class_141f21c18__vf2_off896(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22230; /* likely: a class, its layout is in types.h */

// 0x14108e000 class_141f21c18__vf2_off896 (127 bytes)
// likely: that there is no result (heuristic)
void class_141f21c18__vf2_off896(struct class_141f22230 *this, uint32_t a2)
{
    uint64_t r8; // = r8 at entry
    float v1, v2;
    uint32_t v3, v5;
    void *v4;
    uint64_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if (a2 != -1) {
        v1 = (float)(int64_t)(uint64_t)a2 / *(float_u *)((void *)this - 220);
        if (!(v1 > 0.0f)) {
            v2 = -0.5f;
        } else {
            v2 = 0.5f;
        }
        v3 = f32_to_i32_trunc(v2 + v1);
        v4 = (void *)this - 8;
        if (v3 < *(uint32_u *)v4) {
            *(uint32_u *)v4 = v3;
        }
    }
    v5 = *(uint32_u *)((void *)this - 8);
    shadow_0 = 0;
    shadow_0_4 = 4;
    if (v5 == -1 || (*(uint8_t *)((void *)this + 60) & 1) != 0) {
        v6 = (r8 & 0xffffffffffffff00) | 1;
    } else {
        v6 = 0;
    }
    sub_14102a010((void *)this - 896, &shadow_0, v6);
    return;
}
