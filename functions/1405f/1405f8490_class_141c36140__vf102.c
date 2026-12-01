/* class_141c36140::vf102 @ 0x1405f8490
 * name: class_141c36140::vf102 (vtable); C name class_141c36140__vf102
 * 113 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f84bb sub_1403a9c70
 *   0x1405f84cc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc130 g_1424fc130 read 8
 * class: class_141c36140 (slot 102, overrides sub_1405f8320; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141c36140 vtable_141c36140 [code]
 *   slot 102 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 102 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 102 of 0x141e79150 vtable_141e79150 [code]
 *   slot 102 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x138_32, f0x140_32, f0x178_64 */

struct s_1405f8490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8490_32) == 140, "");

// 0x1405f8490 class_141c36140__vf102 (113 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf102(struct class_141c36140 *this)
{
    uint64_t v1;
    struct s_1405f8490_32 *v2;

    if ((this->f0x90_8 & 0x40) != 0) {
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc130, 0), 0, 0) /* likely */;
    }
    v2 = (struct s_1405f8490_32 *)this->f0x178_64;
    if (v2 != NULL) {
        v2->f0x70_32 = this->f0x140_32;
        *(uint32_u *)(this->f0x178_64 + 136) = this->f0x138_32;
    }
    return;
}
