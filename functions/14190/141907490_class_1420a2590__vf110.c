/* class_1420a2590::vf110 @ 0x141907490
 * name: class_1420a2590::vf110 (vtable); C name class_1420a2590__vf110
 * 222 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141907522 sub_141921c00
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 110, introduced)
 * vtable slots:
 *   slot 110 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf110(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x3b8_64, f0x510_64, f0x518_64, f0x520_64, f0x528_32 */

// 0x141907490 class_1420a2590__vf110 (222 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf110(struct class_1420a2590 *this, uint32_t a2, float a3, float a4)
{
    void *v1, *v7;
    float v2;
    uint32_t v3, v8;
    int64_t v4;
    uint64_t v5, v6, v9, v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (!(a4 > 0.0f)) {
        return;
    }
    if (!(a3 >= 0.0f)) {
        return;
    }
    v1 = (void *)this->f0x3b8_64;
    v2 = a3 + this->f0x528_f32;
    *(float_u *)&shadow_0[4] = v2;
    v3 = *(uint32_u *)(v1 + ((uint64_t)a2 << 2));
    v4 = this->f0x518_64 - this->f0x510_64;
    *(uint32_u *)shadow_0 = v3;
    if ((uint32_t)((uint64_t)v4 >> 3) != 0) {
        v5 = this->f0x510_64;
        v6 = 0;
        do {
            v7 = (void *)(v5 + (v6 << 3));
            if (*(uint32_u *)v7 == v3) {
                *(float_u *)(v7 + 4) = v2;
                return;
            }
            v8 = (uint32_t)v6 + 1;
            v6 = v8;
        } while (v8 < (uint32_t)((this->f0x518_64 - v5) >> 3));
    }
    v9 = this->f0x518_64;
    if (this->f0x520_64 <= v9) {
        sub_141921c00((void *)this + 1296, (uint32_t)(((int64_t)(v9 - this->f0x510_64) >> 3 << 1) + 2));
    }
    *(uint64_u *)this->f0x518_64 = *(uint64_u *)shadow_0;
    this->f0x518_64 = this->f0x518_64 + 8;
    v10 = this->f0x278_64 + ((uint64_t)v3 << 1);
    *(uint16_u *)v10 = *(uint16_u *)v10 | 0x800;
    return;
}
