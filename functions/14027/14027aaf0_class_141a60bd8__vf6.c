/* class_141a60bd8::vf6 @ 0x14027aaf0
 * name: class_141a60bd8::vf6 (vtable); C name class_141a60bd8__vf6
 * 37 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60bd8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: i8@rax class_141a60bd8__vf6(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027aaf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027aaf0_1) == 236, "");

struct s_14027aaf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027aaf0_2) == 236, "");

// 0x14027aaf0 class_141a60bd8__vf6 (37 bytes)
// likely: the result (heuristic)
int8_t class_141a60bd8__vf6(uint64_t a1, struct s_14027aaf0_1 *a2, struct s_14027aaf0_2 *a3)
{
    uint8_t v1, v2;

    v1 = a2->f0xe8_32;
    if ((v1 & 4) != 0) {
        return 0;
    }
    v2 = a3->f0xe8_32;
    if ((v2 & 4) == 0) {
        if ((v1 & 3) == 0 || (v2 & 3) == 0) {
            return 1;
        }
    }
    return 0;
}
