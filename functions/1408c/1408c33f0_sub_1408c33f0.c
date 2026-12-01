/* sub_1408c33f0 @ 0x1408c33f0
 * 66 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cdb210 slot 91, class_141cdc0e8 slot 91
 * vtable slots:
 *   slot 91 of 0x141cdb210 vtable_141cdb210 [code]
 *   slot 91 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: f32@xmm0 sub_1408c33f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c33f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c33f0_2) == 12, "");

struct s_1408c33f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c33f0_0) == 268, "");

// 0x1408c33f0 sub_1408c33f0 (66 bytes)
// likely: the result (heuristic)
float sub_1408c33f0(struct s_1408c33f0_0 *a1, uint64_t a2, struct s_1408c33f0_2 *a3)
{
    float v1;

    a1->f0x100_f32 = a3->f0x0_f32 + a1->f0x100_f32;
    a1->f0x104_f32 = a3->f0x4_f32 + a1->f0x104_f32;
    v1 = a3->f0x8_f32 + a1->f0x108_f32;
    a1->f0x108_f32 = v1;
    return v1;
}
