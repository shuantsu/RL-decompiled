/* class_141e16148::vf12 @ 0x140d2a650
 * name: class_141e16148::vf12 (vtable); C name class_141e16148__vf12
 * 28 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * class: class_141e16148 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141e16148 vtable_141e16148 [code]
 * interface:
 *   signature: void class_141e16148__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141e16148; /* likely: a class, its layout is in types.h */

struct s_140d2a650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a650_32) == 232, "");

// 0x140d2a650 class_141e16148__vf12 (28 bytes)
// likely: that there is no result (heuristic)
void class_141e16148__vf12(struct class_141e16148 *this)
{
    struct s_140d2a650_32 *v1;

    v1 = *(ptr_u *)&g_14250dd08;
    if (v1 != NULL) {
        v1->f0xe0_64 = 0;
    }
    sub_1403aa140(this); return;
}
