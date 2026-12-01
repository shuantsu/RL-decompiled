/* class_141ee3478::vf80 @ 0x140f71ea0
 * name: class_141ee3478::vf80 (vtable); C name class_141ee3478__vf80
 * 363 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71ead class_141ee31f0::vf80
 *   0x140f71f9c sqrt (import)
 *   0x140f71ffa (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1425172c0 g_1425172c0 read 8
 * class: class_141ee3478 (slot 80, overrides class_141ee31f0::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ee3478 vtable_141ee3478 [code]
 * interface:
 *   signature: void class_141ee3478__vf80(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ee3478::vf79 at 0x140f70f26, through class_141ee3478::vf80
 * virtual caller (likely): class_141ee31f0::vf79 at 0x140f70fb0, through class_141ee31f0::vf80
 */
struct class_141ee3478; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_32, f0xcc_32, f0xdc_32, f0xe0_32, f0xe4_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x138_64, f0x140_32, f0x150_64, f0x158_32 */

struct s_140f72010_2; /* likely: accessed elsewhere (types.h) */

struct s_140f72010_3; /* likely: accessed elsewhere (types.h) */

struct s_140f71ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71ea0_32) == 288, "");

struct s_140f71ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71ea0_33) == 296, "");

// 0x140f71ea0 class_141ee3478__vf80 (363 bytes)
// likely: that there is no result (heuristic)
void class_141ee3478__vf80(struct class_141ee3478 *this, uint128_t a2, struct s_140f72010_2 *a3, struct s_140f72010_3 *a4)
{
    uint64_t v1, v3;
    int32_t v2, v4;
    void *v5;
    float v6, v7, v8, v9, v10, v13, v14;
    uint128_t v11;
    double v12;

    class_141ee31f0__vf80((struct class_141ee31f0 *)this, a2, a3, a4);
    if ((int32_t)this->f0x158_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + 1;
            *(uint32_u *)(*(uint64_u *)(v3 + this->f0x150_64) + 284) = f32_to_i32_trunc(this->f0xcc_f32 * this->f0x12c_f32 - this->f0x124_f32 * this->f0xc4_f32);
            *(uint32_u *)(*(uint64_u *)(v3 + this->f0x150_64) + 292) = f32_to_i32_trunc(this->f0xcc_f32 * this->f0x130_f32 + this->f0xc8_f32 * this->f0x128_f32);
            v2 = v4;
            v3 = v3 + 8;
        } while (v2 < (int32_t)this->f0x158_32);
        v1 = (uint32_t)v4;
    }
    v5 = (void *)this->f0x138_64;
    if (v5 == NULL) {
        return;
    }
    v6 = this->f0xdc_f32;
    v7 = this->f0xe0_f32;
    v8 = this->f0xe4_f32;
    v9 = v8 * v8;
    v10 = v7 * v7 + v6 * v6 + v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11, v10, v9, v1) /* likely */);
    } else {
        v12 = as_f64((uint64_t)v_fsqrt64x2(v11));
    }
    v13 = this->f0x140_f32;
    v14 = (float)v12 / 2500.0f * 3.4f + 0.6f;
    if (!(v14 > v13 + 0.5f)) {
        if (!(v13 - 0.5f > v14)) {
            return;
        }
    }
    this->f0x140_f32 = v14;
    VCALL(v5, 129)(v5, *(uint64_u *)&g_1425172c0, v14, 0.5f) /* likely */;
    return;
}
