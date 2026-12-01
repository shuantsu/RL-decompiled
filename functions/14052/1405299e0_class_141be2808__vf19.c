/* class_141be2808::vf19 @ 0x1405299e0
 * name: class_141be2808::vf19 (vtable); C name class_141be2808__vf19
 * 678 bytes, 1 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140529c4b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141be2808 (slot 19, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141be2808 vtable_141be2808 [code]
 *   slot 19 of 0x141be2980 vtable_141be2980 [code]
 *   slot 19 of 0x141be3310 vtable_141be3310 [code]
 *   slot 19 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 19 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: void class_141be2808__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2808; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32 */

struct s_1405299e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405299e0_1) == 288, "");

// 0x1405299e0 class_141be2808__vf19 (678 bytes)
// likely: that there is no result (heuristic)
void class_141be2808__vf19(struct class_141be2808 *this, struct s_1405299e0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24;
    void *v23;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = this->f0xb4_f32;
    v2 = this->f0xb0_f32;
    v3 = this->f0xb8_f32;
    v4 = a2->f0x104_f32;
    v5 = a2->f0x100_f32;
    v6 = this->f0x368_f32;
    v7 = v1 * a2->f0xb0_f32 + v2 * a2->f0xa0_f32 + v3 * a2->f0xc0_f32 + a2->f0xd0_f32;
    v8 = a2->f0x10c_f32;
    v9 = a2->f0x118_f32;
    v10 = a2->f0x11c_f32;
    v11 = v1 * a2->f0xb4_f32 + v2 * a2->f0xa4_f32 + v3 * a2->f0xc4_f32 + a2->f0xd4_f32;
    v12 = v1 * a2->f0xb8_f32 + v2 * a2->f0xa8_f32 + v3 * a2->f0xc8_f32 + a2->f0xd8_f32;
    v13 = v11 * a2->f0xf4_f32;
    v14 = v12 - v6;
    v15 = v6 + v12;
    v16 = v11 * a2->f0xf8_f32;
    v17 = v11 * a2->f0xf0_f32 + v7 * a2->f0xe0_f32;
    v18 = a2->f0x108_f32;
    v19 = v11 * a2->f0xfc_f32;
    local_98 = as_u32(v5 * v14 + v17 + a2->f0x110_f32);
    v20 = v13 + v7 * a2->f0xe4_f32;
    local_94 = as_u32(v4 * v14 + v20 + a2->f0x114_f32);
    v21 = v16 + v7 * a2->f0xe8_f32;
    v22 = v19 + v7 * a2->f0xec_f32;
    local_90 = as_u32(v18 * v14 + v21 + v9);
    v23 = *(ptr_u *)&g_1424f43b0;
    local_8c = as_u32(v8 * v14 + v22 + v10);
    v24 = v4 * v15 + v20 + a2->f0x114_f32;
    local_a8 = as_u32(v5 * v15 + v17 + a2->f0x110_f32);
    local_a4 = as_u32(v24);
    local_a0 = as_u32(v18 * v15 + v21 + v9);
    local_9c = as_u32(v8 * v15 + v22 + v10);
    VCALL(v23, 95)(v23, 1, &local_98, &local_a8) /* likely */;
    return;
}
