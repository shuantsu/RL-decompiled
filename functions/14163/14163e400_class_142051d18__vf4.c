/* class_142051d18::vf4 @ 0x14163e400
 * name: class_142051d18::vf4 (vtable); C name class_142051d18__vf4
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051d18 (slot 4, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x142027d70 vtable_142027d70 [code]
 *   slot 4 of 0x14202a3d8 vtable_14202a3d8 [code]
 *   slot 4 of 0x142051d18 vtable_142051d18 [code]
 *   slot 4 of 0x142055ed8 vtable_142055ed8 [code]
 * interface:
 *   signature: i64@rax class_142051d18__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142051d18::vf5 at 0x14163f8b4, through class_142051d18::vf4 (vf4__purecall)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

struct s_14163e400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e400_32) == 28, "");

// 0x14163e400 class_142051d18__vf4 (17 bytes)
// likely: the result (heuristic)
void *class_142051d18__vf4(struct class_142051d18 *this, void *a2)
{
    struct s_14163e400_32 *v1;

    v1 = (struct s_14163e400_32 *)this->f0xd0_64;
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return a2;
}
