/* class_1420166a8::vf16 @ 0x141499530
 * name: class_1420166a8::vf16 (vtable); C name class_1420166a8__vf16
 * 466 bytes, 9 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141499673 sqrtf (import)
 *   0x1414996b8 sub_140cc1680
 *   0x1414996df sub_141370d80
 *   0x1414996f4 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * class: class_1420166a8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: i64@rax class_1420166a8__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0xe0_32 */

struct s_141499530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[4];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499530_32) == 276, "");

// 0x141499530 class_1420166a8__vf16 (466 bytes)
// likely: the result (heuristic)
uint64_t class_1420166a8__vf16(struct class_1420166a8 *this)
{
    uint32_t v1;
    uint64_t v2, v4, v10;
    void *v3, *v5;
    struct s_141499530_32 *v6;
    float v7, v8, v9;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint32_t local_68;
    uint32_t local_58;
    uint8_t local_54[8];
    uint8_t local_4c[8];
    uint32_t local_3c;

    v1 = this->f0xe0_32;
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        return v1 >> 9;
    }
    v2 = this->f0x28_64;
    local_3c = 0x41100000;
    v3 = (void *)(v2 & 0xfffffffffffff000);
    *(uint64_u *)local_4c = 0;
    *(uint64_u *)local_54 = 0;
    local_58 = 0;
    local_68 = 0;
    v4 = (uint32_t)((int64_t)(v2 - (uint64_t)v3 - 56) / 56);
    v5 = (void *)(*(uint64_u *)(*(uint64_u *)(v3 + 40) + (v4 << 3) + 40) & 0xfffffffffffffffe);
    v6 = *(ptr_u *)(v5 + 144);
    if (v6->f0x104_f32 > 0.0f) {
        local_68 = 0x3f800000;
        *(float_u *)&local_4c[4] = f32_min_x86(3.0f, v6->f0x104_f32 * 0.05f) * 18.0f;
        v7 = v6->f0x10c_f32 * -0.05f;
        local_58 = as_u32(v7);
        v8 = v6->f0x110_f32 * -0.05f;
        *(float_u *)local_54 = v8;
        if (v7 * v7 + v8 * v8 > 4.0f) {
            v9 = 2.0f / as_f32((uint32_t)sqrtf(v4, v5, v3) /* likely */);
            local_58 = as_u32(v7 * v9);
            *(float_u *)local_54 = v8 * v9;
        }
        sub_140cc1680((void *)v6 + 280, local_78, local_74, local_70, local_6c);
    }
    v10 = sub_141370d80((void *)this + 176, local_78, 64) /* likely */;
    return v10;
}
