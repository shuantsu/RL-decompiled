/* class_141c8b000::vf80 @ 0x1407106a0
 * name: class_141c8b000::vf80 (vtable); C name class_141c8b000__vf80
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407106a9 class_141c8a330::vf80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8b000 (slot 80, overrides class_141c8a330::vf80; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8a5c0 vtable_141c8a5c0 [code]
 *   slot 80 of 0x141c8b000 vtable_141c8b000 [code]
 *   slot 80 of 0x141c8e0b0 vtable_141c8e0b0 [code]
 * interface:
 *   signature: void class_141c8b000__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b000; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32 */

struct s_1407106a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407106a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407106a0_32) == 72, "");

struct s_1407106a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407106a0_33) == 544, "");

// 0x1407106a0 class_141c8b000__vf80 (37 bytes)
// likely: that there is no result (heuristic)
void class_141c8b000__vf80(struct class_141c8b000 *this, void *a2)
{
    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    this->f0x60_32 = *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 64) + 540);
    return;
}
