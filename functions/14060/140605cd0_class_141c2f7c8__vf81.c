/* class_141c2f7c8::vf81 @ 0x140605cd0
 * name: class_141c2f7c8::vf81 (vtable); C name class_141c2f7c8__vf81
 * 99 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140605ce6 (indirect)
 *   0x140605cf9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2f7c8 (slot 81, overrides class_141c2f4e0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c2f7c8 vtable_141c2f7c8 [code]
 * interface:
 *   signature: void class_141c2f7c8__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2f7c8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb8_64, f0xc0_32 */

struct s_140605cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[60];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605cd0_32) == 620, "");

// 0x140605cd0 class_141c2f7c8__vf81 (99 bytes)
// likely: that there is no result (heuristic)
void class_141c2f7c8__vf81(struct class_141c2f7c8 *this)
{
    void *v1, *v2;
    struct s_140605cd0_32 *v3, *v4;

    v1 = (void *)this->f0x88_64;
    VCALL(v1, 34)(v1, this) /* likely */;
    v2 = (void *)this->f0x88_64;
    VCALL(v2, 33)(v2, this) /* likely */;
    v3 = (struct s_140605cd0_32 *)this->f0xb8_64;
    if (v3 != NULL) {
        v3->f0x268_32 = this->f0xc0_32;
        v4 = (struct s_140605cd0_32 *)this->f0xb8_64;
        v4->f0x220_64 = 0;
        v4->f0x228_32 = 0;
    }
    return;
}
