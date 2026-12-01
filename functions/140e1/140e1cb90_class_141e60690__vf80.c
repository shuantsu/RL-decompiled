/* class_141e60690::vf80 @ 0x140e1cb90
 * name: class_141e60690::vf80 (vtable); C name class_141e60690__vf80
 * 340 bytes, 21 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1cb99 class_141b84018::vf80
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e60690 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e60690 vtable_141e60690 [code]
 * interface:
 *   signature: void class_141e60690__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e60690; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_32, f0xd4_32, f0xd8_32 */

// 0x140e1cb90 class_141e60690__vf80 (340 bytes)
// likely: that there is no result (heuristic)
void class_141e60690__vf80(struct class_141e60690 *this)
{
    int32_t v1, v7, v9, v11, v17, v19, v21, v26, v28;
    uint64_t v2, v3, v4, v6, v12, v14, v15, v16, v22, v24, v25;
    void *v5, *v13, *v23;
    float v8, v10, v18, v20, v27, v29;

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = this->f0xa8_32;
    this->f0xd4_32 = 0;
    this->f0xd8_32 = 0;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            v4 = v2 + this->f0xa0_64;
            v5 = (void *)(v4 + 16);
            if (*(int32_u *)v5 < 1) goto continue_b5;
            v6 = 0;
            v7 = 0;
            v8 = this->f0xd8_f32;
            do {
                v6 = v6 + 28;
                v9 = v7 + 1;
                v10 = f32_max_x86(v8, *(float_u *)(*(uint64_u *)(v4 + 8) + v6 - 28));
                this->f0xd8_f32 = v10;
                v7 = v9;
                v8 = v10;
            } while (v7 < *(int32_u *)v5);
        continue_b5:
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v11 = this->f0xb8_32;
    if (v11 >= 1) {
        v12 = 0;
        v13 = (void *)this->f0xb0_64;
        v14 = (uint32_t)v11;
        do {
            v15 = v12 + (uint64_t)v13;
            if (*(int32_u *)(v15 + 16) < 1) goto continue_b12;
            v16 = 0;
            v17 = 0;
            v18 = this->f0xd8_f32;
            do {
                v16 = v16 + 68;
                v19 = v17 + 1;
                v20 = f32_max_x86(v18, *(float_u *)(v16 + *(uint64_u *)(v15 + 8) - 68));
                this->f0xd8_f32 = v20;
                v13 = (void *)this->f0xb0_64;
                v17 = v19;
                v18 = v20;
            } while (v17 < *(int32_u *)(v13 + v12 + 16));
        continue_b12:
            v12 = v12 + 32;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    v21 = this->f0xc8_32;
    if (v21 < 1) {
        return;
    }
    v22 = 0;
    v23 = (void *)this->f0xc0_64;
    v24 = (uint32_t)v21;
    do {
        if (*(int32_u *)(v23 + v22 + 16) < 1) goto continue_b19;
        v25 = 0;
        v26 = 0;
        v27 = this->f0xd8_f32;
        do {
            v25 = v25 + 88;
            v28 = v26 + 1;
            v29 = f32_max_x86(v27, *(float_u *)(*(uint64_u *)(v23 + v22 + 8) + v25 - 88));
            this->f0xd8_f32 = v29;
            v23 = (void *)this->f0xc0_64;
            v26 = v28;
            v27 = v29;
        } while (v26 < *(int32_u *)(v23 + v22 + 16));
    continue_b19:
        v22 = v22 + 32;
        v24 = v24 - 1;
    } while (v24 != 0);
    return;
}
