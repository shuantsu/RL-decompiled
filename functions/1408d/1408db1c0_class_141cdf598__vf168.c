/* class_141cdf598::vf168 @ 0x1408db1c0
 * name: class_141cdf598::vf168 (vtable); C name class_141cdf598__vf168
 * 74 bytes, 10 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 168, overrides class_141b84838::vf168; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 168 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 168 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 168 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 168 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 168 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 168 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 168 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 168 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf168(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf138 at 0x140419fb3, through class_141b84838::vf168
 * virtual caller (likely): class_141cdf598::vf102 at 0x1408db878, through class_141cdf598::vf168
 * virtual caller (likely): class_141cdf598::vf104 at 0x1408dc5a8, through class_141cdf598::vf168
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_32, f0x280_64 */

struct s_1408db1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db1c0_32) == 140, "");

// 0x1408db1c0 class_141cdf598__vf168 (74 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf168(struct class_141cdf598 *this, int32_t a2)
{
    bool v1;
    uint64_t v2, v3;
    struct s_1408db1c0_32 *v4;

    v1 = a2 < 0;
    if (v1 || a2 >= (int32_t)this->f0x268_32) {
        v2 = a2;
    } else {
        v2 = a2;
        v3 = *(uint64_u *)(this->f0x260_64 + (v2 << 3));
        if (v3 != 0) {
            return v3;
        }
    }
    v4 = (struct s_1408db1c0_32 *)this->f0x280_64;
    if (v4 == NULL || v1 || a2 >= (int32_t)v4->f0x88_32) {
        return 0;
    }
    return *(uint64_u *)(v4->f0x80_64 + (v2 << 3));
}
