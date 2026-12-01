/* class_142010a78::vf76 @ 0x1413cd760
 * name: class_142010a78::vf76 (vtable); C name class_142010a78__vf76
 * 65 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cd769 class_1420107d0::vf76
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010a78 (slot 76, overrides class_1420107d0::vf76; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 76 of 0x142010a78 vtable_142010a78 [code]
 *   slot 76 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 76 of 0x142052058 vtable_142052058 [code]
 *   slot 76 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: void class_142010a78__vf76(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8, f0x70_64 */

struct s_1413cd760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd760_32) == 16, "");

// 0x1413cd760 class_142010a78__vf76 (65 bytes)
// likely: that there is no result (heuristic)
void class_142010a78__vf76(struct class_142010a78 *this)
{
    struct s_1413cd760_32 *v1;
    uint8_t v2;
    void *v3;

    class_1420107d0__vf76((struct class_1420107d0 *)this);
    v1 = (struct s_1413cd760_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
    }
    v2 = this->f0x6d_8;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this + ((uint64_t)v2 << 2);
    VCALL(v3, 10)(v3) /* likely */; return;
}
