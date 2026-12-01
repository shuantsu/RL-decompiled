/* class_141c38520::vf92 @ 0x1406037e0
 * name: class_141c38520::vf92 (vtable); C name class_141c38520__vf92
 * 288 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140603859 sub_1405ecee0
 *   0x14060386f sub_1405f8ba0
 *   0x1406038bd sub_1405f26b0
 *   0x1406038da sub_1405f99b0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c38520 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void class_141c38520__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x15c_32, f0x170_64, f0x178_32, f0x180_64, f0x188_32 */

struct s_1406037e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[3];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406037e0_32) == 360, "");

// 0x1406037e0 class_141c38520__vf92 (288 bytes)
// likely: that there is no result (heuristic)
void class_141c38520__vf92(struct class_141c38520 *this, uint128_t a2)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3;
    struct s_1406037e0_32 *v4, *v6, *v8;
    float v5;
    void *v7;

    v1 = this->f0x15c_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x178_32) {
        v2 = 0;
    } else {
        v3 = ((int64_t)v1 << 5) + this->f0x170_64;
        v4 = (struct s_1406037e0_32 *)this->f0x180_64;
        if (v4 != NULL && v4->f0x160_64 != 0 && (v4->f0x13c_8 & 2) != 0) {
            v5 = v4->f0x140_f32 - *(float_u *)(v3 + 28);
            if (0.0f > as_f32((uint32_t)sub_1405ecee0(v4)) * v5) {
                this->f0x188_32 = (uint32_t)sub_1405f8ba0(this);
            }
        }
        v6 = (struct s_1406037e0_32 *)this->f0x180_64;
        if (v6 != NULL) {
            *(uint32_u *)(v3 + 28) = v6->f0x140_32;
        }
        if (this->f0x15c_32 == this->f0x188_32) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        v7 = (void *)(v3 + 8);
        if (!(*(float_u *)v7 > 0.0f)) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        v8 = (struct s_1406037e0_32 *)this->f0x180_64;
        if (v8 == NULL || v8->f0x150_64 == 0) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        v2 = sub_1405f26b0(v8);
        if (!(*(float_u *)v7 >= as_f32((uint32_t)v2))) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
    }
    sub_1405f99b0(this, v2, 0.0);
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
