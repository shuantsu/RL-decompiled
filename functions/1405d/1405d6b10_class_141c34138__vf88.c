/* class_141c34138::vf88 @ 0x1405d6b10
 * name: class_141c34138::vf88 (vtable); C name class_141c34138__vf88
 * 66 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d6b3a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9f78 g_1424f9f78 read 4
 * class: class_141c34138 (slot 88, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 88 of 0x141c34138 vtable_141c34138 [code]
 *   slot 88 of 0x141c36140 vtable_141c36140 [code]
 *   slot 88 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 88 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 88 of 0x141e79150 vtable_141e79150 [code]
 *   slot 88 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c34138__vf88(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34138; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x98_32, f0x118_32 */

struct s_1405d6b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1228];
    uint32_t f0x4cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6b10_32) == 1232, "");

// 0x1405d6b10 class_141c34138__vf88 (66 bytes)
// likely: that there is no result (heuristic)
void class_141c34138__vf88(struct class_141c34138 *this)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)(this->f0x88_64 + 1228);
    if (this->f0x98_32 != v1) {
        v2 = (void *)(uint64_t)this->vt;
        this->f0x98_32 = v1;
        ((struct class_141c34138_vtbl *)v2)->vf87_DumpTempAllocsToFile(this) /* likely */;
    }
    this->f0x118_32 = *(uint32_u *)&g_1424f9f78;
    return;
}
