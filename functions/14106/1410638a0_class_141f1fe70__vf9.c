/* class_141f1fe70::vf9 @ 0x1410638a0
 * name: class_141f1fe70::vf9 (vtable); C name class_141f1fe70__vf9
 * 75 bytes, 1 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1fe70 (slot 9, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1fe70 vtable_141f1fe70 [code]
 * interface:
 *   signature: i32@rax class_141f1fe70__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20580::vf8 at 0x141067864, through class_141f20580::vf9
 */
struct class_141f1fe70; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_8 */

struct s_1410638a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint32_t f0x5_32;
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410638a0_32) == 13, "");

// 0x1410638a0 class_141f1fe70__vf9 (75 bytes)
// likely: the result (heuristic)
int32_t class_141f1fe70__vf9(struct class_141f1fe70 *this, void *a2)
{
    struct s_1410638a0_32 *v1, *v3;
    uint8_t v2;
    uint32_t v4, v5, v6;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    this->f0x58_8 = v2 != 0;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x0_8;
    v5 = v3->f0x5_32;
    v6 = v3->f0x9_32;
    *(ptr_u *)a2 = (void *)v3 + 13;
    this->f0x48_32 = v3->f0x1_32;
    this->f0x4c_32 = v5;
    this->f0x50_32 = v6;
    this->f0x54_32 = v4;
    return 1;
}
