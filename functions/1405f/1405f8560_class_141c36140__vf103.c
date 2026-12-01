/* class_141c36140::vf103 @ 0x1405f8560
 * name: class_141c36140::vf103 (vtable); C name class_141c36140__vf103
 * 95 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f85a1 sub_1403a9c70
 *   0x1405f85b2 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc138 g_1424fc138 read 8
 * class: class_141c36140 (slot 103, overrides sub_1405f8510; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 103 of 0x141c36140 vtable_141c36140 [code]
 *   slot 103 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 103 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 103 of 0x141e79150 vtable_141e79150 [code]
 *   slot 103 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf103(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x178_64 */

struct s_1405f8560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8560_32) == 140, "");

// 0x1405f8560 class_141c36140__vf103 (95 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf103(struct class_141c36140 *this)
{
    struct s_1405f8560_32 *v1;
    uint64_t v2;

    v1 = (struct s_1405f8560_32 *)this->f0x178_64;
    if (v1 != NULL) {
        v1->f0x88_32 = 0;
    }
    if ((int8_t)this->f0x90_8 <= -1) {
        v2 = (uint64_t)this->vt->vf67;
        ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc138, 0), 0, 0) /* likely */;
    }
    return;
}
