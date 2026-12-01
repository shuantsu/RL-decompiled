/* class_141e35ec8::vf86 @ 0x140da4ab0
 * name: class_141e35ec8::vf86 (vtable); C name class_141e35ec8__vf86
 * 249 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da4b0e sub_14071a960
 *   0x140da4b54 sub_140d9f1a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e35ec8 (slot 86, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 86 of 0x141e35ec8 vtable_141e35ec8 [code]
 * interface:
 *   signature: i32@rax class_141e35ec8__vf86(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35ec8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x140da4ab0 class_141e35ec8__vf86 (249 bytes)
// likely: the result (heuristic)
int32_t class_141e35ec8__vf86(struct class_141e35ec8 *this, int32_t a2, float a3, uint32_t a4)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;
    void *v4;
    int64_t v5;
    uint8_t local_28[16];

    if (a2 < 0) {
        return a2;
    }
    if (a2 >= (int32_t)this->f0xd0_32) {
        return a2;
    }
    v1 = ((int64_t)a2 << 4) + this->f0xc8_64;
    if (a4 == 0) {
        *(float_u *)v1 = a3;
        return a2;
    }
    *(uint128_u *)local_28 = *(uint128_u *)v1;
    sub_14071a960((void *)this + 200, (uint32_t)a2, 1, 1);
    v2 = this->f0xd0_32;
    *(float_u *)local_28 = a3;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0xc8_64;
        v3 = 0;
        v5 = 0;
        while (a3 > *(float_u *)v4) {
            v3 = v3 + 1;
            v5 = v5 + 1;
            if (v5 >= v2) break;
            v4 = v4 + 16;
        }
    }
    sub_140d9f1a0((void *)this + 200, v3, 1);
    *(uint128_u *)(this->f0xc8_64 + ((int64_t)(int32_t)v3 << 4)) = *(uint128_u *)local_28;
    return v3;
}
