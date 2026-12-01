/* class_141bdf670::vf80 @ 0x140515e50
 * name: class_141bdf670::vf80 (vtable); C name class_141bdf670__vf80
 * 102 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140515e5c (indirect)
 *   0x140515ea3 (indirect)
 * tail calls:
 *   class_141b8be28::vf80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bdf670 (slot 80, overrides class_141b8be28::vf80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 80 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 * interface:
 *   signature: void class_141bdf670__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x1cc_32, f0x220_64, f0x228_32, f0x240_64 */

struct s_140515e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[60];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140515e50_32) == 620, "");

// 0x140515e50 class_141bdf670__vf80 (102 bytes)
// likely: that there is no result (heuristic)
void class_141bdf670__vf80(struct class_141bdf670 *this)
{
    struct s_140515e50_32 *v1, *v2;

    this->vt->vf107(this) /* likely */;
    v1 = (struct s_140515e50_32 *)this->f0x240_64;
    if (v1 != NULL) {
        v1->f0x268_32 = this->f0x1cc_32;
        v2 = (struct s_140515e50_32 *)this->f0x240_64;
        v2->f0x220_64 = this->f0x220_64;
        v2->f0x228_32 = this->f0x228_32;
    }
    this->vt->vf108(this) /* likely */;
    class_141b8be28__vf80((struct class_141b8be28 *)this); return;
}
