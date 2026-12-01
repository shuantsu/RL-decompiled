/* class_141c35d38::vf86 @ 0x1405f3770
 * name: class_141c35d38::vf86 (vtable); C name class_141c35d38__vf86
 * 150 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f37b8 sub_1403a9c70
 *   0x1405f37c9 (indirect)
 *   0x1405f37d3 sub_1405e15c0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 * class: class_141c35d38 (slot 86, overrides class_141c34138::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c35d38 vtable_141c35d38 [code]
 * interface:
 *   signature: void class_141c35d38__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3770_1) == 1228, "");

struct class_141c35d38; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32, f0x158_64 */

struct s_1405f3770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3770_32) == 312, "");

// 0x1405f3770 class_141c35d38__vf86 (150 bytes)
// likely: that there is no result (heuristic)
void class_141c35d38__vf86(struct class_141c35d38 *this, struct s_1405f3770_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1405f3770_32 *v4;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = this->f0x90_8 & 0x20;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (v2 != 0) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    v4 = (struct s_1405f3770_32 *)sub_1405e15c0(this);
    if (v4 == NULL || v4->f0x130_64 != 0) {
        return;
    }
    this->vt->vf105_DumpTempAllocsToFile(this, this->f0x158_64) /* likely */; return;
}
