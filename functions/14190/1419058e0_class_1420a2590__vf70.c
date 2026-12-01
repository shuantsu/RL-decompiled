/* class_1420a2590::vf70 @ 0x1419058e0
 * name: class_1420a2590::vf70 (vtable); C name class_1420a2590__vf70
 * 89 bytes, 3 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 70, introduced)
 * vtable slots:
 *   slot 70 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x250_64, f0x290_64, f0x3b8_64 */

struct s_1419058e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419058e0_1) == 12, "");

// 0x1419058e0 class_1420a2590__vf70 (89 bytes)
// likely: the result (heuristic)
struct s_1419058e0_1 *class_1420a2590__vf70(struct class_1420a2590 *this, struct s_1419058e0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 >= (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4)) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    v1 = this->f0x290_64 + (uint64_t)*(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a3 << 2)) * 12;
    a2->f0x0_32 = *(uint32_u *)v1;
    a2->f0x4_32 = *(uint32_u *)(v1 + 4);
    a2->f0x8_32 = *(uint32_u *)(v1 + 8);
    return a2;
}
