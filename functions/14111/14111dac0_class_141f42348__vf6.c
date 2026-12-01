/* class_141f42348::vf6 @ 0x14111dac0
 * name: class_141f42348::vf6 (vtable); C name class_141f42348__vf6
 * 1237 bytes, 20 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111dafb (indirect)
 *   0x14111dc3e sub_14111eb10
 *   0x14111dc6d sub_14111d180
 *   0x14111dd1e (indirect)
 *   0x14111dd6e sub_14111eb10
 *   0x14111dda2 sub_14111d180
 *   0x14111de4e (indirect)
 *   0x14111dece sub_14111d180
 *   0x14111df08 sub_14111eb10
 *   0x14111df17 (indirect)
 *   0x14111df32 powf (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 29 loads from read-only memory folded
 * strings:
 *   0x141f423f8 "Music_LowFreq_Envelope"
 *   0x141f42410 "Music_HighFreq_Envelope"
 * globals:
 *   0x141f42320 g_141f42320 addr
 *   0x142398220 g_142398220 addr
 * class: class_141f42348 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f42348 vtable_141f42348 [code]
 * interface:
 *   signature: i32@rax class_141f42348__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42348; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x188_32, f0x18c_32, f0x2e8_32, f0x2ec_32, f0x10d8_64, f0x10f0_32, f0x10f4_32, f0x10f8_32, f0x10fc_32 */

struct s_14111dac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111dac0_32) == 40, "");

struct s_14111eb10_0; /* likely: accessed elsewhere (types.h) */

// 0x14111dac0 class_141f42348__vf6 (1237 bytes)
// likely: the result (heuristic)
int32_t class_141f42348__vf6(struct class_141f42348 *this, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v16;
    struct s_14111dac0_32 *v2, *v17, *v30;
    int32_t v3, v4, v5;
    float v6, v7, v8, v10, v11, v12, v14, v19, v20, v22;
    uint32_t v9, v13, v21, v24, v29, v33;
    void *v15, *v23, *v26, *v27, *v28, *v31;
    uint128_t v18, v32;
    struct s_14111eb10_0 *v25;

    this->f0x8_64 = a4;
    this->f0x10_64 = a2;
    this->f0x18_64 = (uint64_t)a3;
    v1 = VCALL(a3, 1)(a3) /* likely */;
    v2 = (struct s_14111dac0_32 *)this->f0x8_64;
    this->f0x20_64 = v1;
    v3 = *(uint32_u *)a5;
    this->f0x10f0_32 = v3;
    v4 = v2->f0x10_32;
    v5 = v3 / v4;
    this->f0x10f4_32 = v4;
    this->f0x10f8_32 = v5;
    v6 = v2->f0x1c_f32 * 0.05f;
    if (!(v6 >= -37.0f) || v6 > 37.0f) {
        v7 = 0.0f;
        v8 = 0.0f;
    } else if (f32_lessgreater(v6, 0.0f)) {
        v9 = f32_to_i64_trunc(v6 * 27866352.0f + 1065353200.0f);
        *(uint32_u *)&a5 = (v9 & 0x7fffff) + 0x3f800000;
        v10 = as_f32((uint32_t)a5);
        v7 = ((v10 * 0.32518977f + 0.020805772f) * v10 + 0.65304345f) * as_f32(v9 & 0xff800000);
        v8 = 0.0f;
    } else {
        v7 = 1.0f;
        v8 = 0.0f;
    }
    this->f0x10fc_f32 = v7;
    *(uint128_u *)((void *)this + 4280) = 0;
    *(uint128_u *)((void *)this + 4296) = 0;
    this->f0x10d8_64 = 0;
    sub_14111eb10((void *)this + 704, v_sitof32x4((uint128_t)this->f0x10f0_32), (float)(int64_t)(uint64_t)v2->f0x14_32, (float)(int64_t)(uint64_t)v2->f0x18_32, v2->f0xe_8 != 0 ? (uint32_t)0 : 2, v2->f0xc_8);
    sub_14111d180((void *)this + 400, 4, v_sitof32x4((uint128_t)this->f0x10f0_32), 7500.0f, 1, 0x3f800000);
    v11 = *(float_u *)(this->f0x8_64 + 36) * 0.05f;
    if (!(v11 >= -37.0f) || v11 > 37.0f) {
        v12 = 0.0f;
    } else if (f32_lessgreater(v11, v8)) {
        v13 = f32_to_i64_trunc(v11 * 27866352.0f + 1065353200.0f);
        *(uint32_u *)&a5 = (v13 & 0x7fffff) + 0x3f800000;
        v14 = as_f32((uint32_t)a5);
        v12 = ((v14 * 0.32518977f + 0.020805772f) * v14 + 0.65304345f) * as_f32(v13 & 0xff800000);
    } else {
        v12 = 1.0f;
    }
    v15 = (void *)this->f0x20_64;
    this->f0x2ec_32 = as_u32(v12);
    v16 = VCALL(v15, 20)(v15, "Music_HighFreq_Envelope") /* likely */;
    v17 = (struct s_14111dac0_32 *)this->f0x8_64;
    v18 = this->f0x10f8_32;
    this->f0x2e8_32 = v16;
    sub_14111eb10((void *)this + 352, v_sitof32x4(v18), (float)(int64_t)(uint64_t)v17->f0x14_32, (float)(int64_t)(uint64_t)v17->f0x18_32, v17->f0xe_8 != 0 ? (uint32_t)0 : 2, v17->f0xc_8);
    sub_14111d180((void *)this + 48, 5, v_sitof32x4((uint128_t)this->f0x10f8_32), 150.0f, 1, 0x40400000);
    v19 = *(float_u *)(this->f0x8_64 + 32) * 0.05f;
    if (!(v19 >= -37.0f) || v19 > 37.0f) {
        v20 = 0.0f;
    } else if (!f32_lessgreater(v19, v8)) {
        v20 = 1.0f;
    } else {
        v21 = f32_to_i64_trunc(v19 * 27866352.0f + 1065353200.0f);
        *(uint32_u *)&a5 = (v21 & 0x7fffff) + 0x3f800000;
        v22 = as_f32((uint32_t)a5);
        v20 = ((v22 * 0.32518977f + 0.020805772f) * v22 + 0.65304345f) * as_f32(v21 & 0xff800000);
    }
    v23 = (void *)this->f0x20_64;
    this->f0x18c_f32 = v20;
    this->f0x188_32 = (uint32_t)VCALL(v23, 20)(v23, "Music_LowFreq_Envelope") /* likely */;
    v24 = *(uint8_t *)(this->f0x8_64 + 14) != 0 ? (uint32_t)0 : 2;
    v25 = (void *)this + 1056;
    v26 = (void *)&g_141f42320;
    v27 = (void *)&g_142398220;
    v28 = (void *)this + 1100;
    v29 = 0;
    do {
        sub_14111d180((void *)v25 - 304, 5, v_sitof32x4((uint128_t)this->f0x10f8_32), *(uint32_u *)v26, *(uint8_t *)(this->f0x8_64 + 13), 0x40a00000);
        v30 = (struct s_14111dac0_32 *)this->f0x8_64;
        sub_14111eb10(v25, v_sitof32x4((uint128_t)this->f0x10f8_32), (float)(int64_t)(uint64_t)v30->f0x14_32, (float)(int64_t)(uint64_t)v30->f0x18_32, v24, v30->f0xc_8);
        v31 = (void *)this->f0x20_64;
        *(uint32_u *)(v28 - 4) = (uint32_t)VCALL(v31, 20)(v31, *(uint64_u *)v27) /* likely */;
        v32 = powf(2.0f, (float)(int64_t)(uint64_t)v29 * 0.1f) /* likely */;
        v33 = v29 + 1;
        *(float_u *)v28 = as_f32((uint32_t)v32) * this->f0x10fc_f32;
        v25 = (void *)v25 + 352;
        v26 = v26 + 4;
        v27 = v27 + 8;
        v28 = v28 + 352;
        v29 = v33;
    } while (v29 < 10);
    return 1;
}
