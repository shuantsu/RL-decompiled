/* class_141e600d8::vf97 @ 0x140e1bf80
 * name: class_141e600d8::vf97 (vtable); C name class_141e600d8__vf97
 * 447 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1c042 sub_140e30fc0
 *   0x140e1c074 sub_140e30fc0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141e600d8 (slot 97, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 97 of 0x141e600d8 vtable_141e600d8 [code]
 *   slot 97 of 0x141eea828 vtable_141eea828 [code]
 * interface:
 *   signature: void class_141e600d8__vf97(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e600d8::vf96 at 0x140e1c1e4, through class_141e600d8::vf97
 */
struct class_141e600d8; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x15c_32, f0x19c_32 */

struct s_140e1bf80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1bf80_32) == 116, "");

// 0x140e1bf80 class_141e600d8__vf97 (447 bytes)
// likely: that there is no result (heuristic)
void class_141e600d8__vf97(struct class_141e600d8 *this, uint128_t a2, void *a3, void *a4)
{
    struct s_140e1bf80_32 *v1;
    float v2, v3, v8, v12;
    uint64_t v4, v6, v9, v10;
    int32_t v5, v11, v13;
    void *v7;

    v1 = (struct s_140e1bf80_32 *)this->f0x150_64;
    v2 = this->f0x19c_f32;
    if ((v1->f0x60_8 & 1) == 0) {
        if (as_f32((uint32_t)a2) >= v2) {
            return;
        }
    } else {
        if (as_f32((uint32_t)a2) >= v2) {
            do {
                v3 = as_f32((uint32_t)a2) - v2;
                a2 = insert128(a2, as_u32(v3), 0, 32);
            } while (v3 >= v2);
        }
        a2 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.0f)), 0, 32);
    }
    if ((int32_t)v1->f0x70_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = v1->f0x68_64 + v4;
        v7 = (void *)(v6 + 8);
        v8 = *(float_u *)v7;
        if (!(v8 > as_f32((uint32_t)a2))) {
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - v8), 0, 32);
        } else {
            v9 = sub_140e30fc0(*(uint8_t *)(v6 + 4), *(uint8_t *)v6, a2, v8);
            *(uint32_u *)a3 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint16_t)v9)) * this->f0x158_f32);
            v10 = sub_140e30fc0(*(uint8_t *)(v6 + 5), *(uint8_t *)(v6 + 1), a2, *(uint32_u *)v7);
            v11 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint16_t)v10)) * this->f0x158_f32);
            *(uint32_u *)a4 = v11;
            v12 = this->f0x15c_f32;
            if (!(0.0f > v12)) {
                if (v12 > 0.0f) {
                    *(uint32_u *)a3 = f32_to_i32_trunc((1.0f - f32_min_x86(v12, 1.0f)) * as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)a3)));
                }
            } else {
                *(uint32_u *)a4 = f32_to_i32_trunc((1.0f - f32_min_x86(as_f32(as_u32(v12) ^ 0x80000000), 1.0f)) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)));
            }
        }
        v13 = v5 + 1;
        v4 = v4 + 12;
        v5 = v13;
    } while (v5 < (int32_t)v1->f0x70_32);
    return;
}
