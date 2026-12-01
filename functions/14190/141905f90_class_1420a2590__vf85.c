/* class_1420a2590::vf85 @ 0x141905f90
 * name: class_1420a2590::vf85 (vtable); C name class_1420a2590__vf85
 * 106 bytes, 4 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf85(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x3b8_64, f0x3c0_64 */

struct s_141905f90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905f90_1) == 12, "");

// 0x141905f90 class_1420a2590__vf85 (106 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf85(struct class_1420a2590 *this, struct s_141905f90_1 *a2, uint32_t a3)
{
    int64_t v1, v7;
    uint64_t v2;
    void *v3, *v6;
    uint32_t v4, v5;

    v1 = this->f0x3c0_64 - this->f0x3b8_64;
    if ((uint32_t)((uint64_t)v1 >> 2) == 0) {
        v2 = v1 >> 2;
    } else {
        v3 = (void *)this->f0x248_64;
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = v3 + ((uint64_t)v4 << 4);
            a2->f0x0_32 = *(uint32_u *)v6;
            a2->f0x4_32 = *(uint32_u *)(v6 + 4);
            a2->f0x8_32 = *(uint32_u *)(v6 + 8);
            v7 = this->f0x3c0_64 - this->f0x3b8_64;
            v4 = v5;
            a2 = (void *)a2 + a3;
        } while (v4 < (uint32_t)((uint64_t)v7 >> 2));
        v2 = v7 >> 2;
    }
    return v2;
}
