/* class_141c34138::vf86 @ 0x1405f3320
 * name: class_141c34138::vf86 (vtable); C name class_141c34138__vf86
 * 102 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3368 sub_1403a9c70
 *   0x1405f3379 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 * class: class_141c34138 (slot 86, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 86 of 0x141c34138 vtable_141c34138 [code]
 *   slot 86 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 86 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 86 of 0x141c35118 vtable_141c35118 [code]
 *   slot 86 of 0x141c36510 vtable_141c36510 [code]
 *   slot 86 of 0x141c36918 vtable_141c36918 [code]
 *   slot 86 of 0x141c38d28 vtable_141c38d28 [code]
 *   slot 86 of 0x141c39128 vtable_141c39128 [code]
 *   slot 86 of 0x141c39530 vtable_141c39530 [code]
 *   slot 86 of 0x141e9b648 vtable_141e9b648 [code]
 *   slot 86 of 0x141e9ba48 vtable_141e9ba48 [code]
 *   slot 86 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141c34138__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3320_1) == 1228, "");

struct class_141c34138; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32 */

// 0x1405f3320 class_141c34138__vf86 (102 bytes)
// likely: that there is no result (heuristic)
void class_141c34138__vf86(struct class_141c34138 *this, struct s_1405f3320_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = this->f0x90_8 & 0x20;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (v2 != 0) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    return;
}
