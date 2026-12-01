/* class_141d522a8::vf22 @ 0x140b4ab70
 * name: class_141d522a8::vf22 (vtable); C name class_141d522a8__vf22
 * 46 bytes, 3 blocks, 11 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d522a8 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141d522a8 vtable_141d522a8 [code]
 * interface:
 *   signature: i32@rax class_141d522a8__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0x1b0_64 */

struct s_140b4ab70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4ab70_32) == 476, "");

// 0x140b4ab70 class_141d522a8__vf22 (46 bytes)
// likely: the result (heuristic)
int32_t class_141d522a8__vf22(struct class_141d522a8 *this)
{
    struct s_140b4ab70_32 *v1;
    uint32_t v2;

    v1 = (struct s_140b4ab70_32 *)this->f0x1b0_64;
    v2 = this->f0xa4_32 << 3;
    if (v1 == NULL) {
        return v2 + 448;
    }
    return v1->f0x1d8_32 * 536 + 1496 + v2;
}
