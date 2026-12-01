/* class_141a62110::class_141a62110 (16) @ 0x140cdd9f0
 * name: class_141a62110::class_141a62110 (16) (vtable); C name class_141a62110__ctor_16
 * 40 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdda02 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 * constructor candidate of class_141a62110 [likely: installs]
 * interface:
 *   signature: void class_141a62110__ctor_16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdd9f0 class_141a62110__ctor_16 (40 bytes)
// likely: that there is no result (heuristic)
void class_141a62110__ctor_16(struct class_141a62110 *this)
{
    struct s_14135f700_0 *v1;

    v1 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->vt = (void *)&g_141a62110;
    return;
}
