/* class_141c998a8::class_141c998a8 (2) @ 0x14079da50
 * name: class_141c998a8::class_141c998a8 (2) (vtable); C name class_141c998a8__ctor_2
 * 677 bytes, 4 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079dbac sqrt (import)
 *   0x14079dc21 (indirect)
 *   0x14079dc79 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141c998a8 g_141c998a8 stored
 * constructor candidate of class_141c998a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c998a8__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30, i64 a6@stack+0x38, i16 a7@stack+0x40, i16 a8@stack+0x48, i16 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 42 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_16, f0x16_16, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x2c_32, f0x30_32, f0x30_64, f0x34_32, f0x44_8, f0x48_32, f0x4c_8, f0x50_64, … (32 in all) */

struct s_14079da50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079da50_1) == 104, "");

// 0x14079da50 class_141c998a8__ctor_2 (677 bytes)
// likely: the result (heuristic)
struct class_141c998a8 *class_141c998a8__ctor_2(struct class_141c998a8 *this, struct s_14079da50_1 *a2, void *a3, uint16_t a4, uint16_t a5, uint16_t a6, uint64_t a7, uint16_t a8, uint16_t a9, uint16_t a10)
{
    uint16_t v1, v3, v4, v5, v6;
    void *v2, *v7, *v9, *v12, *v20, *v21, *v24;
    uint64_t v8, v10, v11, v13, v22, v25, v27, v29;
    float v14, v15, v16, v17, v23, v26;
    double v18, v19;
    uint128_t v28;
    uint64_t local_78;
    uint64_t local_68;
    uint8_t local_58[32];
    uint64_t local_38;

    v1 = a8;
    v2 = (void *)a7;
    v3 = a10;
    v4 = a9;
    v5 = a6;
    v6 = a5;
    this->f0x10_32 = this->f0x10_32 & 0xfffffff0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x44_8 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 255;
    this->f0x50_64 = 0xffffffffffffffff;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x7c_32 = 0xffffffff;
    this->f0x80_8 = 0;
    this->vt = (void *)&g_141c998a8;
    this->f0x90_64 = 0;
    this->f0xa8_32 = 0xffffffff;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xd0_32 = 0xffffffff;
    this->f0xd8_64 = 0;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x14_16 = v6;
    this->f0x16_16 = v5;
    this->f0x88_16 = v4;
    this->f0x8a_16 = v3;
    v7 = (void *)a2->f0x60_64;
    v8 = (uint64_t)v6 * 56;
    v9 = v7 + v8;
    v10 = *(uint64_u *)v9;
    v11 = (uint64_t)v5 * 56;
    v12 = v7 + v11;
    v13 = *(uint64_u *)v12;
    v14 = *(float_u *)(v9 + 8) - *(float_u *)(v12 + 8);
    v15 = as_f32((uint32_t)(v10 >> 32)) - as_f32((uint32_t)(v13 >> 32));
    local_68 = v13;
    v16 = as_f32((uint32_t)v10) - as_f32((uint32_t)v13);
    v17 = v14 * v14;
    v18 = (double)(v16 * v16 + v15 * v15 + v17);
    if (0.0 > v18) {
        v19 = as_f64((uint64_t)sqrt(v6, v7, v5, v17) /* likely */);
    } else {
        v19 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v18)));
    }
    this->f0x28_f32 = (float)v19;
    v20 = (void *)a2->f0x60_64;
    v21 = v20 + v8;
    v22 = *(uint64_u *)v21;
    v23 = *(float_u *)(v21 + 8);
    v24 = v20 + v11;
    v25 = *(uint64_u *)v24;
    v26 = *(float_u *)(v24 + 8);
    local_78 = v22;
    local_68 = v25;
    this->f0x2c_f32 = (as_f32((uint32_t)v22) + as_f32((uint32_t)v25)) * 0.5f;
    this->f0x30_f32 = (as_f32((uint32_t)(v22 >> 32)) + as_f32((uint32_t)(v25 >> 32))) * 0.5f;
    this->f0x34_f32 = (v23 + v26) * 0.5f;
    v27 = VCALL(a3, 201)(a3, as_u32(v23), 0.5f) /* likely */;
    *(ptr_u *)local_58 = a3;
    *(uint128_u *)&local_58[8] = *(uint128_u *)v27;
    *(uint32_u *)&local_58[24] = (uint32_t)a4 | 0xffff0000;
    local_38 = 0;
    *(uint128_u *)&this->f0x90_64 = *(uint128_u *)local_58;
    v28 = *(uint128_u *)&local_58[16];
    *(uint128_u *)((void *)this + 160) = v28;
    this->f0xb0_64 = 0;
    v29 = VCALL(v2, 201)(v2, v28) /* likely */;
    *(ptr_u *)local_58 = v2;
    *(uint128_u *)&local_58[8] = *(uint128_u *)v29;
    *(uint32_u *)&local_58[24] = (uint32_t)v1 | 0xffff0000;
    *(uint128_u *)&this->f0xb8_64 = *(uint128_u *)local_58;
    *(uint128_u *)((void *)this + 200) = *(uint128_u *)&local_58[16];
    this->f0xd8_64 = 0;
    this->f0xe0_16 = 0xffff;
    this->f0x10_32 = this->f0x10_32 & 0xfffffffb;
    this->f0x10_32 = this->f0x10_32 | 8;
    return this;
}
