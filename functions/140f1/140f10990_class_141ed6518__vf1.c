/* class_141ed6518::vf1 @ 0x140f10990
 * name: class_141ed6518::vf1 (vtable); C name class_141ed6518__vf1
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f109a1 sub_140f512f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed6518 (slot 1, overrides sub_1402d9780; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141ed62a0 vtable_141ed62a0 [code]
 *   slot 1 of 0x141ed6518 vtable_141ed6518 [code]
 *   slot 1 of 0x141ed6790 vtable_141ed6790 [code]
 *   slot 1 of 0x141ed6a08 vtable_141ed6a08 [code]
 * interface:
 *   signature: i8@rax class_141ed6518__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed6518; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140f10990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10990_32) == 136, "");

// 0x140f10990 class_141ed6518__vf1 (38 bytes)
// likely: the result (heuristic)
int8_t class_141ed6518__vf1(struct class_141ed6518 *this)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(this->f0x50_64 + 128);
    v2 = v1 != sub_140f512f0();
    return v2;
}
