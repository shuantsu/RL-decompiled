/* class_141eaca50::vf1 @ 0x140f0f530
 * name: class_141eaca50::vf1 (vtable); C name class_141eaca50__vf1
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0f541 sub_140f48390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eaca50 (slot 1, overrides sub_140451970; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141ea65b8 vtable_141ea65b8 [code]
 *   slot 1 of 0x141ea9b80 vtable_141ea9b80 [code]
 *   slot 1 of 0x141eaa8e0 vtable_141eaa8e0 [code]
 *   slot 1 of 0x141eaaf90 vtable_141eaaf90 [code]
 *   slot 1 of 0x141eabcf0 vtable_141eabcf0 [code]
 *   slot 1 of 0x141eac3a0 vtable_141eac3a0 [code]
 *   slot 1 of 0x141eaca50 vtable_141eaca50 [code]
 * interface:
 *   signature: i8@rax class_141eaca50__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eaca50; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140f0f530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f530_32) == 136, "");

// 0x140f0f530 class_141eaca50__vf1 (38 bytes)
// likely: the result (heuristic)
int8_t class_141eaca50__vf1(struct class_141eaca50 *this)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(this->f0x50_64 + 128);
    v2 = v1 != sub_140f48390();
    return v2;
}
