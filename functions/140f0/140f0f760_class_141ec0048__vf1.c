/* class_141ec0048::vf1 @ 0x140f0f760
 * name: class_141ec0048::vf1 (vtable); C name class_141ec0048__vf1
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0f771 sub_140f48d80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec0048 (slot 1, overrides sub_140451970; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x141ebf9b0 vtable_141ebf9b0 [code]
 *   slot 1 of 0x141ec0048 vtable_141ec0048 [code]
 * interface:
 *   signature: i8@rax class_141ec0048__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec0048; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140f0f760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f760_32) == 136, "");

// 0x140f0f760 class_141ec0048__vf1 (38 bytes)
// likely: the result (heuristic)
int8_t class_141ec0048__vf1(struct class_141ec0048 *this)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(this->f0x50_64 + 128);
    v2 = v1 != sub_140f48d80();
    return v2;
}
