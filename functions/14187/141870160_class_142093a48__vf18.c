/* class_142093a48::vf18 @ 0x141870160
 * name: class_142093a48::vf18 (vtable); C name class_142093a48__vf18
 * 88 bytes, 1 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141871d80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 18, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x142093a48 vtable_142093a48 [code]
 *   slot 18 of 0x142097020 vtable_142097020 [code]
 *   slot 18 of 0x142097438 vtable_142097438 [code]
 *   slot 18 of 0x142097848 vtable_142097848 [code]
 *   slot 18 of 0x142097c68 vtable_142097c68 [code]
 *   slot 18 of 0x142098088 vtable_142098088 [code]
 *   slot 18 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 18 of 0x142098900 vtable_142098900 [code]
 *   slot 18 of 0x142098d38 vtable_142098d38 [code]
 *   slot 18 of 0x142099160 vtable_142099160 [code]
 *   slot 18 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf18(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141870160_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870160_2) == 12, "");

struct class_142093a48; /* likely: a class, its layout is in types.h */

struct s_141870160_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870160_3) == 16, "");

// 0x141870160 class_142093a48__vf18 (88 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf18(struct class_142093a48 *this, uint32_t a2, struct s_141870160_2 *a3, struct s_141870160_3 *a4)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a2;
    v2 = (void *)this + v1 * 12;
    *(uint32_u *)(v2 + 136) = a3->f0x0_32;
    *(uint32_u *)(v2 + 140) = a3->f0x4_32;
    *(uint32_u *)(v2 + 144) = a3->f0x8_32;
    v3 = ((v1 + 10) << 4) + (uint64_t)this;
    *(uint32_u *)v3 = a4->f0x0_32;
    *(uint32_u *)(v3 + 4) = a4->f0x4_32;
    *(uint32_u *)(v3 + 8) = a4->f0x8_32;
    *(uint32_u *)(v3 + 12) = a4->f0xc_32;
    sub_141871d80(this, a2); return;
}
