/* class_141e71878::vf80 @ 0x140e1cef0
 * name: class_141e71878::vf80 (vtable); C name class_141e71878__vf80
 * 46 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1cef9 class_141bdf670::vf80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e71878 (slot 80, overrides class_141bdf670::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: void class_141e71878__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71878; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x270_32 */

struct s_140e1cef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e1cef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cef0_32) == 312, "");

struct s_140e1cef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cef0_33) == 1364, "");

// 0x140e1cef0 class_141e71878__vf80 (46 bytes)
// likely: that there is no result (heuristic)
void class_141e71878__vf80(struct class_141e71878 *this)
{
    class_141bdf670__vf80((struct class_141bdf670 *)this);
    this->f0x270_32 = *(uint32_u *)(*(uint64_u *)(this->f0x90_64 + 304) + 1360);
    return;
}
