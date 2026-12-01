/* class_141d04710::vf88 @ 0x1409b77b0
 * name: class_141d04710::vf88 (vtable); C name class_141d04710__vf88
 * 40 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d04710 (slot 88, overrides class_141b842f8::vf88; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141d04710 vtable_141d04710 [code]
 *   slot 88 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 88 of 0x141d051e0 vtable_141d051e0 [code]
 *   slot 88 of 0x141d05748 vtable_141d05748 [code]
 *   slot 88 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: void class_141d04710__vf88(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d04710; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_1409b77b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b77b0_32) == 528, "");

// 0x1409b77b0 class_141d04710__vf88 (40 bytes)
// likely: that there is no result (heuristic)
void class_141d04710__vf88(struct class_141d04710 *this)
{
    uint64_t v1;

    if (this->f0x278_64 == 0) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520);
        if (v1 != 0) {
            this->vt->vf169(this, v1) /* likely */; return;
        }
    }
    return;
}
