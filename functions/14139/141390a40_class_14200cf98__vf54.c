/* class_14200cf98::vf54 @ 0x141390a40
 * name: class_14200cf98::vf54 (vtable); C name class_14200cf98__vf54
 * 620 bytes, 5 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141390ab1 (indirect)
 *   0x141390c6a sub_141360210
 *   0x141390c7a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_14200cf98 (slot 54, introduced)
 * vtable slots:
 *   slot 54 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i64@rax class_14200cf98__vf54(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141390a40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390a40_3) == 32, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x110_32, f0x114_32, f0x11c_32, f0x120_32, f0x124_32, f0x12c_32 */

// 0x141390a40 class_14200cf98__vf54 (620 bytes)
// likely: the result (heuristic)
void *class_14200cf98__vf54(struct class_14200cf98 *this, void *a2, void *a3, struct s_141390a40_3 *a4)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t v19;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    v1 = (void *)this->f0x50_64;
    *(uint64_u *)local_c8 = 0x3f80000000000000;
    *(uint64_u *)&local_c8[8] = 0;
    VCALL(v1, 61)(v1, local_d8) /* likely */;
    v2 = this->f0x110_f32;
    v3 = this->f0x114_f32;
    v4 = this->f0x11c_f32;
    v5 = this->f0x120_f32;
    v6 = this->f0x124_f32;
    v7 = this->f0x12c_f32;
    if (a4 != NULL) {
        v4 = v4 + (v3 * a4->f0x1c_f32 + v2 * a4->f0xc_f32);
        v7 = v7 + (v6 * a4->f0x1c_f32 + v5 * a4->f0xc_f32);
        v8 = v3 * a4->f0x14_f32 + v2 * a4->f0x4_f32;
        v2 = v2 * a4->f0x0_f32 + v3 * a4->f0x10_f32;
        v3 = v8;
        v9 = v5 * a4->f0x0_f32 + v6 * a4->f0x10_f32;
        v6 = v6 * a4->f0x14_f32 + v5 * a4->f0x4_f32;
        v5 = v9;
    }
    local_a0 = 0;
    v10 = v3 * *(float_u *)local_c8;
    local_b0 = 0;
    v11 = v3 * *(float_u *)&local_c8[4];
    v12 = v3 * *(float_u *)&local_c8[12];
    v13 = v5 * *(float_u *)local_d8;
    local_b8 = as_u32(v10 + v2 * *(float_u *)local_d8);
    v14 = v2 * *(float_u *)&local_d8[12];
    v15 = v11 + v2 * *(float_u *)&local_d8[4];
    local_a8 = as_u32(v6 * *(float_u *)local_c8 + v13);
    v16 = v5 * *(float_u *)&local_d8[4];
    v17 = v6 * *(float_u *)&local_c8[4];
    v18 = v6 * *(float_u *)&local_c8[12] + v5 * *(float_u *)&local_d8[12];
    local_b4 = as_u32(v15);
    v19 = *(uint128_u *)a3;
    local_ac = as_u32(v4 + (v12 + v14));
    local_a4 = as_u32(v17 + v16);
    local_9c = as_u32(v7 + v18);
    local_e8 = v_fmul32x4(v19, u128(0x41a0000041a00000, 0x41a0000041a00000));
    sub_141360210(&local_b8, a2, &local_e8);
    return a2;
}
