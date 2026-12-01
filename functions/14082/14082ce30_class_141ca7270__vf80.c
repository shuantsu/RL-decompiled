/* class_141ca7270::vf80 @ 0x14082ce30
 * name: class_141ca7270::vf80 (vtable); C name class_141ca7270__vf80
 * 157 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082ce6c sub_1403a9c70
 *   0x14082ce7d (indirect)
 *   0x14082ce9e (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbf60 g_1424fbf60 read 8
 * class: class_141ca7270 (slot 80, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 80 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 80 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 80 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: void class_141ca7270__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca7270::vf79 at 0x14082cf0b, through class_141ca7270::vf80
 * virtual caller (likely): class_141ca7270::vf79 at 0x14082cf22, through class_141ca7270::vf80
 */
struct class_141ca7270; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x98_64, f0x180_64 */

struct s_14082ce30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ce30_32) == 296, "");

// 0x14082ce30 class_141ca7270__vf80 (157 bytes)
// likely: that there is no result (heuristic)
void class_141ca7270__vf80(struct class_141ca7270 *this, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_14082ce30_32 *v3;
    void *v4, *v5;

    v1 = this->f0x70_64;
    this->f0x70_64 = a2;
    if (v1 == 0 && a2 != 0) {
        v2 = (uint64_t)this->vt->vf67;
        ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbf60, 0), 0, 0) /* likely */;
    }
    v3 = (struct s_14082ce30_32 *)this->f0x98_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x120_64;
        VCALL(v4, 79)(v4, this->f0x70_64) /* likely */;
    }
    v5 = (void *)this->f0x180_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 88)(v5, a2) /* likely */; return;
}
