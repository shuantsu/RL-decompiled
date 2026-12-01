/* class_14201e1a8::vf4 @ 0x1414ff7a0
 * name: class_14201e1a8::vf4 (vtable); C name class_14201e1a8__vf4
 * 18 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201e1a8 (slot 4, overrides sub_1414ff790; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x14201e1a8 vtable_14201e1a8 [code]
 *   slot 4 of 0x14201e298 vtable_14201e298 [code]
 * interface:
 *   signature: i64@rax class_14201e1a8__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e1a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414ff7a0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414ff7a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7a0_1) == 16, "");

struct s_1414ff7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7a0_32) == 28, "");

// 0x1414ff7a0 class_14201e1a8__vf4 (18 bytes)
// likely: the result (heuristic)
struct s_1414ff7a0_1 *class_14201e1a8__vf4(struct class_14201e1a8 *this, struct s_1414ff7a0_1 *a2)
{
    struct s_1414ff7a0_32 *v1;

    v1 = (struct s_1414ff7a0_32 *)this->f0x68_64;
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x0_8 = 5;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return a2;
}
