/* class_141c42838::vf1 @ 0x14061aa70
 * name: class_141c42838::vf1 (vtable); C name class_141c42838__vf1
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061aa81 sub_140627b80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c42838 (slot 1, overrides sub_14061aa20; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141c42838 vtable_141c42838 [code]
 *   slot 1 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 1 of 0x141c44958 vtable_141c44958 [code]
 * interface:
 *   signature: i8@rax class_141c42838__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42838; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_14061aa70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061aa70_32) == 136, "");

// 0x14061aa70 class_141c42838__vf1 (38 bytes)
// likely: the result (heuristic)
int8_t class_141c42838__vf1(struct class_141c42838 *this)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(this->f0x50_64 + 128);
    v2 = v1 != sub_140627b80();
    return v2;
}
