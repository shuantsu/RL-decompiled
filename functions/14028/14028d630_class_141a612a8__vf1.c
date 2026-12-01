/* class_141a612a8::vf1 @ 0x14028d630
 * name: class_141a612a8::vf1 (vtable); C name class_141a612a8__vf1
 * 455 bytes, 1 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028d6a8 (indirect)
 *   0x14028d6b4 (indirect)
 *   0x14028d6c0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a612a8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141a612a8 vtable_141a612a8 [code]
 * interface:
 *   signature: i32@rax class_141a612a8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a612a8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

struct s_14028d630_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d630_1) == 44, "");

struct s_14028d630_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d630_3) == 16, "");

struct s_14028d630_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d630_2) == 16, "");

// 0x14028d630 class_141a612a8__vf1 (455 bytes)
// likely: the result (heuristic)
int32_t class_141a612a8__vf1(struct class_141a612a8 *this, struct s_14028d630_1 *a2, struct s_14028d630_2 *a3, struct s_14028d630_3 *a4)
{
    int32_t v1, v2;
    uint64_t v3, v6;
    float v4, v7, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v5;
    uint128_t v8, v9, v10, v12;
    uint8_t local_88[32];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = this->f0x48_32;
    v2 = v1 + 2;
    v3 = (uint32_t)(v2 / 3);
    v4 = *(float_u *)((void *)this + ((int64_t)(v2 % 3) << 2) + 48);
    v5 = (void *)(uint64_t)this->vt;
    local_68 = as_u32(v4);
    local_64 = as_u32(v4);
    local_60 = as_u32(v4);
    v6 = (int64_t)v1 << 2;
    v7 = v4 + *(float_u *)((void *)this + v6 + 48);
    *(float_u *)(local_88 + v6 + 32) = v7;
    v8 = ((struct class_141a612a8_vtbl *)v5)->vf12(this, v7, v3) /* likely */;
    v9 = this->vt->vf12(this) /* likely */;
    v10 = this->vt->vf12(this) /* likely */;
    v11 = as_f32((uint32_t)v10) + as_f32(local_68);
    v12 = *(uint128_u *)((void *)a2 + 48);
    v13 = as_f32(local_64) + as_f32((uint32_t)v9);
    v14 = as_f32(local_60) + as_f32((uint32_t)v8);
    v15 = as_f32(a2->f0x4_32 & 0x7fffffff) * v13 + as_f32(a2->f0x0_32 & 0x7fffffff) * v11 + as_f32(a2->f0x8_32 & 0x7fffffff) * v14;
    v16 = as_f32(a2->f0x10_32 & 0x7fffffff) * v11 + as_f32(a2->f0x14_32 & 0x7fffffff) * v13 + as_f32(a2->f0x18_32 & 0x7fffffff) * v14;
    v17 = as_f32(a2->f0x20_32 & 0x7fffffff) * v11 + as_f32(a2->f0x24_32 & 0x7fffffff) * v13 + as_f32(a2->f0x28_32 & 0x7fffffff) * v14;
    a3->f0x0_f32 = as_f32((uint32_t)v12) - v15;
    v18 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5));
    a3->f0x4_f32 = v18 - v16;
    v19 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6));
    a3->f0x8_f32 = v19 - v17;
    a3->f0xc_32 = 0;
    a4->f0x0_f32 = v15 + as_f32((uint32_t)v12);
    a4->f0x4_f32 = v16 + v18;
    a4->f0x8_f32 = v17 + v19;
    a4->f0xc_32 = 0;
    return 0;
}
