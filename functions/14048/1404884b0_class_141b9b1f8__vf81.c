/* class_141b9b1f8::vf81 @ 0x1404884b0
 * name: class_141b9b1f8::vf81 (vtable); C name class_141b9b1f8__vf81
 * 238 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404884f6 sub_14047a860
 *   0x140488507 (indirect)
 *   0x140488514 sub_14048dec0
 *   0x14048851e sub_14048de70
 *   0x14048852f sub_140488000
 *   0x14048853b sub_140487400
 *   0x14048854b sub_14094bd50
 *   0x140488565 sub_14048df10
 *   0x14048856c sub_14048df60
 *   0x140488583 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf81(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8, f0x210_64 */

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

// 0x1404884b0 class_141b9b1f8__vf81 (238 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf81(struct class_141b9b1f8 *this, uint128_t a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_28;
    uint64_t local_20;

    if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1423b8e00 != 0 || (this->f0xe0_8 & 1) != 0) {
        return;
    }
    sub_14047a860(&local_28);
    if ((uint32_t)this->vt->vf79(this, &local_28) /* likely */ != 0) {
        v1 = sub_14048dec0(this);
        v2 = sub_14048de70(this);
        if ((uint32_t)sub_140488000((void *)this + 176, (uint32_t)v2, (uint32_t)v1) != 0) {
            if ((uint32_t)sub_140487400(this) != 0) {
                this->f0x210_64 = sub_14094bd50(*(uint64_u *)&g_1424ffc98);
                if (!(as_f32((uint32_t)a2) > 0.0f)) {
                    sub_14048df60(this);
                } else {
                    sub_14048df10(this, a2);
                }
            }
        }
    }
    local_20 = 0;
    v3 = local_28;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
