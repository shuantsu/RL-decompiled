/* class_141c83ac8::vf88 @ 0x140704930
 * name: class_141c83ac8::vf88 (vtable); C name class_141c83ac8__vf88
 * 284 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407049b3 sub_1402d7bd0
 *   0x1407049db sub_140324c10
 *   0x140704a08 memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83ac8 (slot 88, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 88 of 0x141c83ac8 vtable_141c83ac8 [code]
 * interface:
 *   signature: i32@rax class_141c83ac8__vf88(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83ac8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32 */

// 0x140704930 class_141c83ac8__vf88 (284 bytes)
// likely: the result (heuristic)
int32_t class_141c83ac8__vf88(struct class_141c83ac8 *this, int32_t a2, float a3)
{
    int32_t v1, v6, v7;
    void *v2;
    uint64_t v3, v8, v9, v10, v11, v12;
    int64_t v4;
    uint32_t v5;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a2 < 0) {
        return 0xffffffff;
    }
    v1 = this->f0xd0_32;
    if (a2 >= v1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0xc8_64;
    *(uint64_u *)shadow_3 = *(uint64_u *)(v2 + ((int64_t)a2 << 3));
    *(float_u *)shadow_3 = a3;
    if (v1 < 1) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        while (a3 > *(float_u *)v2) {
            v3 = (uint32_t)v3 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v2 = v2 + 8;
        }
    }
    v5 = this->f0xd0_32;
    v6 = this->f0xd4_32;
    v7 = v5 + 1;
    this->f0xd0_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        this->f0xd4_32 = v8;
        v9 = this->f0xc8_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            this->f0xc8_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    v10 = this->f0xc8_64;
    v11 = (int32_t)(v3 + 1);
    v12 = (int64_t)(int32_t)v3 << 3;
    memmove(v10 + (v11 << 3), v10 + v12, (int64_t)(int32_t)(v5 - (uint32_t)v3) << 3, v11) /* likely */;
    *(uint64_u *)(this->f0xc8_64 + v12) = 0;
    *(uint64_u *)(this->f0xc8_64 + v12) = *(uint64_u *)shadow_3;
    return v3;
}
