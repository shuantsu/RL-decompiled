/* class_141c0fdc0::vf8 @ 0x1405c1eb0
 * name: class_141c0fdc0::vf8 (vtable); C name class_141c0fdc0__vf8
 * 54 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c1eb9 class_141bab1c8::vf8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c0fdc0 (slot 8, overrides class_141bab1c8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 * interface:
 *   signature: i64@rax class_141c0fdc0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0fdc0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x2bc_8, f0x2bd_8 */

struct s_1405c1eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1eb0_32) == 508, "");

// 0x1405c1eb0 class_141c0fdc0__vf8 (54 bytes)
// likely: the result (heuristic)
uint64_t class_141c0fdc0__vf8(struct class_141c0fdc0 *this)
{
    struct s_1405c1eb0_32 *v1;
    uint8_t v2;

    class_141bab1c8__vf8((struct class_141bab1c8 *)this);
    v1 = (struct s_1405c1eb0_32 *)this->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 678) {
        v2 = this->f0x2bd_8;
        this->f0x2bc_8 = v2;
        v1 = (struct s_1405c1eb0_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
