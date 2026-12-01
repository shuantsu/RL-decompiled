/* class_141b77e68::vf86 @ 0x1403d0930
 * name: class_141b77e68::vf86 (vtable); C name class_141b77e68__vf86
 * 67 bytes, 12 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b77e68 (slot 86, overrides class_141a8bc00::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b77e68 vtable_141b77e68 [code]
 * interface:
 *   signature: i32@rax class_141b77e68__vf86(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d0930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0930_2) == 16, "");

struct s_1403d0930_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0930_1) == 16, "");

// 0x1403d0930 class_141b77e68__vf86 (67 bytes)
// likely: the result (heuristic)
int32_t class_141b77e68__vf86(uint64_t a1, struct s_1403d0930_1 *a2, struct s_1403d0930_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    if (a3 == NULL) {
        return a2->f0x0_64 == 0;
    }
    v1 = a3->f0x0_64;
    v2 = a2->f0x0_64;
    if (v2 != v1) {
        return 0;
    }
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = a2->f0x8_64;
    }
    if (v1 == 0) {
        v4 = 0;
    } else {
        v4 = a3->f0x8_64;
    }
    if (v3 != v4) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    return v5;
}
