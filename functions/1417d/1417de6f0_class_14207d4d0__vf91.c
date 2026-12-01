/* class_14207d4d0::vf91 @ 0x1417de6f0
 * name: class_14207d4d0::vf91 (vtable); C name class_14207d4d0__vf91
 * 86 bytes, 1 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf91(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1417de6f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de6f0_1) == 8, "");

// 0x1417de6f0 class_14207d4d0__vf91 (86 bytes)
// likely: the result (heuristic)
struct s_1417de6f0_1 *class_14207d4d0__vf91(struct class_14207d4d0 *this, struct s_1417de6f0_1 *a2, uint16_t a3, uint8_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a4 & 0x1f;
    v2 = (int32_t)shl32(1, v1);
    v3 = *(uint64_u *)((void *)this + ((uint64_t)a3 << 3) + 1680) & ((v2 << 32) | v2);
    a2->f0x0_f32 = (float)(int64_t)(uint64_t)lshr32((uint32_t)v3, v1);
    a2->f0x4_f32 = (float)(int64_t)(uint64_t)lshr32((uint32_t)(v3 >> 32), v1);
    return a2;
}
