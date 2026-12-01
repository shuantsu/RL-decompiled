/* class_1420a6b08::vf3 @ 0x1419ae6d0
 * name: class_1420a6b08::vf3 (vtable); C name class_1420a6b08__vf3
 * 48 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a6b08 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420a6b08 vtable_1420a6b08 [code]
 * interface:
 *   signature: void class_1420a6b08__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1419ae6d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae6d0_1) == 12, "");

struct s_1419ae6d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae6d0_2) == 12, "");

struct s_1419ae6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae6d0_32) == 120, "");

// 0x1419ae6d0 class_1420a6b08__vf3 (48 bytes)
// likely: that there is no result (heuristic)
void class_1420a6b08__vf3(struct class_1420a6b08 *this, struct s_1419ae6d0_1 *a2, struct s_1419ae6d0_2 *a3)
{
    struct s_1419ae6d0_32 *v1;

    v1 = (struct s_1419ae6d0_32 *)this->f0x8_64;
    a2->f0x0_32 = v1->f0x60_32;
    a2->f0x4_32 = v1->f0x64_32;
    a2->f0x8_32 = v1->f0x68_32;
    a3->f0x0_32 = v1->f0x6c_32;
    a3->f0x4_32 = v1->f0x70_32;
    a3->f0x8_32 = v1->f0x74_32;
    return;
}
