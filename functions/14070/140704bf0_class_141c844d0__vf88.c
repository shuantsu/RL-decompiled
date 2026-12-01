/* class_141c844d0::vf88 @ 0x140704bf0
 * name: class_141c844d0::vf88 (vtable); C name class_141c844d0__vf88
 * 307 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140704c40 sub_1406fc160
 *   0x140704c89 sub_1407143e0
 *   0x140704cb4 sub_1402d3fe0
 *   0x140704cc6 sub_1402d3fe0
 *   0x140704cdb sub_140324820
 *   0x140704cf4 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c844d0 (slot 88, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 88 of 0x141c844d0 vtable_141c844d0 [code]
 * interface:
 *   signature: i32@rax class_141c844d0__vf88(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c844d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

// 0x140704bf0 class_141c844d0__vf88 (307 bytes)
// likely: the result (heuristic)
int32_t class_141c844d0__vf88(struct class_141c844d0 *this, int32_t a2, float a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v5;
    int64_t v4;
    uint64_t v6, v7, v8;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a2 < 0) {
        return 0xffffffff;
    }
    if (a2 >= (int32_t)this->f0xe0_32) {
        return 0xffffffff;
    }
    sub_1406fc160(&local_48, this->f0xd8_64 + (int64_t)a2 * 40);
    local_48 = as_u32(a3);
    v1 = this->f0xe0_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0xd8_64;
        v2 = 0;
        v4 = 0;
        while (a3 > *(float_u *)v3) {
            v2 = v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 40;
        }
    }
    sub_1407143e0((void *)this + 216, v2, 1);
    v5 = (void *)this->f0xd8_64;
    v6 = (int64_t)(int32_t)v2 * 40;
    *(uint32_u *)(v5 + v6) = local_48;
    sub_1402d3fe0(v5 + 8 + v6, &local_40);
    sub_1402d3fe0(v5 + 24 + v6, &local_30);
    local_28 = 0;
    v7 = local_30;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_30 = 0;
    }
    local_38 = 0;
    v8 = local_40;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return v2;
}
