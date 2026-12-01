/* class_141b788b8::vf86 @ 0x1403d0890
 * name: class_141b788b8::vf86 (vtable); C name class_141b788b8__vf86
 * 65 bytes, 9 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b788b8 (slot 86, overrides class_141a8bc00::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i32@rax class_141b788b8__vf86(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d0890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0890_1) == 16, "");

struct s_1403d0890_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0890_2) == 16, "");

// 0x1403d0890 class_141b788b8__vf86 (65 bytes)
// likely: the result (heuristic)
int32_t class_141b788b8__vf86(uint64_t a1, struct s_1403d0890_1 *a2, struct s_1403d0890_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a2->f0x8_64;
    if (a3 == NULL) {
        return v1 == 0;
    }
    if (v1 != a3->f0x8_64) {
        return 0;
    }
    v2 = a3->f0x0_64;
    v3 = a2->f0x0_64;
    if (v3 == v2) {
        return 1;
    }
    if (v3 == 0 || v2 == 0) {
        v4 = (a4 >> 18) & 1;
    } else {
        v4 = 0;
    }
    return v4;
}
