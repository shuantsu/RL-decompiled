/* class_141c8de20::vf80 @ 0x140711860
 * name: class_141c8de20::vf80 (vtable); C name class_141c8de20__vf80
 * 55 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140711869 class_141c8a330::vf80
 *   0x140711871 sub_14071e100
 *   0x140711883 sub_14094d1d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c8de20 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8de20 vtable_141c8de20 [code]
 * interface:
 *   signature: void class_141c8de20__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8de20; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140711860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    uint32_t f0x548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711860_32) == 1356, "");

// 0x140711860 class_141c8de20__vf80 (55 bytes)
// likely: that there is no result (heuristic)
void class_141c8de20__vf80(struct class_141c8de20 *this, void *a2)
{
    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    if ((uint32_t)sub_14071e100(this) != 0) {
        this->f0x60_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1352);
    }
    return;
}
