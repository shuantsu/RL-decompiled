/* class_141a629e8::vf1 @ 0x1402c4ff0
 * name: class_141a629e8::vf1 (vtable); C name class_141a629e8__vf1
 * 59 bytes, 7 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a629e8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a629e8 vtable_141a629e8 [code]
 * interface:
 *   signature: i8@rax class_141a629e8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a629e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_16, f0x12_16, f0x118_32 */

struct s_1402c4ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4ff0_1) == 12, "");

// 0x1402c4ff0 class_141a629e8__vf1 (59 bytes)
// likely: the result (heuristic)
int8_t class_141a629e8__vf1(struct class_141a629e8 *this, struct s_1402c4ff0_1 *a2)
{
    uint64_t rax; // = rax at entry
    int32_t v1;
    uint64_t v2;
    uint16_t v3, v4;

    v1 = this->f0x118_32;
    if (v1 > 31) {
        return 1;
    }
    v2 = a2->f0x0_64;
    if (v2 != this->f0x8_64) {
        v3 = a2->f0x8_16;
        if ((this->f0x10_16 & v3) != 0) {
            v4 = a2->f0xa_16;
            if ((this->f0x12_16 & v4) == 0) {
                return 1;
            }
            *(uint64_u *)((void *)this + ((int64_t)v1 << 3) + 24) = v2;
            this->f0x118_32 = this->f0x118_32 + 1;
            return 1;
        }
        rax = v3;
    }
    return 1;
}
