/* class_141b9aef8::vf83 @ 0x14047ec50
 * name: class_141b9aef8::vf83 (vtable); C name class_141b9aef8__vf83
 * 269 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ec7f sub_14054d630
 *   0x14047ec8f (indirect)
 *   0x14047ecc7 sub_140324c10
 *   0x14047ecea memcpy (import)
 *   0x14047ecf9 sub_1403c4d50
 *   0x14047ed11 (indirect)
 *   0x14047ed23 sub_140324820
 *   0x14047ed3c sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b972b0 u"Value"
 * class: class_141b9aef8 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf83(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x14047ec50 class_141b9aef8__vf83 (269 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141b9aef8__vf83(struct class_141b9aef8 *this, uint32_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7;
    int32_t v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    if ((this->f0xe0_8 & 1) == 0) {
        return;
    }
    v1 = (void *)sub_14054d630();
    v2 = this->vt->vf78(this, a2) /* likely */;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 672);
    local_28 = 0;
    *(uint32_u *)local_20 = 6;
    *(uint32_u *)&local_20[4] = 6;
    v4 = sub_140324c10(0, 12, 8) /* likely */;
    local_28 = v4;
    v5 = *(uint32_u *)local_20;
    if (v5 != 0) {
        memcpy(v4, u"Value", (int64_t)v5 << 1) /* likely */;
    }
    ((fn_t)v3)(v1, sub_1403c4d50(v2 + 4, &local_18), &local_28, a3, 0) /* likely */;
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
