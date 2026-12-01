/* class_141e42290::vf18_off8 @ 0x140dc6850
 * name: class_141e42290::vf18_off8 (vtable); C name class_141e42290__vf18_off8
 * 69 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc6865 GetCursorPos (import)
 *   0x140dc6877 ScreenToClient (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e42290 (slot 18 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 18 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void class_141e42290__vf18_off8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42290::vf17_off8 at 0x140dc5991, through class_141c4b9c0::vf18 (vf18__purecall)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

struct s_140dc6850_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6850_1) == 8, "");

// 0x140dc6850 class_141e42290__vf18_off8 (69 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf18_off8(struct class_141c4b9c0 *this, struct s_140dc6850_1 *a2)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    GetCursorPos(&shadow_0) /* likely */;
    ScreenToClient(*(uint64_u *)((void *)this + 184), &shadow_0) /* likely */;
    a2->f0x0_32 = shadow_0;
    a2->f0x4_32 = shadow_0_4;
    return;
}
