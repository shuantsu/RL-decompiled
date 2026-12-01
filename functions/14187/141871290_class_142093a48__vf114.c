/* class_142093a48::vf114 @ 0x141871290
 * name: class_142093a48::vf114 (vtable); C name class_142093a48__vf114
 * 173 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418712c5 (indirect)
 *   0x1418712db sub_141872260
 *   0x141871306 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093a48 (slot 114, introduced)
 * vtable slots:
 *   slot 114 of 0x142093a48 vtable_142093a48 [code]
 * interface:
 *   signature: i64@rax class_142093a48__vf114(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_32, f0x148_32, f0x14c_64, f0x160_64, f0x168_64 */

struct s_141871290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871290_32) == 441, "");

// 0x141871290 class_142093a48__vf114 (173 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142093a48__vf114(struct class_142093a48 *this, uint128_t a2)
{
    struct s_141871290_32 *v1;
    void *v2;

    v1 = (struct s_141871290_32 *)this->f0x160_64;
    if (v1 == NULL || (int8_t)v1->f0x1b8_8 <= -1) {
        v2 = (void *)this->f0x168_64;
        if (v2 == NULL) {
            return this->vt->vf119(this) /* likely */;
        }
        if ((int8_t)VCALL(v2, 30)(v2) /* likely */ < 0) {
            return this->vt->vf119(this) /* likely */;
        }
    }
    if (((uint8_t)this->f0x38_32 & 0x18) == 16) {
        return this->vt->vf119(this) /* likely */;
    }
    sub_141872260(this);
    this->f0x38_32 = this->f0x38_32 & 0xffffffef;
    this->f0x38_32 = this->f0x38_32 | 8;
    this->f0x14c_64 = 0;
    this->f0x148_32 = 0;
    if (this->f0x20_64 != 0) {
        this->vt->vf116(this) /* likely */;
    }
    return this->vt->vf114(this, a2) /* likely */;
}
