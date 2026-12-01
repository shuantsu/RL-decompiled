/* class_1420a52f0::vf53 @ 0x141962400
 * name: class_1420a52f0::vf53 (vtable); C name class_1420a52f0__vf53
 * 93 bytes, 6 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 53, overrides _purecall) [likely]
 * vtable slots:
 *   slot 53 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: i32@rax class_1420a52f0__vf53(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x80_8, f0x360_8 */

struct s_141962400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8648];
    uint32_t f0x21c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962400_32) == 8652, "");

// 0x141962400 class_1420a52f0__vf53 (93 bytes)
// likely: the result (heuristic)
int32_t class_1420a52f0__vf53(struct class_1420a52f0 *this)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5, v6, v7;

    if (this->f0x360_8 != 0) {
        v1 = this->f0x8_64 + 8648;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    v2 = (uint64_t)this->f0x80_8 + 6;
    this->f0x360_8 = 0;
    v3 = (v2 << 4) + (uint64_t)this;
    v4 = (void *)(v3 + 2);
    if (*(uint16_u *)v4 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 + 1;
            *(uint16_u *)(((uint64_t)(uint16_t)v6 << 6) + *(uint64_u *)(v3 + 8) + 60) = 0xffff;
            v6 = v7;
        } while (v6 < *(uint16_u *)v4);
        v5 = v7;
    }
    return v5;
}
