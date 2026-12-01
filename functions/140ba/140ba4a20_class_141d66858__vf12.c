/* class_141d66858::vf12 @ 0x140ba4a20
 * name: class_141d66858::vf12 (vtable); C name class_141d66858__vf12
 * 67 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba4a51 sub_140b9f400
 * tail calls:
 *   sub_1403aa140
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d66858 (slot 12, overrides class_141d665b8::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141d66858 vtable_141d66858 [code]
 * interface:
 *   signature: void class_141d66858__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141d66858; /* likely: a class, its layout is in types.h; fields used here: f0xab0_64 */

struct s_140ba4a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4a20_32) == 168, "");

// 0x140ba4a20 class_141d66858__vf12 (67 bytes)
// likely: that there is no result (heuristic)
void class_141d66858__vf12(struct class_141d66858 *this)
{
    struct s_140ba4a20_32 *v1;

    v1 = (struct s_140ba4a20_32 *)this->f0xab0_64;
    if (v1 != NULL) {
        if (v1->f0xa0_64 == (uint64_t)this) {
            v1->f0xa0_64 = 0;
        }
    }
    this->f0xab0_64 = 0;
    sub_140b9f400(this);
    sub_1403aa140(this); return;
}
