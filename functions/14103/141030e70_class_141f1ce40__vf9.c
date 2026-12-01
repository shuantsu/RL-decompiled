/* class_141f1ce40::vf9 @ 0x141030e70
 * name: class_141f1ce40::vf9 (vtable); C name class_141f1ce40__vf9
 * 26 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1ce40 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1ce40 vtable_141f1ce40 [code]
 * interface:
 *   signature: i64@rax class_141f1ce40__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141030e70_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030e70_3) == 12, "");

struct class_141f1ce40; /* likely: a class, its layout is in types.h; fields used here: f0x18_16 */

// 0x141030e70 class_141f1ce40__vf9 (26 bytes)
// likely: the result (heuristic)
void *class_141f1ce40__vf9(struct class_141f1ce40 *this, void *a2, uint32_t a3, struct s_141030e70_3 *a4)
{
    uint32_t v1;

    a4->f0x0_32 = a3;
    v1 = this->f0x18_16 * a3;
    *(uint64_u *)a2 = 1;
    a4->f0x8_32 = v1;
    return a2;
}
