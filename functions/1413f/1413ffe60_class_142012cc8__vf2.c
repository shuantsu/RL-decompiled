/* class_142012cc8::vf2 @ 0x1413ffe60
 * name: class_142012cc8::vf2 (vtable); C name class_142012cc8__vf2
 * 143 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142012cc8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: i32@rax class_142012cc8__vf2(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1413ffe60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffe60_32) == 16, "");

struct s_1413ffe60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffe60_33) == 10, "");

// 0x1413ffe60 class_142012cc8__vf2 (143 bytes)
// likely: the result (heuristic)
int32_t class_142012cc8__vf2(struct class_142012cc8 *this, uint16_t a2)
{
    struct s_1413ffe60_32 *v1;
    uint64_t v2, v7;
    int64_t v3, v5;
    struct s_1413ffe60_33 *v4;
    uint16_t v6;

    v1 = (struct s_1413ffe60_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    v3 = a2 & v2;
    v4 = (void *)v1 + ((v3 + 1) << 4);
    if (v4->f0x0_64 == -2 || (v4->f0x8_16 & v2) != (uint64_t)v3) {
        return 0xffffffff;
    }
    v5 = v3;
    for (;;) {
        v6 = v4->f0x8_16;
        if ((v6 & v2) == (uint64_t)v3 && v6 == a2) break;
        v5 = v4->f0x0_64;
        if (v5 == -1) {
            return 0xffffffff;
        }
        v4 = (void *)v1 + ((v5 + 1) << 4);
    }
    if (v5 >= 0) {
        v7 = (uint64_t)v1 + 24 + (v5 << 4);
        if (v7 != 0) {
            return *(uint16_u *)(v7 + 2);
        }
    }
    return 0xffffffff;
}
