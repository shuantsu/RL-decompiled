/* class_142012d88::vf17 @ 0x1413ff610
 * name: class_142012d88::vf17 (vtable); C name class_142012d88__vf17
 * 78 bytes, 3 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012d88 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142012d88 vtable_142012d88 [code]
 * interface:
 *   signature: i32@rax class_142012d88__vf17(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012d88; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32 */

struct s_1413ff610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff610_32) == 40, "");

// 0x1413ff610 class_142012d88__vf17 (78 bytes)
// likely: the result (heuristic)
int32_t class_142012d88__vf17(struct class_142012d88 *this, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3;

    if ((uint32_t)a2 >= this->f0x78_32) {
        return 0xffffffff;
    }
    v1 = this->f0x7c_32 + (a2 << 3);
    v2 = v1 + 1;
    v3 = *(ptr_u *)(this->f0x70_64 + 32);
    return ((uint32_t)*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v2 >> 12 << 3)) + (v2 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v1 >> 12 << 3)) + (v1 & 0xfff));
}
