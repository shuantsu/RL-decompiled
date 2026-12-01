/* class_141d5b210::vf98 @ 0x140b6c980
 * name: class_141d5b210::vf98 (vtable); C name class_141d5b210__vf98
 * 94 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c9c1 (indirect)
 * tail calls:
 *   sub_14073f090
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5b210 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: void class_141d5b210__vf98(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb4_64, f0xbc_32, f0x2e8_64, f0x2f0_32 */

// 0x140b6c980 class_141d5b210__vf98 (94 bytes)
// likely: that there is no result (heuristic)
void class_141d5b210__vf98(struct class_141d5b210 *this)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = this->f0x2f0_32;
    v2 = this->f0x2e8_64;
    *(uint128_u *)((void *)this + 164) = *(uint128_u *)((void *)this + 728);
    this->f0xb4_64 = v2;
    this->f0xbc_32 = v1;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v3 = (void *)this->f0x88_64;
        v4 = VCALL(v3, 43)(v3, v2) /* likely */;
        if (v4 == *(uint64_u *)&g_1424ffc98) {
            sub_14073f090(); return;
        }
    }
    return;
}
