/* class_141ec5010::vf8 @ 0x140f28da0
 * name: class_141ec5010::vf8 (vtable); C name class_141ec5010__vf8
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28db9 sub_140f68a90
 * tail calls:
 *   sub_1403b2430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * class: class_141ec5010 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ec5010 vtable_141ec5010 [code]
 * interface:
 *   signature: void class_141ec5010__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5010; /* likely: a class, its layout is in types.h */

struct s_140f28da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28da0_32) == 112, "");

// 0x140f28da0 class_141ec5010__vf8 (43 bytes)
// likely: that there is no result (heuristic)
void class_141ec5010__vf8(struct class_141ec5010 *this)
{
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 108) & 0x1000) != 0) {
        sub_140f68a90(this);
    }
    sub_1403b2430(this); return;
}
