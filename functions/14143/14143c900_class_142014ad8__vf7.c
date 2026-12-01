/* class_142014ad8::vf7 @ 0x14143c900
 * name: class_142014ad8::vf7 (vtable); C name class_142014ad8__vf7
 * 53 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c928 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014ad8 (slot 7, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 7 of 0x142014ad8 vtable_142014ad8 [code]
 * interface:
 *   signature: i64@rax class_142014ad8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014ad8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14143c900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c900_32) == 24, "");

// 0x14143c900 class_142014ad8__vf7 (53 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_142014ad8__vf7(struct class_142014ad8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)(this->f0x20_64 + 16);
    v2 = *(ptr_u *)v1;
    VTCALL(v2, 7)(v1, a2, a3, v2, a5, a6) /* likely */;
    return a2;
}
