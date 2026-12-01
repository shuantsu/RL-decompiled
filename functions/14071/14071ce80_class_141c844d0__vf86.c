/* class_141c844d0::vf86 @ 0x14071ce80
 * name: class_141c844d0::vf86 (vtable); C name class_141c844d0__vf86
 * 328 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071cedd sub_1406fc160
 *   0x14071cef1 sub_14071a820
 *   0x14071cf31 sub_1407143e0
 *   0x14071cf58 sub_1402d3fe0
 *   0x14071cf6a sub_1402d3fe0
 *   0x14071cf7f sub_140324820
 *   0x14071cf98 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c844d0 (slot 86, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 86 of 0x141c844d0 vtable_141c844d0 [code]
 * interface:
 *   signature: i32@rax class_141c844d0__vf86(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c844d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

// 0x14071ce80 class_141c844d0__vf86 (328 bytes)
// likely: the result (heuristic)
int32_t class_141c844d0__vf86(struct class_141c844d0 *this, int32_t a2, float a3, uint32_t a4)
{
    void *v1, *v4, *v6;
    int32_t v2;
    uint32_t v3;
    int64_t v5;
    uint64_t v7, v8, v9;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a2 < 0) {
        return a2;
    }
    if (a2 >= (int32_t)this->f0xe0_32) {
        return a2;
    }
    v1 = (void *)(this->f0xd8_64 + (int64_t)a2 * 40);
    if (a4 != 0) {
        sub_1406fc160(&local_48, v1);
        sub_14071a820((void *)this + 216, (uint32_t)a2, 1, 1);
        local_48 = as_u32(a3);
        v2 = this->f0xe0_32;
        if (v2 < 1) {
            v3 = 0;
        } else {
            v4 = (void *)this->f0xd8_64;
            v3 = 0;
            v5 = 0;
            while (a3 > *(float_u *)v4) {
                v3 = v3 + 1;
                v5 = v5 + 1;
                if (v5 >= v2) break;
                v4 = v4 + 40;
            }
        }
        sub_1407143e0((void *)this + 216, v3, 1);
        v6 = (void *)this->f0xd8_64;
        v7 = (int64_t)(int32_t)v3 * 40;
        *(uint32_u *)(v6 + v7) = local_48;
        sub_1402d3fe0(v6 + 8 + v7, &local_40);
        sub_1402d3fe0(v6 + 24 + v7, &local_30);
        local_28 = 0;
        v8 = local_30;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_30 = 0;
        }
        local_38 = 0;
        v9 = local_40;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        return v3;
    }
    *(float_u *)v1 = a3;
    return a2;
}
