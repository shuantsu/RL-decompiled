/* class_142012cc8::vf7 @ 0x1413ff8f0
 * name: class_142012cc8::vf7 (vtable); C name class_142012cc8__vf7
 * 387 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ff920 (indirect)
 *   0x1413ff935 (indirect)
 *   0x1413ff94e __security_check_cookie
 *   0x1413ffa19 sub_141411560
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_142012cc8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: i64@rax class_142012cc8__vf7(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ff8f0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff8f0_2) == 16, "");

struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64, f0x68_64, f0x70_64 */

// 0x1413ff8f0 class_142012cc8__vf7 (387 bytes)
// likely: the result (heuristic)
struct s_1413ff8f0_2 *class_142012cc8__vf7(struct class_142012cc8 *this, uint32_t a2, struct s_1413ff8f0_2 *a3)
{
    uint64_t v1, v7;
    void *v2;
    float v3, v4, v5, v6, v8, v9, v10, v12;
    uint128_t v11, v13, v14;
    uint8_t local_38[16];

    v1 = a2;
    if ((uint16_t)a2 != 0xffff) {
        if (v1 >= this->f0x70_64) {
            a3->f0x0_64 = 0;
            a3->f0x8_64 = 0;
            if (v1 >= this->f0x50_64) {
                return a3;
            }
            v2 = *(ptr_u *)(this->f0x48_64 + (v1 << 3));
            if (v2 != NULL) {
                *(uint128_u *)local_38 = 0;
                sub_141411560(v2, local_38);
                v3 = *(float_u *)&local_38[8];
                v4 = *(float_u *)local_38;
                if (v3 >= v4) {
                    v5 = *(float_u *)&local_38[12];
                    v6 = *(float_u *)&local_38[4];
                    if (!(v5 >= v6)) {
                        return a3;
                    }
                    a3->f0x0_f32 = v4;
                    a3->f0x4_f32 = v6;
                    a3->f0x8_f32 = v3 - v4 + v4;
                    a3->f0xc_f32 = v5 - v6 + v6;
                    return a3;
                }
            }
        } else {
            v7 = this->f0x68_64 + v1 * 12;
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v7 + 8))) / 20.0f;
            if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
                v8 = *(float_u *)v7;
            }
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v7 + 10))) / 20.0f;
            v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + 4))) / 20.0f;
            a3->f0x0_f32 = v10;
            v11 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + 6));
            a3->f0x8_f32 = v8 + v10;
            v12 = as_f32((uint32_t)v11) / 20.0f;
            a3->f0x4_f32 = v12;
            a3->f0xc_f32 = v9 + v12;
        }
    } else {
        a3->f0x0_64 = 0;
        v13 = this->vt->vf5(this, v1) /* likely */;
        a3->f0x8_f32 = as_f32((uint32_t)v13) + a3->f0x0_f32;
        v14 = this->vt->vf6(this, v1) /* likely */;
        a3->f0xc_f32 = as_f32((uint32_t)v14) + a3->f0x4_f32;
    }
    return a3;
}
