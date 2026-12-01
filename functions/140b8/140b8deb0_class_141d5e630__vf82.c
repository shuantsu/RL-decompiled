/* class_141d5e630::vf82 @ 0x140b8deb0
 * name: class_141d5e630::vf82 (vtable); C name class_141d5e630__vf82
 * 92 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8dec8 sub_14054d3e0
 *   0x140b8dedc (indirect)
 *   0x140b8dee8 sub_14083cee0
 * tail calls:
 *   class_141b842f8::vf82
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d5e630 (slot 82, overrides class_141b842f8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct class_141d60e48; /* likely: a class, its layout is in types.h */

// 0x140b8deb0 class_141d5e630__vf82 (92 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf82(struct class_141d5e630 *this, uint32_t a2)
{
    struct class_141d60e48 *v1;

    if (*(uint32_u *)&g_1423b8e00 == 1) {
        sub_14054d3e0();
    }
    v1 = (struct class_141d60e48 *)this->f0x278_64;
    if (v1 != NULL) {
        v1->vt->vf3(v1) /* likely */;
        sub_14083cee0(this->f0x278_64, 0);
        this->f0x278_64 = 0;
    }
    class_141b842f8__vf82((struct class_141b842f8 *)this, a2); return;
}
