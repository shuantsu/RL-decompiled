/* class_141d42218::vf158 @ 0x140b37d80
 * name: class_141d42218::vf158 (vtable); C name class_141d42218__vf158
 * 76 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b37da6 sub_140479c90
 *   0x140b37db2 sub_14047b8e0
 * tail calls:
 *   class_141b842f8::vf158
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f43c0 g_1424f43c0 read|write 8
 * class: class_141d42218 (slot 158, overrides class_141b842f8::vf158; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 158 of 0x141d42218 vtable_141d42218 [code]
 *   slot 158 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 158 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf158(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d42218::vf80 at 0x140af5274, through class_141d42218::vf158
 * virtual caller (likely): class_141d42218::vf80 at 0x140af5370, through class_141d42218::vf158
 * virtual caller (likely): class_141d42218::vf80 at 0x140af5472, through class_141d42218::vf158
 */
struct class_141d42218; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140b37d80 class_141d42218__vf158 (76 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf158(struct class_141d42218 *this, uint64_t a2)
{
    if (a2 != 0) {
        if (*(uint64_u *)&g_1424f43c0 == 0) {
            *(uint64_u *)&g_1424f43c0 = sub_140479c90(u"Engine");
            sub_14047b8e0();
        }
    }
    class_141b842f8__vf158((struct class_141b842f8 *)this, a2); return;
}
