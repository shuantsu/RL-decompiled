/* class_14200cf98::vf56 @ 0x1413904e0
 * name: class_14200cf98::vf56 (vtable); C name class_14200cf98__vf56
 * 769 bytes, 11 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141390531 (indirect)
 *   0x141390568 (indirect)
 *   0x141390667 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x1413907c4 (indirect)
 *   0x1413907d2 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_14200cf98 (slot 56, introduced)
 * vtable slots:
 *   slot 56 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i8@rax class_14200cf98__vf56(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32 */

struct s_1413904e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413904e0_2) == 8, "");

struct s_1413904e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413904e0_3) == 8, "");

struct s_140cd4c40_1; /* likely: accessed elsewhere (types.h) */

// 0x1413904e0 class_14200cf98__vf56 (769 bytes)
// likely: the result (heuristic)
int8_t class_14200cf98__vf56(struct class_14200cf98 *this, uint64_t a2, struct s_1413904e0_2 *a3, struct s_1413904e0_3 *a4, uint64_t a5)
{
    void *v1, *v4, *v18;
    struct s_140cd4c40_1 *v2;
    uint8_t v3;
    uint64_t v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = (void *)this->f0x18_64;
    v2 = (struct s_140cd4c40_1 *)a5;
    local_e8 = 0;
    local_e0 = 0;
    if ((uint8_t)VCALL(v1, 45)(v1, local_f8, a2) /* likely */ == 0) {
        v3 = 0;
    } else {
        v4 = (void *)local_e8;
        v5 = local_d8;
        *(uint64_u *)local_c8 = 0x3f800000;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)local_b8 = 0x3f80000000000000;
        *(uint64_u *)&local_b8[8] = 0;
        if ((uint8_t)VCALL(v4, 26)(v4, v5, local_c8) /* likely */ == 0) {
            v3 = 0;
        } else {
            v6 = this->f0x12c_f32 * 20.0f;
            v7 = this->f0x110_f32 * 20.0f;
            v8 = this->f0x114_f32 * 20.0f;
            v9 = this->f0x118_f32 * 20.0f;
            v10 = this->f0x11c_f32 * 20.0f;
            v11 = this->f0x120_f32 * 20.0f;
            v12 = this->f0x124_f32 * 20.0f;
            v13 = this->f0x128_f32 * 20.0f;
            local_fc = as_u32(v6);
            local_118 = as_u32(v7);
            local_114 = as_u32(v8);
            local_110 = as_u32(v9);
            local_10c = as_u32(v10);
            local_108 = as_u32(v11);
            local_104 = as_u32(v12);
            local_100 = as_u32(v13);
            if (v2 == NULL) {
                v14 = v12;
                v15 = v11;
            } else {
                Scaleform__Render__Matrix2x4_float__Prepend(&local_118, v2);
                v8 = as_f32(local_114);
                v7 = as_f32(local_118);
                v14 = as_f32(local_104);
                v15 = as_f32(local_108);
                v10 = as_f32(local_10c);
                v6 = as_f32(local_fc);
            }
            v16 = v6 + (v14 * *(float_u *)&local_b8[12] + v15 * *(float_u *)&local_c8[12]);
            v17 = (v14 * *(float_u *)local_b8 + v15 * *(float_u *)local_c8) * a3->f0x0_f32 + (v14 * *(float_u *)&local_b8[4] + v15 * *(float_u *)&local_c8[4]) * a3->f0x4_f32;
            a4->f0x0_f32 = (v8 * *(float_u *)local_b8 + v7 * *(float_u *)local_c8) * a3->f0x0_f32 + (v8 * *(float_u *)&local_b8[4] + v7 * *(float_u *)&local_c8[4]) * a3->f0x4_f32 + (v10 + (v8 * *(float_u *)&local_b8[12] + v7 * *(float_u *)&local_c8[12]));
            a4->f0x4_f32 = v17 + v16;
            v3 = 1;
        }
    }
    if (((uint8_t)(local_e0 >> 6) & 1) != 0) {
        v18 = (void *)local_e8;
        VCALL(v18, 2)(v18, local_f8, local_d8) /* likely */;
    }
    return v3;
}
