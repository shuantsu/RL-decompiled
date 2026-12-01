/* class_141b92158::vf97 @ 0x140442b50
 * name: class_141b92158::vf97 (vtable); C name class_141b92158__vf97
 * 44 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140442b64 class_141b91990::vf97
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b92158 (slot 97, overrides class_141b91990::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141b92158 vtable_141b92158 [code]
 * interface:
 *   signature: i32@rax class_141b92158__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92158; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140b9fa00_1; /* likely: accessed elsewhere (types.h) */

struct s_140442b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140442b50_32) == 764, "");

// 0x140442b50 class_141b92158__vf97 (44 bytes)
// likely: the result (heuristic)
int32_t class_141b92158__vf97(struct class_141b92158 *this, struct s_140b9fa00_1 *a2)
{
    uint64_t v1;

    if (*(int32_u *)(this->f0xc0_64 + 760) <= 2) {
        v1 = class_141b91990__vf97((struct class_141b91990 *)this, a2);
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
