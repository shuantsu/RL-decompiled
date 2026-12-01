/* class_141f1fd50::vf9 @ 0x141063170
 * name: class_141f1fd50::vf9 (vtable); C name class_141f1fd50__vf9
 * 53 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1fd50 (slot 9, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1fd50 vtable_141f1fd50 [code]
 * interface:
 *   signature: i32@rax class_141f1fd50__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20580::vf8 at 0x141067864, through class_141f20580::vf9
 */
struct class_141f1fd50; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_32, f0x50_32, f0x54_8 */

struct s_141063170_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint32_t f0x5_32;
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141063170_32) == 13, "");

// 0x141063170 class_141f1fd50__vf9 (53 bytes)
// likely: the result (heuristic)
int32_t class_141f1fd50__vf9(struct class_141f1fd50 *this, void *a2)
{
    struct s_141063170_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    v3 = v1->f0x5_32;
    v4 = v1->f0x9_32;
    *(ptr_u *)a2 = (void *)v1 + 13;
    this->f0x48_32 = v1->f0x1_32;
    this->f0x4c_32 = v3;
    this->f0x50_32 = v4;
    this->f0x54_8 = v2;
    return 1;
}
