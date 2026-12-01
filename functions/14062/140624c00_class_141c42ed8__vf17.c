/* class_141c42ed8::vf17 @ 0x140624c00
 * name: class_141c42ed8::vf17 (vtable); C name class_141c42ed8__vf17
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140624c09 class_141b7eaa0::vf17
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c42ed8 (slot 17, overrides class_141b7eaa0::vf17; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 17 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 17 of 0x141c43578 vtable_141c43578 [code]
 *   slot 17 of 0x141c43c18 vtable_141c43c18 [code]
 *   slot 17 of 0x141c442b8 vtable_141c442b8 [code]
 * interface:
 *   signature: void class_141c42ed8__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42ed8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64 */

struct s_140624c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624c00_32) == 168, "");

// 0x140624c00 class_141c42ed8__vf17 (48 bytes)
// likely: that there is no result (heuristic)
void class_141c42ed8__vf17(struct class_141c42ed8 *this)
{
    struct s_140624c00_32 *v1;

    class_141b7eaa0__vf17((struct class_141b7eaa0 *)this);
    v1 = (struct s_140624c00_32 *)this->f0x278_64;
    if (v1 != NULL) {
        v1->f0xa0_64 = 0;
        this->f0x280_64 = 0;
    }
    return;
}
