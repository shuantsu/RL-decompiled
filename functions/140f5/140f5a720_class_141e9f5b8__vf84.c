/* class_141e9f5b8::vf84 @ 0x140f5a720
 * name: class_141e9f5b8::vf84 (vtable); C name class_141e9f5b8__vf84
 * 294 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5a734 class_141e9e9c0::vf84
 *   0x140f5a7c7 sqrt (import)
 *   0x140f5a7e5 sub_140f6dcc0
 *   0x140f5a826 sub_140f70890
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141e9f5b8 (slot 84, overrides class_141e9e9c0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141e9f5b8 vtable_141e9f5b8 [code]
 * interface:
 *   signature: void class_141e9f5b8__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9f5b8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8, f0xb8_32, f0xd8_64, f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32, f0x118_64 */

struct s_140f5a720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a720_32) == 36, "");

// 0x140f5a720 class_141e9f5b8__vf84 (294 bytes)
// likely: that there is no result (heuristic)
void class_141e9f5b8__vf84(struct class_141e9f5b8 *this, uint128_t a2)
{
    uint32_t v1, v5, v13, v14;
    uint64_t v2, v12;
    float v3, v4, v6, v7, v8;
    uint128_t v9;
    double v10;
    struct s_140f5a720_32 *v11;
    uint32_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    class_141e9e9c0__vf84((struct class_141e9e9c0 *)this, a2);
    if ((this->f0xa8_8 & 1) == 0) {
        return;
    }
    v1 = this->f0xe0_32;
    v2 = this->f0xd8_64;
    if (this->f0xb8_32 == 0) {
        return;
    }
    v3 = this->f0xe8_f32;
    v4 = this->f0xec_f32;
    v5 = *(uint32_u *)&g_1423e7988;
    local_58 = *(uint64_u *)&g_1423e7980;
    v6 = this->f0xe4_f32;
    local_50 = v5;
    v7 = v4 * v4;
    v8 = v3 * v3 + v6 * v6 + v7;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, v8, v7) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    sub_140f6dcc0(this, 0, a2, (float)v10, &local_58);
    v11 = (struct s_140f5a720_32 *)this->f0x118_64;
    v12 = local_58;
    v13 = local_50;
    local_68 = a2;
    v14 = v11->f0x20_32;
    local_48 = v12;
    local_40 = v13;
    local_38 = v2;
    local_30 = v1;
    sub_140f70890(this, &local_38, &local_48, v14);
    return;
}
