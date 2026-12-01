/* class_141d6aea0::vf95 @ 0x140bbd220
 * name: class_141d6aea0::vf95 (vtable); C name class_141d6aea0__vf95
 * 67 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd249 (indirect)
 * tail calls:
 *   class_141b7eaa0::vf95
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d6aea0 (slot 95, overrides class_141b7eaa0::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141d6aea0 vtable_141d6aea0 [code]
 * interface:
 *   signature: void class_141d6aea0__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6aea0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

// 0x140bbd220 class_141d6aea0__vf95 (67 bytes)
// likely: that there is no result (heuristic)
void class_141d6aea0__vf95(struct class_141d6aea0 *this, uint32_t a2)
{
    void *v1;

    v1 = (void *)this->f0x288_64;
    if (v1 != NULL && *(uint32_u *)&g_1423c1728 == 0) {
        VCALL(v1, 172)(v1, 0) /* likely */;
    }
    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2); return;
}
