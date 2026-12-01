/* class_141a62110::class_141a62110 (13) @ 0x140cdd3d0
 * name: class_141a62110::class_141a62110 (13) (vtable); C name class_141a62110__ctor_13
 * 55 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdd3e2 sub_14137b5a0
 *   0x140cdd3f1 sub_14138d280
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 * constructor candidate of class_141a62110 [likely: installs]
 * interface:
 *   signature: void class_141a62110__ctor_13(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdd3d0 class_141a62110__ctor_13 (55 bytes)
// likely: that there is no result (heuristic)
void class_141a62110__ctor_13(struct class_141a62110 *this)
{
    struct s_14137b5a0_0 *v1;
    struct s_14138d280_0 *v2;

    v1 = (struct s_14137b5a0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    v2 = (struct s_14138d280_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14138d280(v2);
    }
    this->vt = (void *)&g_141a62110;
    return;
}
