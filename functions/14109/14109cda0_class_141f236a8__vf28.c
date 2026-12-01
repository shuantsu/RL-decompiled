/* class_141f236a8::vf28 @ 0x14109cda0
 * name: class_141f236a8::vf28 (vtable); C name class_141f236a8__vf28
 * 159 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109cdc5 sub_1410976e0
 *   0x14109cdf4 sub_141097aa0
 *   0x14109ce09 sub_1410976e0
 * tail calls:
 *   sub_14109cca0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f236a8 (slot 28, overrides sub_14028ee00) [likely]
 * vtable slots:
 *   slot 28 of 0x141f236a8 vtable_141f236a8 [code]
 * interface:
 *   signature: i32@rax class_141f236a8__vf28(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14109cda0 class_141f236a8__vf28 (159 bytes)
// likely: the result (heuristic)
int32_t class_141f236a8__vf28(struct class_141f236a8 *this, void *a2, uint8_t a3)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v4;

    v1 = sub_1410976e0(this->f0x98_64);
    v2 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v1 * *(float_u *)a2);
    if (a3 == 0) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_141097aa0(this->f0x98_64, (uint32_t)v2);
        *(float_u *)a2 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) / (float)(int64_t)(uint64_t)(uint32_t)sub_1410976e0(this->f0x98_64);
        v3 = v4;
    }
    return sub_14109cca0(this, v3);
}
