/* class_141f1a3f8::vf0 @ 0x140fd48f0
 * name: class_141f1a3f8::vf0 (vtable); C name class_141f1a3f8__vf0
 * 80 bytes, 6 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141f1a3f8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1a3f8 vtable_141f1a3f8 [code]
 * interface:
 *   signature: i64@rax class_141f1a3f8__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd48f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd48f0_1) == 16, "");

struct class_141f1a3f8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

// 0x140fd48f0 class_141f1a3f8__vf0 (80 bytes)
// likely: the result (heuristic)
uint64_t class_141f1a3f8__vf0(struct class_141f1a3f8 *this, struct s_140fd48f0_1 *a2, void *a3)
{
    if (a2->f0x0_64 != 0 || a2->f0x8_64 != 0x46000000000000c0) {
        if (a2->f0x0_64 != 0x4d857e897991eec9) {
            *(uint64_u *)a3 = 0;
            return 0x80004002;
        }
        if (a2->f0x8_64 != 0xc060ec3c706c9083) {
            *(uint64_u *)a3 = 0;
            return 0x80004002;
        }
    }
    *(ptr_u *)a3 = this;
    this->f0x68_32 = this->f0x68_32 + 1;
    return 0;
}
