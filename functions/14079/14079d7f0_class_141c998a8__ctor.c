/* class_141c998a8::class_141c998a8 @ 0x14079d7f0
 * name: class_141c998a8::class_141c998a8 (vtable); C name class_141c998a8__ctor
 * 605 bytes, 4 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079d93f sqrt (import)
 *   0x14079d955 sub_14079eb10
 *   0x14079d989 sub_14079eb10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141c998a8 g_141c998a8 stored
 * constructor candidate of class_141c998a8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c998a8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i16 a4@stack+0x28, i64 a5@stack+0x30, i16 a6@stack+0x38, i16 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 26 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_16, f0x16_16, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x2c_32, f0x30_32, f0x30_64, f0x34_32, f0x44_8, f0x48_32, f0x4c_8, f0x50_64, … (32 in all) */

struct s_14079d7f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079d7f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d7f0_2) == 8, "");

struct s_14079d7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d7f0_32) == 104, "");

struct s_14079d7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d7f0_33) == 40, "");

struct s_14079eb10_1; /* likely: accessed elsewhere (types.h) */

struct s_14079d7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d7f0_34) == 40, "");

// 0x14079d7f0 class_141c998a8__ctor (605 bytes)
// likely: the result (heuristic)
struct class_141c998a8 *class_141c998a8__ctor(struct class_141c998a8 *this, void *a2, struct s_14079d7f0_2 *a3, uint16_t a4, uint16_t a5, uint64_t a6, uint16_t a7, uint16_t a8)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v7, v8, v9, v18, v19, v21, v22;
    void *v3, *v17;
    float v6, v10, v11, v12, v20, v23;
    double v13;
    uint128_t v14;
    struct s_14079d7f0_33 *v15;
    struct s_14079d7f0_34 *v16;
    uint8_t local_58[8];
    uint8_t local_48[8];
    uint8_t local_38[48];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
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
    this->f0x14_16 = a4;
    v1 = a5;
    this->f0x16_16 = v1;
    this->f0x88_16 = a7;
    this->f0x8a_16 = a8;
    v2 = a3->f0x0_64 + 96;
    v3 = *(ptr_u *)v2;
    v4 = (uint64_t)a4 * 56 + (uint64_t)v3;
    v5 = *(uint64_u *)v4;
    v6 = *(float_u *)(v4 + 8);
    v7 = (uint64_t)v1 * 56;
    v8 = v7 + (uint64_t)v3;
    v9 = *(uint64_u *)v8;
    v10 = v6 - *(float_u *)(v8 + 8);
    v11 = as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)(v9 >> 32));
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)local_48 = v9;
    v12 = as_f32((uint32_t)v5) - as_f32((uint32_t)v9);
    v13 = (double)(v12 * v12 + v11 * v11 + v10 * v10);
    if (0.0 > v13) {
        v14 = sqrt(v7, as_u32(v6), v3, v1) /* likely */;
    } else {
        v14 = v_fsqrt64x2((uint128_t)as_u64(v13));
    }
    this->f0x28_f32 = (float)as_f64((uint64_t)v14);
    v15 = (struct s_14079d7f0_33 *)sub_14079eb10(local_38, a3);
    *(uint128_u *)&this->f0x90_64 = *(uint128_u *)v15;
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)((void *)v15 + 16);
    this->f0xb0_64 = v15->f0x20_64;
    v16 = (struct s_14079d7f0_34 *)sub_14079eb10(local_38, a6);
    *(uint128_u *)&this->f0xb8_64 = *(uint128_u *)v16;
    *(uint128_u *)((void *)this + 200) = *(uint128_u *)((void *)v16 + 16);
    this->f0xd8_64 = v16->f0x20_64;
    this->f0xe0_16 = 0xffff;
    this->f0x10_32 = (this->f0x10_32 & 0xfffffffb) | 8;
    v17 = *(ptr_u *)v2;
    v18 = (uint64_t)this->f0x14_16 * 56 + (uint64_t)v17;
    v19 = *(uint64_u *)v18;
    v20 = *(float_u *)(v18 + 8);
    v21 = (uint64_t)this->f0x16_16 * 56 + (uint64_t)v17;
    v22 = *(uint64_u *)v21;
    v23 = *(float_u *)(v21 + 8);
    *(uint64_u *)local_58 = v19;
    *(uint64_u *)local_48 = v22;
    this->f0x2c_f32 = (as_f32((uint32_t)v19) + as_f32((uint32_t)v22)) * 0.5f;
    this->f0x30_f32 = (*(float_u *)&local_58[4] + *(float_u *)&local_48[4]) * 0.5f;
    this->f0x34_f32 = (v20 + v23) * 0.5f;
    return this;
}
