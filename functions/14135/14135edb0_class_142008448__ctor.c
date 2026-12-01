/* class_142008448::class_142008448 @ 0x14135edb0
 * name: class_142008448::class_142008448 (vtable); C name class_142008448__ctor
 * 63 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135edcc sub_14135f700
 *   0x14135edda sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008448 g_142008448 addr|stored
 *   0x142008470 g_142008470 stored
 * constructor candidate of class_142008448 [likely: installs]
 * interface:
 *   signature: void class_142008448__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008448; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14135edb0 class_142008448__ctor (63 bytes)
// likely: that there is no result (heuristic)
void class_142008448__ctor(struct class_142008448 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;

    this->vt = (void *)&g_142008470;
    v1 = *(ptr_u *)((void *)this + 8);
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = *(ptr_u *)((void *)this + 16);
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->vt = (void *)&g_142008448;
    return;
}
