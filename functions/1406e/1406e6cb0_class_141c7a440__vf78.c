/* class_141c7a440::vf78 @ 0x1406e6cb0
 * name: class_141c7a440::vf78 (vtable); C name class_141c7a440__vf78
 * 121 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e6cb9 class_141c7a0e0::vf78
 *   0x1406e6cbe sub_14039fd60
 *   0x1406e6cdb sub_14038f5c0
 * tail calls:
 *   sub_14054abe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7a3f0 g_141c7a3f0 stored
 * class: class_141c7a440 (slot 78, overrides class_141c7a0e0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: void class_141c7a440__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a0e0::vf18 at 0x14092306f, through class_141c7a0e0::vf78
 * virtual caller (likely): class_141c7a0e0::vf8 at 0x140923c9d, through class_141c7a0e0::vf78
 */
struct class_141c7a440; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141c7a3f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64 */

// 0x1406e6cb0 class_141c7a440__vf78 (121 bytes)
// likely: that there is no result (heuristic)
void class_141c7a440__vf78(struct class_141c7a440 *this)
{
    struct class_141c7a3f0 *v1;

    class_141c7a0e0__vf78((struct class_141c7a0e0 *)this);
    if (((uint32_t)sub_14039fd60() & 0x2002) != 0) {
        return;
    }
    v1 = (struct class_141c7a3f0 *)this->f0x2c0_64;
    if (v1 != NULL) {
        sub_14054abe0(v1); return;
    }
    v1 = (struct class_141c7a3f0 *)sub_14038f5c0(56) /* likely */;
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = v1->f0x20_32 & 0xfffffffe;
        v1->f0x28_64 = 0;
        v1->vt = (void *)&g_141c7a3f0;
        v1->f0x30_64 = (uint64_t)this;
    }
    this->f0x2c0_64 = (uint64_t)v1;
    sub_14054abe0(v1); return;
}
