/* class_141b9aef8::vf84 @ 0x14047ded0
 * name: class_141b9aef8::vf84 (vtable); C name class_141b9aef8__vf84
 * 325 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047df00 sub_14054d630
 *   0x14047df10 (indirect)
 *   0x14047df3c sub_140398300
 *   0x14047df64 sub_140324c10
 *   0x14047df87 memcpy (import)
 *   0x14047df96 sub_1403c4d50
 *   0x14047dfb0 (indirect)
 *   0x14047dfc2 sub_140324820
 *   0x14047dfdb sub_140324820
 *   0x14047dff4 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b972c0 u"%.2f"
 *   0x141b972d0 u"Value"
 * class: class_141b9aef8 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf84(i64 a0@rcx, i32 a1@rdx (likely), f32 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x14047ded0 class_141b9aef8__vf84 (325 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141b9aef8__vf84(struct class_141b9aef8 *this, uint32_t a2, float a3)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    int32_t v5;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if ((this->f0xe0_8 & 1) == 0) {
        return;
    }
    v1 = (void *)sub_14054d630();
    v2 = this->vt->vf78(this, a2) /* likely */;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 672);
    sub_140398300(&local_28, u"%.2f", (double)a3) /* likely */;
    local_48 = 0;
    *(uint32_u *)local_40 = 6;
    *(uint32_u *)&local_40[4] = 6;
    v4 = sub_140324c10(0, 12, 8) /* likely */;
    local_48 = v4;
    v5 = *(uint32_u *)local_40;
    if (v5 != 0) {
        memcpy(v4, u"Value", (int64_t)v5 << 1) /* likely */;
    }
    ((fn_t)v3)(v1, sub_1403c4d50(v2 + 4, &local_38), &local_48, &local_28, 0) /* likely */;
    local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v7 = local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_48 = 0;
    }
    local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
