/* class_141c3a150::vf13 @ 0x1405fd0b0
 * name: class_141c3a150::vf13 (vtable); C name class_141c3a150__vf13
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fd0c0 sub_1403b6a50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3a150 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: i64@rax class_141c3a150__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fd0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd0b0_1) == 12, "");

struct class_141c3a150; /* likely: a class, its layout is in types.h; fields used here: f0x150_32 */

// 0x1405fd0b0 class_141c3a150__vf13 (48 bytes)
// likely: the result (heuristic)
uint64_t class_141c3a150__vf13(struct class_141c3a150 *this, struct s_1405fd0b0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 759) {
        this->f0x150_32 = this->f0x150_32 | 0x10;
    }
    return v1;
}
