/* class_142093a48::vf36 @ 0x141870700
 * name: class_142093a48::vf36 (vtable); C name class_142093a48__vf36
 * 350 bytes, 7 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141870738 (indirect)
 *   0x141870746 sub_141872260
 *   0x141870763 sub_1417ead80
 *   0x14187078a sub_14081b280
 *   0x1418707e1 sub_1417ead80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142093a48 (slot 36, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 36 of 0x142093a48 vtable_142093a48 [code]
 *   slot 36 of 0x142097020 vtable_142097020 [code]
 *   slot 36 of 0x142097438 vtable_142097438 [code]
 *   slot 36 of 0x142097848 vtable_142097848 [code]
 *   slot 36 of 0x142097c68 vtable_142097c68 [code]
 *   slot 36 of 0x142098088 vtable_142098088 [code]
 *   slot 36 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 36 of 0x142098900 vtable_142098900 [code]
 *   slot 36 of 0x142098d38 vtable_142098d38 [code]
 *   slot 36 of 0x142099160 vtable_142099160 [code]
 *   slot 36 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: f32@xmm0 class_142093a48__vf36(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_141870700_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870700_1) == 12, "");

struct s_141870700_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870700_2) == 12, "");

struct s_141870700_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870700_32) == 32, "");

struct s_141870700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870700_33) == 296, "");

struct s_141870700_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870700_34) == 12, "");

// 0x141870700 class_142093a48__vf36 (350 bytes)
// likely: the result (heuristic)
float class_142093a48__vf36(struct class_142093a48 *this, struct s_141870700_1 *a2, struct s_141870700_2 *a3, float a4)
{
    void *v1;
    struct s_141870700_32 *v2;
    struct s_141870700_33 *v3, *v6;
    uint32_t v4;
    struct s_141870700_34 *v5;
    uint128_t v7, v12;
    float v8, v9, v10, v11, v13, v14, v15;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_141870700_32 *)VCALL(v1, 2)(v1, 32, 30) /* likely */;
    shadow_0 = (uint64_t)v2;
    sub_141872260(this);
    v3 = (struct s_141870700_33 *)this->f0x30_64;
    if (v3 == NULL) {
        v2->f0x0_32 = a2->f0x0_32;
        v2->f0x4_32 = a2->f0x4_32;
        v4 = a2->f0x8_32;
    } else {
        v5 = (struct s_141870700_34 *)sub_1417ead80((void *)v3 + 296, &local_2c, a2);
        v2->f0x0_32 = v5->f0x0_32;
        v2->f0x4_32 = v5->f0x4_32;
        v4 = v5->f0x8_32;
    }
    v2->f0x8_32 = v4;
    sub_14081b280(v2);
    v6 = (struct s_141870700_33 *)this->f0x30_64;
    if (v6 == NULL) {
        v7 = a3->f0x8_32;
        v8 = a3->f0x0_f32;
        v9 = a3->f0x4_f32;
    } else {
        v10 = a3->f0x4_f32 - v6->f0x120_f32;
        local_38 = as_u32(a3->f0x0_f32 - v6->f0x11c_f32);
        v11 = a3->f0x8_f32 - v6->f0x124_f32;
        local_34 = as_u32(v10);
        local_30 = as_u32(v11);
        sub_1417ead80((void *)v6 + 296, &local_2c, &local_38);
        v7 = local_24;
        v8 = as_f32(local_2c);
        v9 = as_f32(local_28);
    }
    v12 = insert128(v7, as_u32(as_f32((uint32_t)v7) * v2->f0x8_f32), 0, 32);
    v13 = v8 * v2->f0x0_f32;
    v14 = v9 * v2->f0x4_f32;
    v2->f0x14_32 = 0;
    v2->f0x10_32 = as_u32(a4);
    v15 = as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))) - (v13 + v14);
    v2->f0xc_f32 = v15;
    v2->f0x18_64 = this->f0x20_64;
    this->f0x20_64 = (uint64_t)v2;
    return v15;
}
