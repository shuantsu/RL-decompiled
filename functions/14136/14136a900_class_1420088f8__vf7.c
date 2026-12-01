/* class_1420088f8::vf7 @ 0x14136a900
 * name: class_1420088f8::vf7 (vtable); C name class_1420088f8__vf7
 * 50 bytes, 9 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420088f8 (slot 7, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 7 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 *   slot 7 of 0x1420088f8 vtable_1420088f8 [code]
 * interface:
 *   signature: i32@rax class_1420088f8__vf7(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136a900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a900_1) == 28, "");

// 0x14136a900 class_1420088f8__vf7 (50 bytes)
// likely: the result (heuristic)
int32_t class_1420088f8__vf7(uint64_t a1, struct s_14136a900_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x18_32;
    if (v1 == 1) {
        return 4;
    }
    if (v1 == 2) {
        return 3;
    }
    if (v1 == 3) {
        return 2;
    }
    if (v1 == 4) {
        return 1;
    }
    return 0;
}
