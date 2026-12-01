/* class_142097020::vf117 @ 0x141893690
 * name: class_142097020::vf117 (vtable); C name class_142097020__vf117
 * 299 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418936ad sub_141872260
 *   0x1418936c8 sub_141870a10
 *   0x1418937ab sub_14186c5f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142097020 (slot 117, overrides class_142093a48::vf117) [likely]
 * vtable slots:
 *   slot 117 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf117(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141893690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[144];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893690_1) == 441, "");

struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x1d8_32 */

// 0x141893690 class_142097020__vf117 (299 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf117(struct class_142097020 *this, struct s_141893690_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    if ((int8_t)a2->f0x1b8_8 < 0) {
        return;
    }
    sub_141872260(this);
    sub_141870a10(this, (void *)this + 264, (void *)this + 276, &local_28);
    v1 = as_f32(local_28);
    v2 = as_f32(local_24);
    v3 = as_f32(local_20);
    v4 = this->f0x1d8_f32;
    v5 = v1 * v1 + v2 * v2 + v3 * v3;
    if (!(v5 >= v4 * v4)) {
        return;
    }
    if ((uint64_t)a2 != this->f0x160_64) {
        v6 = v1;
        v7 = v2;
    } else {
        v6 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ 0x80000000));
        v7 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ 0x80000000));
        local_28 = as_u32(v6);
        local_24 = as_u32(v7);
        v3 = as_f32(as_u32(v3) ^ 0x80000000);
        local_20 = as_u32(v3);
    }
    if (f32_lessgreater(v5, 0.0f)) {
        v8 = f32_sqrt(v5);
        v9 = (v8 - this->f0x1d8_f32) / v8;
        v10 = v6 * v9;
        v11 = v7 * v9;
        v3 = v3 * v9;
        local_28 = as_u32(v10);
        local_24 = as_u32(v11);
        local_20 = as_u32(v3);
        v6 = v10;
        v7 = v11;
    }
    v12 = v7 + a2->f0x120_f32;
    v13 = v3 + a2->f0x124_f32;
    local_18 = as_u32(v6 + a2->f0x11c_f32);
    local_14 = as_u32(v12);
    local_10 = as_u32(v13);
    sub_14186c5f0(a2, &local_18);
    return;
}
