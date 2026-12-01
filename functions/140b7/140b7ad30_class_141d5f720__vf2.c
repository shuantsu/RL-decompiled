/* class_141d5f720::vf2 @ 0x140b7ad30
 * name: class_141d5f720::vf2 (vtable); C name class_141d5f720__vf2
 * 16 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5f720 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5f720 vtable_141d5f720 [code]
 * interface:
 *   signature: i64@rax class_141d5f720__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f720; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_140b7ad30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ad30_16) == 76, "");

// 0x140b7ad30 class_141d5f720__vf2 (16 bytes)
// likely: the result (heuristic)
uint64_t class_141d5f720__vf2(struct class_141d5f720 *this)
{
    struct s_140b7ad30_16 *v1;

    v1 = (struct s_140b7ad30_16 *)this->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x48_32 << 1;
}
