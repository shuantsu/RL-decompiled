/* class_142093a48::vf16 @ 0x141870020
 * name: class_142093a48::vf16 (vtable); C name class_142093a48__vf16
 * 238 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418700b6 sub_1417ead80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093a48 (slot 16, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x142093a48 vtable_142093a48 [code]
 *   slot 16 of 0x142097020 vtable_142097020 [code]
 *   slot 16 of 0x142097438 vtable_142097438 [code]
 *   slot 16 of 0x142097848 vtable_142097848 [code]
 *   slot 16 of 0x142097c68 vtable_142097c68 [code]
 *   slot 16 of 0x142098088 vtable_142098088 [code]
 *   slot 16 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 16 of 0x142098900 vtable_142098900 [code]
 *   slot 16 of 0x142098d38 vtable_142098d38 [code]
 *   slot 16 of 0x142099160 vtable_142099160 [code]
 *   slot 16 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf16(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141870020_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870020_2) == 12, "");

struct class_142093a48; /* likely: a class, its layout is in types.h */

struct s_141870020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[372];
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870020_32) == 384, "");

// 0x141870020 class_142093a48__vf16 (238 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf16(struct class_142093a48 *this, uint32_t a2, struct s_141870020_2 *a3)
{
    uint64_t v1, v9;
    void *v2, *v3, *v4, *v5;
    struct s_141870020_32 *v6;
    float v7, v8, v10, v11;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[20];

    v1 = a2;
    v2 = (void *)this + v1 * 12;
    v3 = v2 + 136;
    *(uint32_u *)v3 = a3->f0x0_32;
    v4 = v2 + 140;
    *(uint32_u *)v4 = a3->f0x4_32;
    v5 = v2 + 144;
    *(uint32_u *)v5 = a3->f0x8_32;
    v6 = *(ptr_u *)((void *)this + (v1 << 3) + 352);
    v7 = *(float_u *)v3;
    v8 = *(float_u *)v4;
    if (v6 == NULL) {
        local_28 = as_u32(v7);
        local_20 = *(uint32_u *)v5;
        local_24 = as_u32(v8);
        v9 = (uint64_t)&local_28;
    } else {
        v10 = v8 - v6->f0x178_f32;
        local_28 = as_u32(v7 - v6->f0x174_f32);
        v11 = *(float_u *)v5 - v6->f0x17c_f32;
        local_24 = as_u32(v10);
        local_20 = as_u32(v11);
        sub_1417ead80((void *)v6 + 384, local_1c, &local_28);
        v9 = (uint64_t)local_1c;
    }
    *(uint32_u *)(v2 + 264) = *(uint32_u *)v9;
    *(uint32_u *)(v2 + 268) = *(uint32_u *)(v9 + 4);
    *(uint32_u *)(v2 + 272) = *(uint32_u *)(v9 + 8);
    return;
}
