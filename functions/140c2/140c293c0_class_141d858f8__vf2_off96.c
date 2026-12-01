/* class_141d858f8::vf2_off96 @ 0x140c293c0
 * name: class_141d858f8::vf2_off96 (vtable); C name class_141d858f8__vf2_off96
 * 84 bytes, 9 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d858f8 (slot 2 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141d85b68 vtable_141d85b68 [code]
 * interface:
 *   signature: i32@rax class_141d858f8__vf2_off96(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140c293c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140c293c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c293c0_32) == 72, "");

// 0x140c293c0 class_141d858f8__vf2_off96 (84 bytes)
// likely: the result (heuristic)
int32_t class_141d858f8__vf2_off96(struct class_141c070c0 *this)
{
    uint64_t v1;
    struct s_140c293c0_32 *v2;

    v1 = *(uint64_u *)((void *)this - 80);
    if ((v1 & 0x2000040200000000) != 0 || (v1 >> 25) & 1) {
        return 0;
    }
    if ((uint64_t)this != 96) {
        v2 = (void *)this - 96;
        do {
            if (((uint64_t)v2->f0x10_32 & 0x600) != 0) {
                return 0;
            }
            v2 = (struct s_140c293c0_32 *)v2->f0x40_64;
        } while (v2 != NULL);
    }
    if (*(uint32_u *)((void *)this + 16) != 0) {
        return 1;
    }
    return 0;
}
