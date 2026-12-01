/* class_141c83ac8::vf86 @ 0x14071cb40
 * name: class_141c83ac8::vf86 (vtable); C name class_141c83ac8__vf86
 * 245 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071cb9b sub_14071a620
 *   0x14071cbe2 sub_140714320
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83ac8 (slot 86, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 86 of 0x141c83ac8 vtable_141c83ac8 [code]
 * interface:
 *   signature: i32@rax class_141c83ac8__vf86(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83ac8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x14071cb40 class_141c83ac8__vf86 (245 bytes)
// likely: the result (heuristic)
int32_t class_141c83ac8__vf86(struct class_141c83ac8 *this, int32_t a2, float a3, uint32_t a4)
{
    void *v1, *v5;
    uint64_t v2;
    int32_t v3;
    uint32_t v4;
    int64_t v6;
    uint8_t local_28[8];

    if (a2 < 0) {
        return a2;
    }
    if (a2 >= (int32_t)this->f0xd0_32) {
        return a2;
    }
    v1 = (void *)this->f0xc8_64;
    v2 = a2;
    if (a4 == 0) {
        *(float_u *)(v1 + (v2 << 3)) = a3;
        return a2;
    }
    *(uint64_u *)local_28 = *(uint64_u *)(v1 + (v2 << 3));
    sub_14071a620((void *)this + 200, (uint32_t)a2, 1, 1);
    v3 = this->f0xd0_32;
    *(float_u *)local_28 = a3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (void *)this->f0xc8_64;
        v4 = 0;
        v6 = 0;
        while (a3 > *(float_u *)v5) {
            v4 = v4 + 1;
            v6 = v6 + 1;
            if (v6 >= v3) break;
            v5 = v5 + 8;
        }
    }
    sub_140714320((void *)this + 200, v4, 1);
    *(uint64_u *)(this->f0xc8_64 + ((int64_t)(int32_t)v4 << 3)) = *(uint64_u *)local_28;
    return v4;
}
