/* class_141e48758::vf8 @ 0x140dd9800
 * name: class_141e48758::vf8 (vtable); C name class_141e48758__vf8
 * 66 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd981a sub_14134e9b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48758 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: i32@rax class_141e48758__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x73_16 */

struct s_140dd9800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9800_32) == 18, "");

// 0x140dd9800 class_141e48758__vf8 (66 bytes)
// likely: the result (heuristic)
int32_t class_141e48758__vf8(struct class_141e48758 *this, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140dd9800_32 *v2;

    v1 = sub_14134e9b0(this, a2, a3, a4, a5);
    if ((int32_t)v1 >= 0) {
        v2 = *(ptr_u *)a3;
        *(uint128_u *)((void *)this + 99) = *(uint128_u *)v2;
        this->f0x73_16 = v2->f0x10_16;
        v1 = 0;
    }
    return v1;
}
